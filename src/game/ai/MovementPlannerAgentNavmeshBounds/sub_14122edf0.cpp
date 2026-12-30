// name: BSTArray<VelocityObstacle::ObstaclePolygon,BSTSmallArrayHeapAllocator<672> >::ConstructDefaultItems  // src: FO4_PDB (?ConstructDefaultItems@?$BSTArray@VObstaclePolygon@VelocityObstacle@@V?$BSTSmallArrayHeapAllocator@$0CKA@@@@@AEAAXII@Z, best candidate within its source file (tools: small pool), confidence: low: score 10.8, 5.5 above the next one)
// Container element lookup (stride 0xa8); calls sub_141247d00 on a3 consecutive elements starting at index a2.
#include "types/Struct_14122edf0.h"

namespace {
// Struct_14122edf0_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14122edf0_container {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_14122edf0_container) == 0x10, "Struct_14122edf0_container layout");
}
extern "C" __int64 VelocityObstacle_ObstaclePolygon_ctor(void* p);  // 141247d00

extern "C" __int64 sub_14122edf0(Struct_14122edf0* container /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    char* base = (char*)&*(char**)&container->elements;  // src: GUESS (medium)
    if (container->capacity >= 0)
        base = (char*)container->elements;
    __int64 result = index;  // src: GUESS (low)
    char* p = base + (unsigned __int64)index * 0xa8;  // src: GUESS (medium)
    if (count) {
        size_t n = count;  // src: GUESS (medium)
        do {
            result = VelocityObstacle_ObstaclePolygon_ctor(p);
            p += 0xa8;
            --n;
        } while (n);
    }
    return result;
}
