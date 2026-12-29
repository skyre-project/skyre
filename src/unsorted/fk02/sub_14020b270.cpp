// name: BGSQueuedGrassModelHandles::`vector deleting destructor'  // src: LE_MAP (??_EBGSQueuedGrassModelHandles@@WCI@AEPAXI@Z, matched by vtable slot 0x0 of BGSQueuedGrassModelHandles (+0x38))
// sub_14020b270: adjustor thunk (-0x38) to sub_14020b2b0
#include "types/BGSQueuedGrassModelHandles.h"
struct BGSQueuedGrassModelHandles;
extern "C" long long BGSQueuedGrassModelHandles_delete_0b2b0(BGSQueuedGrassModelHandles* self, char freeFlag);  // 14020b2b0

extern "C" BGSQueuedGrassModelHandles* sub_14020b270(long long subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BGSQueuedGrassModelHandles*)BGSQueuedGrassModelHandles_delete_0b2b0((BGSQueuedGrassModelHandles*)(subobject - 0x38), deleteFlags);
}
