// magic_item_base_stand_ins.h -- base-subobject stand-ins for the MagicItem-derived form classes
// (AlchemyItem, IngredientItem, ...). Each base component has an out-of-line ctor/dtor in
// retail; we declare them as real C++ special members and let the linker bind the mangled
// names onto the sub_ symbols (/alternatename), so `new T()` / `T::~T()` get retail's EH
// state transitions and call sequence. Raw byte bodies keep the exact layout.
#pragma once
#include "extra_list_rwlock_guard_helpers.h"

#define H4_STR2(x) #x
#define H4_STR(x) H4_STR2(x)
// Base component with out-of-line ctor (sub_C) and dtor (sub_D), `size` bytes.
#define H4_BASE(C, D, size)                                                              \
    struct B_##C { void* vtbl; char body[(size) - 8]; B_##C(); ~B_##C(); };              \
    __pragma(comment(linker, "/alternatename:??0B_" #C "@@QEAA@XZ=sub_" #C))              \
    __pragma(comment(linker, "/alternatename:??1B_" #C "@@QEAA@XZ=sub_" #D))              \
    __pragma(comment(linker, "/include:sub_" #C))                                        \
    __pragma(comment(linker, "/include:sub_" #D))

H4_BASE(14014fff0, 1401500c0, 0x90)   // MagicItem
H4_BASE(140154fe0, 140155120, 0xe8)   // SpellItem (as ScrollItem's base: OOL ctor + dtor)
H4_BASE(1401d8f40, 1401d8f60, 0x10)   // BGSMenuDisplayObject-like
H4_BASE(1401ecce0, 1401ecd30, 0x38)   // TESModelTextureSwap
H4_BASE(1401e85b0, 1401f2a20, 0x10)   // TESIcon-like
H4_BASE(1401d9150, 1401d91a0, 0x18)   // BGSMessageIcon-like
H4_BASE(1401f3700, 1401f3720, 0x10)   // TESWeightForm-like
H4_BASE(1401d26d0, 1401d26f0, 0x10)   // BGSDestructibleObjectForm-like
H4_BASE(1401db6b0, 1401db6d0, 0x18)   // BGSPickupPutdownSounds-like
H4_BASE(1401f3480, 1401f34a0, 0x10)   // TESValueForm-like

// BGSEquipType-like: out-of-line ctor, inline dtor (vptr reset to BaseFormComponent).
extern "C" char DAT_1417df548[];   // BaseFormComponent::vftable
struct B_1401d7200 { void* vtbl; char body[8]; B_1401d7200(); ~B_1401d7200() { vtbl = DAT_1417df548; } };
#pragma comment(linker, "/alternatename:??0B_1401d7200@@QEAA@XZ=sub_1401d7200")
#pragma comment(linker, "/include:sub_1401d7200")

// BGSEquipType-like #2 (SpellItem @+0xb0): OOL ctor, inline dtor.
struct B_1401e1200 { void* vtbl; char body[8]; B_1401e1200(); ~B_1401e1200() { vtbl = DAT_1417df548; } };
#pragma comment(linker, "/alternatename:??0B_1401e1200@@QEAA@XZ=sub_1401e1200")
#pragma comment(linker, "/include:sub_1401e1200")

extern "C" void MagicItem_InitializeData(void* form);  // 1401500b0: MagicItem post-construct init
extern "C" void EnchantmentItem_ClearData_51700(void* form);  // 140151700: MagicItem pre-destroy cleanup
extern "C" void TESForm_ClearData(void* form);  // 1401e36b0: TESForm pre-destroy cleanup

H4_BASE(1401e3020, 1401e3350, 0x20)   // TESForm
H4_BASE(1401d85e0, 1401d8600, 0x18)   // BGSKeywordForm-like

// Members with out-of-line ctor/dtor (no vtable): BSFixedString, BSTArray halves, ...
#define H4_MEMBER(NAME, C, D, size)                                                      \
    struct NAME { char body[size]; NAME(); ~NAME(); };                                   \
    __pragma(comment(linker, "/alternatename:??0" #NAME "@@QEAA@XZ=sub_" #C))             \
    __pragma(comment(linker, "/alternatename:??1" #NAME "@@QEAA@XZ=sub_" #D))             \
    __pragma(comment(linker, "/include:sub_" #C))                                        \
    __pragma(comment(linker, "/include:sub_" #D))

H4_MEMBER(FixedStr_14020d030, 14020d030, 140eb1100, 8)            // BSFixedString
H4_MEMBER(ArrAlloc_140ce0cb0, 140ce0cb0, 140ce0f30, 0x10)         // BSTArrayHeapAllocator
H4_MEMBER(ArrBase_140ce0970, 140ce0970, 140ce0ca0, 8)             // BSTArrayBase
extern "C" void BSTArrayHeapAllocator_Deallocate(void* alloc);  // 140ce0ed0: allocator free(data)

// BSTArray<T, BSTArrayHeapAllocator>: dtor clears (free + size=0) then member dtors.
struct HeapArray {
    ArrAlloc_140ce0cb0 alloc;
    ArrBase_140ce0970 base;
    __forceinline void clear() {
        if (*(void**)&alloc) {
            BSTArrayHeapAllocator_Deallocate(&alloc);
            *(unsigned*)&base = 0;
        }
    }
    ~HeapArray() { clear(); }
};

// BaseFormComponent-derived TESFullName: vptr then BSFixedString member.
struct BaseFormComp {
    void* vtbl;
    explicit BaseFormComp(void* vt) : vtbl(vt) {}
    ~BaseFormComp() { vtbl = DAT_1417df548; }
};
extern "C" char DAT_1417e1430[];   // TESFullName::vftable
struct FullNameT : BaseFormComp {
    FixedStr_14020d030 name;
    FullNameT() : BaseFormComp(DAT_1417e1430) {}
    ~FullNameT() { vtbl = DAT_1417e1430; }
};
