// BShkFloatController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BShkFloatController.h
#include "types/NiRefObject.h"
#include "types/BShkFloatController.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_1418bc758[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
struct RelHold {
    void* p;
    __forceinline ~RelHold() {
        char* o = (char*)p;
        if (o && _InterlockedExchangeAdd((volatile long*)(o + 8), -1) == 1)
            ((NiRefObject*)o)->DeleteThis();
    }
};
struct Ctl {
    void* vt;
    char pad[8];
    RelHold r;
};
}

// sub_140422800  name: BShkFloatController::`scalar deleting destructor'  // src: LE_MAP (??_GBShkFloatController@@UAEPAXI@Z, matched by vtable slot 0x0 of BShkFloatController)
// sub_140422800: BShkNonTransformController scalar deleting destructor (release +0x10 ref, optional free 0x18 bytes)
void* BShkFloatController::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140422800);
    Ctl* ctl = (Ctl*)this;  // src: GUESS (medium) same object viewed as the control block
    *(void**)ctl = BShkNonTransformController_vftable;
    ctl->~Ctl();
    // bit 0 set: free the 0x18-byte block after the release
    if ((flags & 1) != 0)
        operator_delete_sized(ctl, 0x18);
    return ctl;  // src: GUESS (low)
}
