// name: `anonymous namespace'::RequestWeaponAnimationChange  // src: LE_MAP (?RequestWeaponAnimationChange@?A0xd0b24259@@YAIAAVActor@@_NFFABW4RequestedAnimationSet@AIMHProcessDefs@@AAVIAnimationSetCallbackFunctor@@AAUMiddleHighProcessData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 5.4)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14071f500: builds a 2-element BSScrapArray of (BSFixedString, int) pairs and calls sub_1407d9dc0
#include "types/MiddleHighProcessData.h"
#include "types/Actor.h"
#include "types/NiObjectNET.h"
#include <stdint.h>
#include <new>
#include "types/IAnimationSetCallbackFunctor.h"
#include "types/FixedStrings.h"
#include "global_names.h"  // global names
struct IAnimationSetCallbackFunctor;

extern "C" void* vtbl_1417efb40[];
extern "C" void* vtbl_1417e1408[];
extern "C" void* DAT_1431df300;

namespace {
struct IAllocatorFunctor {
    void** vtbl;
    void* alloc;
};

struct ScrapArray {
    void* unk0;
    void* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
};
}

extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BGSAnimationSystemUtils_RequestAnimationSet_d9dc0(void* a1, void* a2, void* animationSet, int a4, int a5, IAnimationSetCallbackFunctor* animationSetCallbackFunctor, void* a7, bool a8);  // 1407d9dc0

namespace {
struct Pair {
    char* str;
    int val;
    int pad;

    __forceinline Pair(void* const* src, int v) {
        BSFixedString_ctor_b1040(&str, (void*)src);
        val = v;
    }
    __forceinline ~Pair() {
        BSFixedString_Release(&str);
    }
};

struct BaseFunctor {
    void** vtbl;
    __forceinline ~BaseFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct ScrapFunctor : BaseFunctor {
    void* alloc;
    __forceinline ScrapFunctor(void* a) {
        vtbl = vtbl_1417efb40;
        alloc = a;
    }
};

struct ArrayBase {
    unsigned int size;
    __forceinline ArrayBase() {
        BSTArrayBase_ctor(&size);
    }
    __forceinline ~ArrayBase() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct ScrapArrayGuard {
    void* unk0;
    Pair* data;
    unsigned int cap;
    unsigned int pad14;
    ArrayBase base;

    __forceinline ScrapArrayGuard() : unk0(nullptr), data(nullptr), cap(0) {
        ScrapFunctor fn(&unk0);
        BSTArrayBase_InitialReserve(&base.size, &fn.vtbl, 2, 0x10);
    }

    __forceinline void push_back(const Pair& p) {
        ScrapFunctor fn(&unk0);
        unsigned int idx = BSTArrayBase_AddUninitialized(&base.size, &fn, cap, 0x10);
        if (idx != 0xFFFFFFFFu) {
            Pair* dst = &data[idx];
            BSFixedString_ctor_b1040(&dst->str, (void*)&p.str);
            dst->val = p.val;
        }
    }

    __forceinline ~ScrapArrayGuard() {
        Pair* p = data;
        if (p) {
            unsigned int n = base.size;
            if (n) {
                uintptr_t cnt = n;
                do {
                    BSFixedString_Release(&p->str);
                    ++p;
                    --cnt;
                } while (cnt);
            }
            BSScrapArrayAllocator_Deallocate(this);
            base.size = 0;
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14071f500(Actor* self, bool useAltSet /* src: GUESS (medium) */, short leftValue /* src: GUESS (medium) */, short rightValue /* src: GUESS (medium) */, unsigned int* flags /* src: GUESS (low) */, IAnimationSetCallbackFunctor* animationSetCallbackFunctor, MiddleHighProcessData* middleHighProcessData) {
    int leftStat = leftValue;
    ScrapArrayGuard arr;

    FixedStrings* leftStrings = FixedStrings_GetSingleton();
    Pair leftPair((void* const*)(&leftStrings->iLeftHandType), leftStat);
    arr.push_back(leftPair);

    int rightStat = rightValue;
    FixedStrings* rightStrings = FixedStrings_GetSingleton();
    Pair rightPair((void* const*)(&rightStrings->iRightHandType), rightStat);
    arr.push_back(rightPair);

    unsigned int code = useAltSet ? 0x51 : 0x43;
    unsigned int mode = (((void*)self) == TESObjectREFR_pPlayerRefr) + 3;
    return BGSAnimationSystemUtils_RequestAnimationSet_d9dc0(self, &code, &arr, *flags, mode, animationSetCallbackFunctor, &middleHighProcessData->lock, false);
}
