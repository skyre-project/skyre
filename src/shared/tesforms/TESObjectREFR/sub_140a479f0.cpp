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
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a479f0_obj2) == 0x40, "Struct_140a479f0_obj2 layout");
}

namespace {
struct VObj;
struct Variant;
}

extern "C" bool SkyrimScript_AnimCallbackMgr_AddLatent(void* a1, void* a2, BSScript__Internal__VirtualMachine* a3, unsigned int a4);  // 1409af230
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

extern "C" char sub_140a479f0(BSScript__Internal__VirtualMachine* self, unsigned int a2, TESObjectREFR* a3, void* const* a4, void* const* a5, TESObjectREFR* a6, void* const* a7, void* const* a8) {
    FixedStr s1(a4);
    FixedStr s2(a5);
    FixedStr s3(a7);
    FixedStr s4(a8);

    bool done = true;
    TESObjectREFR* obj2 = a6;
    u64 res = 0;

    if (!obj2) {
        ((void (*)(char*, const char*, unsigned int, uint64_t))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(
            (char*)self, "Cannot play an animation on a None object", a2, 2);
        res = 0;
    } else {
        TESObjectREFR* actor1 = (TESObjectREFR*)((a3->formType == 0x3E) ? ((char*)a3) : nullptr);
        if (actor1) {
            SkyrimScript_LogFormError((const TESForm*)a3, "is an Actor, and PlaySyncedAnimationSS should not be called on it.", self, a2, 2);
            res = 0;
        } else {
            TESForm* actor2 = (TESForm*)((obj2->formType == 0x3E) ? ((char*)obj2) : nullptr);
            if (actor2) {
                SkyrimScript_LogFormError((const TESForm*)obj2, "is an Actor, and should not be passed to PlaySyncedAnimationSS.", self, a2, 2);
                res = 0;
            } else {
                char* sub1 = (char*)&static_cast<IAnimationGraphManagerHolder&>(*a3);
                bool ok1 = (*(bool (**)(char*, FixedStr*))(*(char**)sub1 + 8))(sub1, &s1);
                char* sub2 = (char*)((Struct_140a479f0_obj2*)obj2)->unk38;
                bool ok2 = (*(bool (**)(char*, FixedStr*))(*(char**)sub2 + 8))(sub2, &s3);
                if (!ok1 && !ok2) {
                    res = 0;
                } else {
                    AnimArray arr;
                    if (ok1) {
                        AnimPair pair(a3->formID, s2);
                        sub_140a56190(&arr, (const char*)&pair);
                    }
                    if (ok2) {
                        AnimPair pair(obj2->formID, s4);
                        sub_140a56190(&arr, (const char*)&pair);
                    }
                    res = 1;
                    if (SkyrimScript_AnimCallbackMgr_AddLatent(GameScript_AnimCallbackMgr_pInstance, &arr, self, a2)) {
                        done = false;
                    } else {
                        ((void (*)(char*, const char*, unsigned int, uint64_t))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(
                            (char*)self,
                            "Failed to register for animation callbacks, but the animations were started. Returning immediately.",
                            a2,
                            1);
                    }
                }
            }
        }
    }

    if (done) {
        TESObjectREFR* type_init = 0;
        *(unsigned int*)&type_init = 5;
        a6 = type_init;
        Variant var((uint64_t)a6, res);
        self->ReturnFromLatent(a2, &var);
    }

    return 1;
}
