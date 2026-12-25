// name: MemoryManager::Free  // src: GUESS (confidence: medium) (lazy-inits MM singleton, then forwards pointer to Deallocate with aligned=false)
// sub_140eb2320: lazy-init MM singleton guard, then forward p to sub_140cde6a0(mm, p, false)
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140eb2320_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb2320_ptr {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140eb2320_ptr) == 0x10, "Struct_140eb2320_ptr layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void sub_140eb2320(Struct_140eb2320_ptr* ptr /* src: GUESS (medium) */) {
    // Probe read of the object's +8 field before freeing (kept as-is for behaviour).
    (void)*(volatile int*)&ptr->unk08;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(ptr, false);
}
