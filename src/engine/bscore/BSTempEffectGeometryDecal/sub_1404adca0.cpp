// name: BSTempEffectGeometryDecal::TriangleIntersectsDecal  // src: GUESS (confidence: medium) (classifies three decal-space vertices by unit-square outcodes and z-facing, returns overlap bool use)
// sub_1404adca0: does a triangle (three decal-space vertices: x, y in the decal's unit square when inside, z = the
// facing term) take part in the decal?  Retail computes it with SSE outcodes over the lanes (v0, v1, v2, v2):
//   code = 1 (x < 0) | 2 (x > 1) | 4 (y < 0) | 8 (y > 1);  far = max(0 - z, z) > 0.05
//   test 1: lanes with code == 0 and far            test 2: all codes OR-ed have both x bits, lanes with far
//   test 3: all codes OR-ed have both y bits, lanes with far
// each test gives 0x80 (all three lanes), 0x20 (none) or 0; result = !(bit 0 of (t1 >> 5) & (t2 >> 5) & (t3 >> 5)),
// i.e. false only when all three tests have no lane. The five function-local static constants (0, 1.0, 0.05, 3, 0xC;
// thread-safe init at DAT_1431ecb60..DAT_1431ecbf0) are plain constants here: nothing else reads them.
// Written from the retail asm (2026-11-17), scalar form of the same compares (ordered `<`, MAXPS operand order).
#include <intrin.h>

extern "C" bool sub_1404adca0(const __m128* vert0 /* src: GUESS (medium) */,
                              const __m128* vert1 /* src: GUESS (medium) */,
                              const __m128* vert2 /* src: GUESS (medium) */) {
    const float* verts[3] = {(const float*)vert0, (const float*)vert1, (const float*)vert2};  // src: GUESS (medium)
    unsigned orAll = 0;  // src: GUESS (medium)
    bool anyFar = false;  // src: GUESS (medium)
    bool anyInsideFar = false;  // src: GUESS (medium)
    for (int i = 0; i < 3; ++i) {
        float x = verts[i][0];  // src: GUESS (high)
        float y = verts[i][1];  // src: GUESS (high)
        float z = verts[i][2];  // src: GUESS (high)
        unsigned code = 0;  // src: GUESS (medium)
        if (x < 0.0f) code |= 1;
        if (1.0f < x) code |= 2;
        if (y < 0.0f) code |= 4;
        if (1.0f < y) code |= 8;
        float nz = 0.0f - z;  // src: GUESS (medium)
        float az = (nz > z) ? nz : z;  // MAXPS(0 - z, z)
        bool isFar = 0.05f < az;  // src: GUESS (medium)
        orAll |= code;
        anyFar = anyFar || isFar;
        anyInsideFar = anyInsideFar || (code == 0 && isFar);
    }
    bool spanX = (orAll & 3) == 3;  // src: GUESS (medium)
    bool spanY = (orAll & 0xC) == 0xC;  // src: GUESS (medium)
    return anyInsideFar || (spanX && anyFar) || (spanY && anyFar);
}
