// TESCustomPackageData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESCustomPackageData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESCustomPackageData.cpp.
#include "types/IProcedureTreeItem.h"
#include <intrin.h>
#include "types/TESCustomPackageData.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14049fcf0_dataList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049fcf0_dataList {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14049fcf0_dataList) == 0x18, "Struct_14049fcf0_dataList layout");
}

namespace {
// Struct_14049ee70_nameMapRefCount: a record only this function uses, as far as it is known; src: SHAPE (used as BGSPackageDataNameMap by the code it comes from or goes to, field names from there)
struct Struct_14049ee70_nameMapRefCount {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char nameMap[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14049ee70_nameMapRefCount) == 0x10, "Struct_14049ee70_nameMapRefCount layout");
}
extern "C" char DAT_1418d5930[];
extern "C" char DAT_1418d5730[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" long long BSTArray_dtor_9fd40(void*);  // 14049fd40
extern "C" void BGSPackageDataList_dtor(void*);  // 14044b580
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
struct MemoryManager;
struct PackageLocation;
// Opaque_14049f880_alloc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14049f880_alloc;
// Opaque_14049f880_wrapper: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14049f880_wrapper;
namespace {
// Struct_14049f880_obj0: a record only this function uses (the mode-0 sub-object); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_14049f880_obj0 {
    unsigned char _pad_0[0x10];
    int floatValue;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14049f880_obj0) == 0x18, "Struct_14049f880_obj0 layout");
// Struct_14049f880_obj1: a record only this function uses (the mode-1 sub-object); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_14049f880_obj1 {
    unsigned char _pad_0[0x8];
    unsigned long long flags;  // 08  flags  src: GUESS (medium)
};
static_assert(sizeof(Struct_14049f880_obj1) == 0x10, "Struct_14049f880_obj1 layout");
// Struct_14049f880_obj2: a record only this function uses (the mode-2 sub-object); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_14049f880_obj2 {
    unsigned char _pad_0[0x10];
    Opaque_14049f880_wrapper* location;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14049f880_obj2) == 0x18, "Struct_14049f880_obj2 layout");
}
extern "C" char DAT_1431e9198[];
extern "C" char DAT_1431e91a0[];
extern "C" char DAT_1431e91b0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" long long sub_1404508f0(void* g);
extern "C" void PackageLocation_SetLocType(PackageLocation* p, int v);  // 1404a3490
extern "C" long long BGSPackageDataList_Add(char* self, void* p, unsigned char mode);  // 14044bf20
extern "C" void BGSPackageDataList_DeleteData(void* self);  // 14044c300
extern "C" PackageLocation* PackageLocation_ctor_a3370(void* a);  // 1404a3370
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

// sub_14049ee70  name: TESCustomPackageData::~TESCustomPackageData  // src: LE_MAP (??1TESCustomPackageData@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void* TESCustomPackageData::Destruct() {
    SKD_FN(14049ee70);
    bool hasNoTemplateParent = this->templateParent == 0;  // src: GUESS (low)
    (*(void**)this) = TESCustomPackageData_vftable;
    if (hasNoTemplateParent) {
        IProcedureTreeItem* procedureTree = this->procedureTree;
        if (procedureTree)
            ((void (*)(void*, int))(*(IProcedureTreeItem_vtbl**)(procedureTree))->__vecDelDtor)(procedureTree, 1);
    }
    // Drop our reference on the name map; the last release frees it.
    volatile Struct_14049ee70_nameMapRefCount* nameMapRefCount = (Struct_14049ee70_nameMapRefCount*)this->nameMap;  // src: GUESS (medium)
    if (nameMapRefCount && _InterlockedExchangeAdd(&nameMapRefCount->refCount, -1) == 1) {
        BSTArray_dtor_9fd40((void*)&nameMapRefCount->nameMap);
        operator_delete_sized((void*)nameMapRefCount, 0x20);
    }
    BGSPackageDataList_dtor(&this->data);
    (*(void**)this) = TESPackageData_vftable;
    return TESPackageData_vftable;
}

// sub_14049f880  name: TESCustomPackageData::InitWaitForDialoguePackageData  // src: LE_MAP (order: between 14049f730 and 14049f9a0, callees or strings agree)
// sub_14049f880: builds three Gfx-style sub-objects into a node, registers them on self+8 via sub_14044bf20 (modes 0/1/2).
long long TESCustomPackageData::InitWaitForDialoguePackageData() {
    SKD_FN(14049f880);
    Struct_14049f880_obj0* obj0 = (Struct_14049f880_obj0*)sub_1404508f0(kPackageDataFloatTypeName);  // src: GUESS (medium) (first sub-object, mode 0)
    Opaque_14049f880_wrapper* wrapper = 0;  // src: GUESS (low) (handle built from a 0x18 allocation)
    obj0->floatValue = 0;
    Struct_14049f880_obj1* obj1 = (Struct_14049f880_obj1*)sub_1404508f0(kPackageDataBoolTypeName);  // src: GUESS (medium) (second sub-object, mode 1)
    obj1->flags |= 2;
    Struct_14049f880_obj2* obj2 = (Struct_14049f880_obj2*)sub_1404508f0(kPackageDataLocationTypeName);  // src: GUESS (medium) (third sub-object, mode 2)
    Struct_14049f880_obj2* obj2Arg = obj2;  // src: GUESS (low) (mode-2 argument, falls back to a sentinel)
    Opaque_14049f880_wrapper** slot;  // src: GUESS (low) (field inside obj2 that receives the wrapper)
    if (obj2) {
        slot = &obj2->location;
    } else {
        slot = (Opaque_14049f880_wrapper**)0x18;  // retail null-adjusted sentinel
        obj2Arg = (Struct_14049f880_obj2*)8;
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // lazy one-time init of the memory manager
    Opaque_14049f880_alloc* alloc = (Opaque_14049f880_alloc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium) (MemoryManager::GetThreadScrapHeap allocation)
    if (alloc)
        wrapper = (Opaque_14049f880_wrapper*)PackageLocation_ctor_a3370(alloc);
    PackageLocation_SetLocType((PackageLocation*)wrapper, 2);
    *slot = wrapper;
    BGSPackageDataList_DeleteData(&this->data);  // clear the registration list before re-adding
    BGSPackageDataList_Add((char*)&this->data, obj0, 0);
    BGSPackageDataList_Add((char*)&this->data, obj1, 1);
    return BGSPackageDataList_Add((char*)&this->data, obj2Arg, 2);
}
