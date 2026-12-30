// name: CleanupSubsystem  // src: GUESS (confidence: low) (calls a flag-taking teardown on this+0x10, then a second cleanup on this+0x20, then clears a global;)
// sub_141212740: thunk on this+0x10 -- calls sub_141212d30(this+0x10,true), sub_140ce0ca0(this+0x20), sub_140ce0f30(this+0x10), then clears DAT_1432309e8.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141212740_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141212740_self {
    unsigned char _pad_0[0x10];
    unsigned char boundsArray[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char boundsCount[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141212740_self) == 0x28, "Struct_141212740_self layout");
}

extern "C" void BSTArray_Clear_12d30(void* self, bool flag);  // 141212d30
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void* DAT_1432309e8;

extern "C" void sub_141212740(Struct_141212740_self* self /* src: GUESS (high) */) {
    try {
        BSTArray_Clear_12d30(&self->boundsArray, true);
        BSTArrayBase_dtor_e0ca0(&self->boundsCount);
        BSTArrayHeapAllocator_dtor(&self->boundsArray);
        MovementNavmeshBoundsManager_pInstance = 0;
    } catch (...) {
        throw;
    }
}
