// name: EffectSetting::~EffectSetting  // src: GUESS (confidence: medium) (resets vtable slots, releases members, calls BGSKeywordForm dtor on a subobject, then base teardown )
// EffectSetting-style teardown: resets vtables, releases members, base teardown via guard dtor (sub_1401e3350).
#include "types/EffectSetting.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140149f20_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140149f20_v2 {
    unsigned char _pad_0[0x10];
    int count;                          // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140149f20_v2) == 0x14, "Struct_140149f20_v2 layout");
}
struct Node;
extern "C" char DAT_1417e1468[];
extern "C" char DAT_1417e1648[];
extern "C" char DAT_1417e1680[];
extern "C" char DAT_1417e16b0[];
extern "C" char DAT_1417e1430[];
extern "C" char DAT_1417df548[];
extern "C" void BaseFormComponent_dtor_d8f60(void** a);  // 1401d8f60
extern "C" void TESForm_dtor_e3350(void** self);  // 1401e3350
extern "C" void TESCondition_dtor(Node** list);  // 1404a6810
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void BGSKeywordForm_dtor_d8600(void*);  // 1401d8600
extern "C" void TESCondition_ClearAllConditionItems(void*);  // 1404a6d90
extern "C" void BSSimpleList_dtor_4c550(void*);  // 14014c550
typedef void (*ArgFn)(void*);

namespace {
struct BaseGuard {
    void** p;
    ~BaseGuard() { TESForm_dtor_e3350(p); }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140149f20(EffectSetting* self) {
    BaseGuard g{((void**)self)};
    Struct_140149f20_v2* arrayRoot;
    ((void**)self)[0] = (void*)EffectSetting_vftable;
    ((void**)self)[4] = (void*)EffectSetting_vftable_20;
    ((void**)self)[6] = (void*)EffectSetting_vftable_30;
    ((void**)self)[8] = (void*)EffectSetting_vftable_40;
    arrayRoot = (Struct_140149f20_v2*)((void**)self + 0x2D);
    if (((void**)self)[0x2D]) {
        BSTArrayHeapAllocator_Deallocate((void**)arrayRoot);
        arrayRoot->count = 0;
    }
    TESCondition_ClearAllConditionItems((char*)(void**)self + 0x190);
    TESCondition_dtor((Node**)((char*)(void**)self + 0x190));
    ((ArgFn)BSFixedString_Release)((char*)(void**)self + 0x180);
    if (*(void**)arrayRoot) {
        BSTArrayHeapAllocator_Deallocate((void**)arrayRoot);
        arrayRoot->count = 0;
    }
    ((ArgFn)BSTArrayBase_dtor_e0ca0)((char*)&arrayRoot->count);
    ((ArgFn)BSTArrayHeapAllocator_dtor)(arrayRoot);
    BSSimpleList_dtor_4c550((char*)(void**)self + 0x158);
    BGSKeywordForm_dtor_d8600((char*)(void**)self + 0x40);
    BaseFormComponent_dtor_d8f60((void**)self + 6);
    ((void**)self)[4] = (void*)TESFullName_vftable;
    ((ArgFn)BSFixedString_Release)((char*)(void**)self + 0x28);
    ((void**)self)[4] = (void*)BaseFormComponent_vftable;
}
