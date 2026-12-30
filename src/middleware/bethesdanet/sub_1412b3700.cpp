// name: OwnedBuffer::operator=  // src: GUESS (confidence: medium) (swap *a1/*a2 and release the old *a1 through the MM singleton)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void MemoryManager_Deallocate_de6a0(char* mm, void* p, bool aligned);  // 140cde6a0
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
namespace {
struct OldRelease {
    void* p;
    ~OldRelease() {
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p, false);
        }
    }
};
}
// swap *dest/*source and release the old *dest through the MM singleton
extern "C" void** sub_1412b3700(void** dest /* src: GUESS (medium) */, void** source /* src: GUESS (medium) */) {
    if (dest != source) {
        void* newBlock = *source;
        *source = nullptr;
        OldRelease g = {*dest};
        *dest = newBlock;
    }
    return dest;
}
