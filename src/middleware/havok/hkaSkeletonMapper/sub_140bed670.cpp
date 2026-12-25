// name: hkaSkeletonMapper::mapPoseLocalSpace  // src: HAVOK_SDK (declared in hkaSkeletonMapper.h; hkaSkeletonMapperUtils::mapPoseLocalSpace without weights)
// sub_140bed670: forwards (a1,a2,a3) with zero r9d and zero qword stack arg, plus a4 byte to sub_140bed6a0
// FIX: a1..a3 are 64-bit pointers (mapper data, pose A, pose B) that retail
// forwards untouched in rcx/rdx/r8 (+0 sub rsp; +4 mov [rsp+0x28],r9b; +9 xor r9d,r9d; +0x15 call). They were
// declared `int`, which truncated them to 32 bits. The 4th parameter is a byte (r9b), stored as the 6th argument.
#include "types/hkaSkeletonMapper.h"
extern "C" long long hkaSkeletonMapperUtils_mapPoseLocalSpace(void*, void*, void*, void*, long long, char);  // 140bed6a0

struct Opaque_140bed670_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140bed670_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140bed670(hkaSkeletonMapper* self, Opaque_140bed670_a2* poseALocalSpace, Opaque_140bed670_a3* poseBLocalSpaceInOut, char additive) {
    return hkaSkeletonMapperUtils_mapPoseLocalSpace(self, poseALocalSpace, poseBLocalSpaceInOut, 0, 0, additive);
}
