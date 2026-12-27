// BShkFloatController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BShkFloatController.h
#include "types/NiRefObject.h"
#include "types/BShkFloatController.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_1418bc758[];
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
namespace {
// releases the target reference (+0x10) when the scope ends
struct Release_140422800 {
    void* p;
    __forceinline ~Release_140422800() {
        char* o = (char*)p;
        if (o && _InterlockedExchangeAdd((volatile long*)(o + 8), -1) == 1)
            ((NiRefObject*)o)->DeleteThis();
    }
};
// sets the vptr on entry (before the target is read) and releases the target at the end of the scope
struct Guard_140422800 {
    Release_140422800 r;
    explicit Guard_140422800(BShkFloatController* self) : r{nullptr} {
        *(void**)self = BShkNonTransformController_vftable;
        r.p = ((void**)self)[2];
    }
};
// frees the 0x18-byte block when the scope ends, if bit 0 of flags is set
struct FreeBlock_140422800 {
    BShkFloatController* self;
    unsigned int flags;
    FreeBlock_140422800(BShkFloatController* s, unsigned int f) : self(s), flags(f) {}
    ~FreeBlock_140422800() {
        if ((flags & 1) != 0)
            operator_delete_sized(self, 0x18);
    }
};
}

// sub_140422800  name: BShkFloatController::`scalar deleting destructor'  // src: LE_MAP (??_GBShkFloatController@@UAEPAXI@Z, matched by vtable slot 0x0 of BShkFloatController)
// sub_140422800: BShkNonTransformController scalar deleting destructor (release +0x10 ref, optional free 0x18 bytes)
// body: MUDCRAB (gamebryo/nianimation/BShkFloatController_422800.cpp)
void* BShkFloatController::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140422800);
    // declared first so it is freed last: bit 0 set frees the 0x18-byte block after the release
    FreeBlock_140422800 block(this, flags);
    // the guard sets the vptr on entry and releases the target when the function ends
    Guard_140422800 guard(this);  // src: GUESS (medium) same object viewed as the control block
    return this;  // src: GUESS (low)
}
