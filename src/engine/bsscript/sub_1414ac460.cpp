// name: BSScript::Internal::ReadableTypeTable::GetSaveTypeInfo  // src: FO4_PDB (?GetSaveTypeInfo@ReadableTypeTable@Internal@BSScript@@AEAAAEAV?$BSTScrapHashMap@VBSFixedString@@V?$BSTSmartPointer@VSaveTypeInfo@ReadableTypeTable@Internal@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 5.3)
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414ac460_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414ac460_obj_2 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x4];  // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414ac460_obj_2) == 0x10, "Struct_1414ac460_obj_2 layout");
}

namespace {
// Struct_1414ac460_slot: a record only this function uses, as far as it is known; src: SHAPE (the class is BSScript::Internal::ReadableTypeTable, field names from there)
struct Struct_1414ac460_slot {
    void* saveTypeInfo;  // 00
};
static_assert(sizeof(Struct_1414ac460_slot) == 0x8, "Struct_1414ac460_slot layout");
}

namespace {
// Struct_1414ac460_rawBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ac460_rawBlock {
    unsigned long long unk00;           // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414ac460_rawBlock) == 0x10, "Struct_1414ac460_rawBlock layout");
}

namespace {
// Struct_1414ac460_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414ac460_obj {
    unsigned char _pad_0[0x14];
    int unk14;                          // 14
    void* unk18;                        // 18
    void* unk20;                        // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_1414ac460_obj) == 0x30, "Struct_1414ac460_obj layout");
}
typedef unsigned long long u64;

extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1420d65e0[];

// lazy-init: allocate 0x38-byte object (header heap ptr + vtable), publish via *slot
extern "C" void** sub_1414ac460(Struct_1414ac460_slot* slot /* src: GUESS (medium) */) {
    if (slot->saveTypeInfo)
        return (void**)slot->saveTypeInfo;
    // once-guard: value 2 means the init routine has already run
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
    Struct_1414ac460_rawBlock* rawBlock = (Struct_1414ac460_rawBlock*)heap->Allocate(0x38, 8);  // src: GUESS (medium)
    Struct_1414ac460_obj* obj = (Struct_1414ac460_obj*)rawBlock;  // src: GUESS (medium)
    if (rawBlock) {
        // allocation header stores the owning heap; object starts after it
        rawBlock->unk00 = (u64)heap;
        obj = (Struct_1414ac460_obj*)&rawBlock->unk08;
    }
    if (obj) {
        *(u64*)((Struct_1414ac460_obj_2*)obj)->unk0C = 0;
        obj->unk14 = 0;
        obj->unk18 = g_BSScript_Internal_ReadableTypeTable_data;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        obj->unk20 = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
        obj->unk28 = 0;
    } else {
        obj = nullptr;
    }
    slot->saveTypeInfo = obj;
    return (void**)obj;
}
