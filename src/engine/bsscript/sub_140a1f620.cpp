// name: Papyrus_Debug_SendAnimationEvent  // src: EXE (Papyrus native registration "Debug"."SendAnimationEvent")
// sub_140a1f620: if (a4) { tmp = sub_140eb1040(a5); a4->vf[1](&a4->+0x38, &tmp); sub_140eb1100(&tmp); }
#include "types/IAnimationGraphManagerHolder.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"

// Opaque_140a1f620_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a1f620_src;

// Opaque_140a1f620_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a1f620_arg2;

// Opaque_140a1f620_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a1f620_arg3;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void*);  // 140eb1100

namespace {
struct TmpGuard {
    void* v;
    ~TmpGuard() { reinterpret_cast<void (*)(void*)>(&BSFixedString_Release)(&v); }
};
}

extern "C" void sub_140a1f620(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a1f620_arg2* arg2 /* src: GUESS (low) */, Opaque_140a1f620_arg3* arg3 /* src: GUESS (low) */, TESObjectREFR* owner /* src: GUESS (medium) */, Opaque_140a1f620_src* src /* src: GUESS (medium) */) {
    if (owner) {
        TmpGuard guard;  // src: GUESS (medium) temp value released on scope exit
        BSFixedString_ctor_b1040(&guard.v, src);
        IAnimationGraphManagerHolder* obj = (IAnimationGraphManagerHolder*)((char*)owner + 0x38);  // src: GUESS (medium) embedded sub-object at +0x38
        obj->NotifyAnimationGraph(&guard.v);
    }
}
