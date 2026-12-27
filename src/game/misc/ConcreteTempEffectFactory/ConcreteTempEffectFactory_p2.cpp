// ConcreteTempEffectFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteTempEffectFactory.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ConcreteTempEffectFactory.cpp.
#include "types/MemoryManager.h"
#include "types/ConcreteTempEffectFactory.h"
#include <windows.h>
#include <stdint.h>
#include <string.h>
#include "types/SummonPlacementEffect.h"
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* crt_memset(void* dest, int Val, unsigned long long Size);  // 1415a97f8
extern "C" char DAT_1431eca74;
extern "C" char DAT_1431ecac0[];
extern "C" long long DAT_1431ecaf8;
extern "C" char DAT_1418d6780[];
extern "C" long long DAT_1431ecac8;
extern "C" long long DAT_1431ecad0;
extern "C" long long DAT_1431ecae0;
extern "C" long long DAT_1431ecae8;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;

// sub_1404a9190  name: ConcreteTempEffectFactory<BSTempEffect,7>::`scalar deleting destructor'  // src: LE_MAP (??_G?$ConcreteTempEffectFactory@VBSTempEffect@@$06@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$ConcreteTempEffectFactory@VBSTempEffect@@$06)
// sub_1404a9190: ITempEffectFactory ctor (one-time static table init, vtable store, optional sized free)
ConcreteTempEffectFactory* ConcreteTempEffectFactory::DeletingDtor_1404a9190(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404a9190);
    // first construction zeroes the shared 0x60-byte table once
    if (!bTempEffectFactoriesInitialized) {
        crt_memset(pTempEffectFactoriesA, 0, 0x60);
        bTempEffectFactoriesInitialized = 1;
    }
    g_StaticInit_VtableHolder_Slot38_ptr = 0;
    // store the vtable pointer at the start of the object
    *(void**)this = ITempEffectFactory_vftable;
    // bit 0 requests the sized free of the object
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404a9290  name: ConcreteTempEffectFactory<BSTempEffect,1>::`scalar deleting destructor'  // src: LE_MAP (??_G?$ConcreteTempEffectFactory@VBSTempEffect@@$00@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$ConcreteTempEffectFactory@VBSTempEffect@@$00)
ConcreteTempEffectFactory* ConcreteTempEffectFactory::DeletingDtor_1404a9290(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404a9290);
    // one-time zeroing of the static table
    if (!bTempEffectFactoriesInitialized) {
        memset(pTempEffectFactoriesA, 0, 0x60);
        bTempEffectFactoriesInitialized = 1;
    }
    g_ITempEffectFactory_FactoryTable_Init_ptr = 0;
    // install the vtable pointer at the start of the object
    *(void**)this = ITempEffectFactory_vftable;
    // bit 0 requests the extra call with size 8
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404a9390  name: ConcreteTempEffectFactory<BSTempEffect,2>::`scalar deleting destructor'  // src: LE_MAP (??_G?$ConcreteTempEffectFactory@VBSTempEffect@@$01@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$ConcreteTempEffectFactory@VBSTempEffect@@$01)
// sub_1404a9390: ITempEffectFactory-style ctor; lazy-inits static table, sets vptr, optionally calls sub_1415a743c(this, 8).
ConcreteTempEffectFactory* ConcreteTempEffectFactory::DeletingDtor_1404a9390(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404a9390);
    // one-time init of the static table
    if (!bTempEffectFactoriesInitialized) {
        memset(pTempEffectFactoriesA, 0, 0x60);
        bTempEffectFactoriesInitialized = 1;
    }
    g_StaticInit_TempEffectFactory_Type2_ptr = 0;
    // first qword of the object is the vtable pointer
    *(char**)this = ITempEffectFactory_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404a9590  name: ConcreteTempEffectFactory<BSTempEffect,4>::`scalar deleting destructor'  // src: LE_MAP (??_G?$ConcreteTempEffectFactory@VBSTempEffect@@$03@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$ConcreteTempEffectFactory@VBSTempEffect@@$03)
ConcreteTempEffectFactory* ConcreteTempEffectFactory::DeletingDtor_1404a9590(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404a9590);
    if (!bTempEffectFactoriesInitialized) {
        memset(&pTempEffectFactoriesA, 0, 0x60);
        bTempEffectFactoriesInitialized = 1;
    }
    g_StaticInit_TempEffectFactory_Type4_ptr = 0;
    *((void**)this) = ITempEffectFactory_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404a9690  name: ConcreteTempEffectFactory<BSTempEffect,5>::`scalar deleting destructor'  // src: LE_MAP (??_G?$ConcreteTempEffectFactory@VBSTempEffect@@$04@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$ConcreteTempEffectFactory@VBSTempEffect@@$04)
// ITempEffectFactory ctor: lazy-init static table, set vtable, optional scalar-deleting dtor (size 8).
ConcreteTempEffectFactory* ConcreteTempEffectFactory::DeletingDtor_1404a9690(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(1404a9690);
    // One-time zeroing of the static table.
    if (!bTempEffectFactoriesInitialized) {
        crt_memset(pTempEffectFactoriesA, 0, 0x60);
        bTempEffectFactoriesInitialized = 1;
    }
    g_InitStaticVtableSlot_ptr = 0;
    *((void**)this) = ITempEffectFactory_vftable;
    // Bit 0 requests the scalar deleting destructor path (free size 8).
    if (deleteFlag & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1405e2e20  name: ConcreteTempEffectFactory<SummonPlacementEffect,11>::Create  // src: LE_MAP (?Create@?$ConcreteTempEffectFactory@VSummonPlacementEffect@@$0L@@@UAEPAVBSTempEffect@@XZ, matched by vtable slot 0x1 of ?$ConcreteTempEffectFactory@VSummonPlacementEffect@@$0L@)
// sub_1405e2e20: lazy-init MM singleton, allocate 0xA0 bytes, pass block to sub_1405e5120 (or return 0).
void* ConcreteTempEffectFactory::Create_SummonPlacementEffect() {
    SKD_FN(1405e2e20);
    try {
        if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
        // MemoryManager::GetThreadScrapHeap: allocate a 0xA0-byte block
        SummonPlacementEffect* block = (SummonPlacementEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA0, 0, false);  // src: GUESS (medium)
        if (block)
            return block->Construct_1405e5120();
        return 0;
    } catch (...) {
        throw;
    }
}
