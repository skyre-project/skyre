// name: Papyrus_Debug_CloseUserLog  // src: EXE (Papyrus native registration "Debug"."CloseUserLog")
// sub_140a1f0a0: copies src into a local holder, forwards it with a global to sub_1409d8b30, then runs the holder's teardown.
#include "types/SkyrimVM.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct SkyrimVM;

extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" SkyrimVM* DAT_1421a36e0;

namespace {
struct Holder {
    void* v[3];
    Holder(void* const* src) { BSFixedString_ctor_b1040(v, (void*)src); }
    ~Holder() { BSFixedString_Release(this); }
};
}

// sub_1409d8b30 is SkyrimVM::RemoveHashEntry; DAT_1421a36e0 is passed as its object.
extern "C" void sub_140a1f0a0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, s64 arg1 /* src: GUESS (low) */, s64 arg2 /* src: GUESS (low) */, void* const* src /* src: GUESS (high) */) {
    Holder h(src);
    GameVM_pInstance->RemoveHashEntry((uint64_t*)h.v);
}
