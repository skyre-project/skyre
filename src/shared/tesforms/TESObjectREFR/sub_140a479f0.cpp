// name: Papyrus_ObjectReference_PlaySyncedAnimationAndWaitSS  // src: EXE (Papyrus native registration "ObjectReference"."PlaySyncedAnimationAndWaitSS")
// sub_140a479f0: Papyrus ObjectReference.PlaySyncedAnimationSS latent native function
#include "types/TESObjectREFR.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct BSScript__Internal__VirtualMachine;
struct TESForm;

namespace {
// Struct_140a479f0_obj2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a479f0_obj2 {
    unsigned char _pad_0[0x38];
    unsigned char animGraphHolder[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a479f0_obj2) == 0x40, "Struct_140a479f0_obj2 layout");
}

namespace {
struct VObj;
struct Variant;
}

extern "C" bool SkyrimScript_AnimCallbackMgr_AddLatent(void* self, void* entries, BSScript__Internal__VirtualMachine* a3, unsigned int a4);  // 1409af230
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" unsigned int sub_140a56190(void* arr, const char* elem);
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00

extern "C" char* DAT_143258ee8;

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

struct AnimPair {
    unsigned int handle;
    unsigned int pad;
    FixedStr eventName;
    __forceinline AnimPair(unsigned int h, const FixedStr& ev)
        : handle(h), eventName(&ev.data) {}
};

struct ArrAlloc {
    void* data;
    void* pad;
    __forceinline ArrAlloc() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrAlloc() { BSTArrayHeapAllocator_dtor(this); }
};

struct ArrSize {
    unsigned int size;
    unsigned int pad[3];
    __forceinline ArrSize() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrSize() { BSTArrayBase_dtor_e0ca0(this); }
};

struct AnimArray : ArrAlloc, ArrSize {
    __forceinline AnimArray() : ArrAlloc(), ArrSize() {}
    __forceinline ~AnimArray() {
        char* p = (char*)data;
        if (p) {
            unsigned int n = size;
            if (n) {
                char* cur = p + 8;
                uintptr_t cnt = n;
                do {
                    BSFixedString_Release(cur);
                    cur += 16;
                    --cnt;
                } while (cnt);
            }
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};

struct Variant {
    uint64_t type;
    uint64_t val;
    __forceinline Variant(uint64_t t, uint64_t v) : type(t), val(v) {}
    __forceinline ~Variant() { BSScript_Variable_Cleanup(this); }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140a479f0(BSScript__Internal__VirtualMachine* self, unsigned int stackId /* src: GUESS (medium) */, TESObjectREFR* leftHolder /* src: GUESS (medium) */, void* const* leftClip /* src: GUESS (medium) */, void* const* leftCue /* src: GUESS (medium) */, TESObjectREFR* rightHolder /* src: GUESS (medium) */, void* const* rightClip /* src: GUESS (medium) */, void* const* rightCue /* src: GUESS (medium) */) {
    FixedStr leftFixed(leftClip);
    FixedStr leftCueFixed(leftCue);
    FixedStr rightFixed(rightClip);
    FixedStr rightCueFixed(rightCue);

    bool done = true;
    TESObjectREFR* obj2 = rightHolder;
    u64 res = 0;

    if (!obj2) {
        ((void (*)(char*, const char*, unsigned int, uint64_t))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(
            (char*)self, "Cannot play an animation on a None object", stackId, 2);
        res = 0;
    } else {
        TESObjectREFR* actor1 = (TESObjectREFR*)((leftHolder->formType == 0x3E) ? ((char*)leftHolder) : nullptr);
        if (actor1) {
            SkyrimScript_LogFormError((const TESForm*)leftHolder, "is an Actor, and PlaySyncedAnimationSS should not be called on it.", self, stackId, 2);
            res = 0;
        } else {
            TESForm* actor2 = (TESForm*)((obj2->formType == 0x3E) ? ((char*)obj2) : nullptr);
            if (actor2) {
                SkyrimScript_LogFormError((const TESForm*)obj2, "is an Actor, and should not be passed to PlaySyncedAnimationSS.", self, stackId, 2);
                res = 0;
            } else {
                char* sub1 = (char*)&static_cast<IAnimationGraphManagerHolder&>(*leftHolder);
                bool leftSucceeded = (*(bool (**)(char*, FixedStr*))(*(char**)sub1 + 8))(sub1, &leftFixed);
                char* sub2 = (char*)((Struct_140a479f0_obj2*)obj2)->animGraphHolder;
                bool rightSucceeded = (*(bool (**)(char*, FixedStr*))(*(char**)sub2 + 8))(sub2, &rightFixed);
                if (!leftSucceeded && !rightSucceeded) {
                    res = 0;
                } else {
                    AnimArray arr;
                    if (leftSucceeded) {
                        AnimPair pair(leftHolder->formID, leftCueFixed);
                        sub_140a56190(&arr, (const char*)&pair);
                    }
                    if (rightSucceeded) {
                        AnimPair pair(obj2->formID, rightCueFixed);
                        sub_140a56190(&arr, (const char*)&pair);
                    }
                    res = 1;
                    if (SkyrimScript_AnimCallbackMgr_AddLatent(GameScript_AnimCallbackMgr_pInstance, &arr, self, stackId)) {
                        done = false;
                    } else {
                        ((void (*)(char*, const char*, unsigned int, uint64_t))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(
                            (char*)self,
                            "Failed to register for animation callbacks, but the animations were started. Returning immediately.",
                            stackId,
                            1);
                    }
                }
            }
        }
    }

    if (done) {
        TESObjectREFR* type_init = 0;
        *(unsigned int*)&type_init = 5;
        rightHolder = type_init;
        Variant var((uint64_t)rightHolder, res);
        self->ReturnFromLatent(stackId, &var);
    }

    return 1;
}
