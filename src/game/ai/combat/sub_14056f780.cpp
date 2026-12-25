// name: HitTestRay  // src: GUESS (confidence: low) (builds a ray block from src origin, negated dir, and length, then calls a query helper returning boo)
#include "global_names.h"  // global names
extern "C" unsigned int DAT_1432049a4;
extern "C" bool TestConvexShapesOverlap(void* p, float* q);  // 14056c160
extern "C" bool sub_14056f780(float* src /* src: GUESS (low) */, float* dir /* src: GUESS (low) */) {
    struct Blk {
        unsigned int w0;
        float f1, f2, f3, f4, f5, f6, f7;
        float f8;
    };
    Blk b;
    // Negated components of dir, stored in the block and used for its squared length.
    float negY = -dir[11];  // src: GUESS (medium)
    float negX = -dir[10];  // src: GUESS (medium)
    float negZ = -dir[12];  // src: GUESS (medium)
    b.w0 = g_InitCollisionPairDispatchTable_index_2;
    b.f1 = src[1];
    b.f2 = src[2];
    b.f3 = src[3];
    b.f4 = negX;
    b.f5 = negY;
    b.f6 = negZ;
    b.f7 = (negY * negY + negX * negX) + negZ * negZ;
    b.f8 = src[4];
    return TestConvexShapesOverlap(&b.w0, dir + 1);
}
