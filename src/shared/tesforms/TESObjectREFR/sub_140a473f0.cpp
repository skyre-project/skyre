// name: Papyrus_ObjectReference_PlayAnimationAndWait  // src: EXE (Papyrus native registration "ObjectReference"."PlayAnimationAndWait")
// sub_140a473f0: Papyrus ObjectReference PlayAnimationAndWait native callback
#include "types/BSScript__IVirtualMachine.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a473f0_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a473f0_a2 {
    unsigned char _pad_0[0x38];
    void* animGraphHolder;  // 38  src: GUESS (medium)
};
}
struct BSScript__IVirtualMachine;
struct BSScript__Internal__VirtualMachine;
struct TESForm;

struct VObj {
    void** vtbl;
};

struct Variant {
    uint64_t type;
    uint64_t val;
    ~Variant();
};

extern "C" unsigned char GameScript_AnimCallbackMgr_AddLatent(void* self, void* entrySrc, BSScript__Internal__VirtualMachine* a3, unsigned int a4);  // 1409af0d0
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00

extern "C" void* DAT_143258ee8;

inline Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}

namespace {
struct FixedStr {
    void* data;
    __forceinline FixedStr(void* const* src) {
        BSFixedString_ctor_b1040(&data, (void*)src);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release(&data);
    }
};

struct AnimCallbackPair {
    unsigned formID;
    unsigned pad;
    FixedStr eventName;
    __forceinline AnimCallbackPair(unsigned id, const FixedStr& ev)
        : formID(id), eventName(&ev.data) {}
};
}

extern "C" bool sub_140a473f0(
    VObj* vm /* src: GUESS (high) */,
    unsigned int stackID /* src: GUESS (high) */,
    TESObjectREFR* ref /* src: GUESS (high) */,
    void* const* animName /* src: GUESS (high) */,
    void* const* eventName /* src: GUESS (high) */) {
    bool res = false;  // src: GUESS (medium) (animation start result)
    bool finishNow = true;  // src: GUESS (medium) (cleared when callback registration succeeds)

    TESObjectREFR* actor = (ref->formType == 0x3E) ? ref : nullptr;  // src: GUESS (medium) (actor-type check result)
    if (actor) {
        SkyrimScript_LogFormError((const TESForm*)ref, "is available only for non-actors.  Returning immediately.", (BSScript__IVirtualMachine*)vm, stackID, 2);
    } else {
        FixedStr anim(animName);  // src: GUESS (medium) (animation name string)
        IAnimationGraphManagerHolder* animGraphHolder = (IAnimationGraphManagerHolder*)&(((Struct_140a473f0_a2*)ref)->animGraphHolder);  // src: GUESS (medium) (graph holder subobject)
        res = ((bool (*)(void*, FixedStr*))(*(IAnimationGraphManagerHolder_vtbl**)animGraphHolder)->NotifyAnimationGraph)(animGraphHolder, &anim);
        if (res) {
            FixedStr ev(eventName);  // src: GUESS (medium) (callback event name string)
            AnimCallbackPair pair(ref->formID, ev);  // src: GUESS (medium) (callback registration key)
            if (GameScript_AnimCallbackMgr_AddLatent(GameScript_AnimCallbackMgr_pInstance, &pair.formID, (BSScript__Internal__VirtualMachine*)vm, stackID)) {
                finishNow = false;
            } else {
                SkyrimScript_LogFormError((const TESForm*)ref, "failed to register for animation callbacks, but the animation was started. Returning immediately.", (BSScript__IVirtualMachine*)vm, stackID, 1);
            }
        }
    }

    if (finishNow) {
        uint64_t t = 0;  // src: GUESS (low) (type tag word of the return variant)
        *(uint32_t*)&t = 5;
        Variant retVal;  // src: GUESS (medium) (value returned to the script VM)
        retVal.type = t;
        retVal.val = res ? 1 : 0;
        ((BSScript__IVirtualMachine*)vm)->ReturnFromLatent(stackID, (void*)&retVal);
    }

    return true;
}
