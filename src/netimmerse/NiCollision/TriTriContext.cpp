// TriTriContext: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TriTriContext.h
#include "types/TriTriContext.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
namespace {

struct Vec3 {
    float x, y, z;

    __forceinline Vec3() : x(0.0f), y(0.0f), z(0.0f) {}
    __forceinline Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}

    __forceinline Vec3& operator=(const Vec3& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }

    __forceinline void Clear() {
        x = 0.0f;
        y = 0.0f;
        z = 0.0f;
    }
};

__forceinline Vec3 SubVec(const Vec3* a, const Vec3* b) {
    return Vec3(a->x - b->x, a->y - b->y, a->z - b->z);
}

struct TriPtrs {
    const Vec3* v[3];
};

struct TriContext {
    TriPtrs triA;                       // 0x000
    const Vec3* pA;                     // 0x018
    TriPtrs triB;                       // 0x020
    const Vec3* pB;                     // 0x038
    Vec3 diffTri0;                      // 0x040
    Vec3 diffP;                         // 0x04C
    Vec3 v58;                           // 0x058
    uint32_t d64;                       // 0x064
    Vec3 arr68[4];                      // 0x068
    Vec3 arr98[6];                      // 0x098
    Vec3 arrE0[6];                      // 0x0E0
    Vec3 arr128[6];                     // 0x128
    uint32_t d170[3];                   // 0x170
    Vec3 arr17C[6];                     // 0x17C
    Vec3 arr1C4[6];                     // 0x1C4
    uint32_t d20C[3];                   // 0x20C
    uint32_t d218;                      // 0x218
    uint32_t arr21C[14];                // 0x21C
    Vec3 v254;                          // 0x254
};

}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

// sub_140f262f0  name: TriTriContext::TriTriContext  // src: GUESS (confidence: medium) (zeroes a 0x260-byte struct, stores two triangles and their edge vectors, returns self)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f262f0: initializes a 0x260-byte triangle-pair collision/distance context
void* TriTriContext::Construct_140f262f0(void* a2__p, void* a3__p, void* triangleB__p, void* a5__p) {
    SKD_FN(140f262f0);
    TriContext* self = (TriContext*)this;
    const TriPtrs* triPtrsA = (const TriPtrs*)a2__p;
    const Vec3* pointA = (const Vec3*)a3__p;
    const TriPtrs* triangleB /* src: GUESS (medium) */ = (const TriPtrs*)triangleB__p;
    const Vec3* pointB = (const Vec3*)a5__p;
    self->pA = pointA;
    self->pB = pointB;

    *(uint64_t*)&self->diffTri0.x = 0;
    *(uint64_t*)&self->diffTri0.z = 0;
    *(uint64_t*)&self->diffP.y = 0;
    *(uint64_t*)&self->v58.x = 0;
    *(uint32_t*)&self->v58.z = 0;

    *(uint64_t*)&self->arr68[0].x = 0;
    *(uint64_t*)&self->arr68[0].z = 0;
    *(uint64_t*)&self->arr68[1].y = 0;
    *(uint64_t*)&self->arr68[2].x = 0;
    *(uint64_t*)&self->arr68[2].z = 0;
    *(uint64_t*)&self->arr68[3].y = 0;

    *(uint64_t*)&self->arrE0[0].x = 0;
    *(uint64_t*)&self->arrE0[0].z = 0;
    *(uint64_t*)&self->arrE0[1].y = 0;
    *(uint64_t*)&self->arrE0[2].x = 0;
    *(uint64_t*)&self->arrE0[2].z = 0;
    *(uint64_t*)&self->arrE0[3].y = 0;
    *(uint64_t*)&self->arrE0[4].x = 0;
    *(uint64_t*)&self->arrE0[4].z = 0;
    *(uint64_t*)&self->arrE0[5].y = 0;

    *(uint64_t*)&self->arr17C[0].x = 0;
    *(uint64_t*)&self->arr17C[0].z = 0;
    *(uint64_t*)&self->arr17C[1].y = 0;
    *(uint64_t*)&self->arr17C[2].x = 0;
    *(uint64_t*)&self->arr17C[2].z = 0;
    *(uint64_t*)&self->arr17C[3].y = 0;
    *(uint64_t*)&self->arr17C[4].x = 0;
    *(uint64_t*)&self->arr17C[4].z = 0;
    *(uint64_t*)&self->arr17C[5].y = 0;

    *(uint64_t*)&self->v254.x = 0;
    *(uint32_t*)&self->v254.z = 0;

    _ReadWriteBarrier();

    self->triA = *triPtrsA;
    self->triB = *triangleB;

    self->diffP = SubVec(pointB, pointA);
    self->arrE0[0] = SubVec(self->triA.v[1], self->triA.v[0]);
    self->arrE0[1] = SubVec(self->triA.v[2], self->triA.v[0]);
    self->arr17C[0] = SubVec(self->triB.v[1], self->triB.v[0]);
    self->arr17C[1] = SubVec(self->triB.v[2], self->triB.v[0]);
    self->diffTri0 = SubVec(self->triB.v[0], self->triA.v[0]);

    self->d218 = 0;
    _ReadWriteBarrier();

    const Vec3& defVec = *(const Vec3*)&NiPoint3_ZERO;

    self->v58 = defVec;
    self->d64 = 0;

    self->arr68[0] = self->arr68[1] = self->arr68[2] = self->arr68[3] = defVec;

    _ReadWriteBarrier();
    *(uint64_t*)&self->arr98[0].y = 0;
    *(uint32_t*)&self->arr98[0].x = 0;
    *(uint64_t*)&self->arr98[1].y = 0;
    *(uint32_t*)&self->arr98[1].x = 0;
    *(uint64_t*)&self->arr98[2].y = 0;
    *(uint32_t*)&self->arr98[2].x = 0;
    *(uint64_t*)&self->arr98[3].y = 0;
    *(uint32_t*)&self->arr98[3].x = 0;
    *(uint64_t*)&self->arr98[4].y = 0;
    *(uint32_t*)&self->arr98[4].x = 0;
    *(uint64_t*)&self->arr98[5].y = 0;
    *(uint32_t*)&self->arr98[5].x = 0;
    _ReadWriteBarrier();

    self->arrE0[0] = self->arrE0[1] = self->arrE0[2] = self->arrE0[3] = self->arrE0[4] = self->arrE0[5] = defVec;

    _ReadWriteBarrier();
    *(uint64_t*)&self->arr128[1].y = 0;
    *(uint64_t*)&self->arr128[0].z = 0;
    *(uint64_t*)&self->arr128[0].x = 0;
    *(uint64_t*)&self->arr128[2].y = 0;
    *(uint32_t*)&self->arr128[2].x = 0;
    *(uint64_t*)&self->arr128[3].y = 0;
    *(uint32_t*)&self->arr128[3].x = 0;
    *(uint64_t*)&self->arr128[4].y = 0;
    *(uint32_t*)&self->arr128[4].x = 0;
    *(uint64_t*)&self->arr128[5].y = 0;
    *(uint32_t*)&self->arr128[5].x = 0;
    *(uint64_t*)&self->d170[1] = 0;
    self->d170[0] = 0;
    _ReadWriteBarrier();

    self->arr17C[0] = self->arr17C[1] = self->arr17C[2] = self->arr17C[3] = self->arr17C[4] = self->arr17C[5] = defVec;

    _ReadWriteBarrier();
    *(uint64_t*)&self->arr1C4[1].y = 0;
    *(uint64_t*)&self->arr1C4[0].z = 0;
    *(uint64_t*)&self->arr1C4[0].x = 0;
    *(uint64_t*)&self->arr1C4[2].y = 0;
    *(uint32_t*)&self->arr1C4[2].x = 0;
    *(uint64_t*)&self->arr1C4[3].y = 0;
    *(uint32_t*)&self->arr1C4[3].x = 0;
    *(uint64_t*)&self->arr1C4[4].y = 0;
    *(uint32_t*)&self->arr1C4[4].x = 0;
    *(uint64_t*)&self->arr1C4[5].y = 0;
    *(uint32_t*)&self->arr1C4[5].x = 0;
    *(uint64_t*)&self->d20C[1] = 0;
    self->d20C[0] = 0;
    _ReadWriteBarrier();

    *(uint64_t*)&self->arr21C[0] = 0;
    *(uint64_t*)&self->arr21C[2] = 0;
    *(uint64_t*)&self->arr21C[4] = 0;
    *(uint64_t*)&self->arr21C[6] = 0;
    *(uint64_t*)&self->arr21C[8] = 0;
    *(uint64_t*)&self->arr21C[10] = 0;
    *(uint64_t*)&self->arr21C[12] = 0;
    _ReadWriteBarrier();

    self->v254 = defVec;

    return self;
}
