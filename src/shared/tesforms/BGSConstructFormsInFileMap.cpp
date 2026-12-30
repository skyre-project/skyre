// BGSConstructFormsInFileMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSConstructFormsInFileMap.h
#include "types/BGSConstructFormsInFileMap.h"
#include "types/Struct_1401f8d60.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "types/MemoryManager.h"
#include "types/Actor.h"
#include "types/Struct_1401fa3f0.h"
#include <stddef.h>
#include "global_names.h"  // global names
namespace {
}
namespace {
// Struct_1401fa0b0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401fa0b0_entry {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* bucket;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401fa0b0_entry) == 0x18, "Struct_1401fa0b0_entry layout");
}
namespace {
// Struct_1401fa0b0_mem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401fa0b0_mem {
    unsigned char _pad_0[0xC];
    unsigned char mapCapacityAndFree[0x8];           // 0C  src: GUESS (low)
    unsigned int lastFree;                 // 14  src: GUESS (low)
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long mapEntries;           // 28  src: GUESS (medium)
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1401fa0b0_mem) == 0x38, "Struct_1401fa0b0_mem layout");
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" long long BGSConstructFormsMap_AddForm(char* self, TESForm* form, int a3, int a4);  // 1401f8d60
extern "C" void BGSConstructFormsInFileMap_AddCellForm(char* self, TESObjectCELL* cell, char* a3, int a4, int a5);  // 1401fa3f0
extern "C" long long BGSConstructFormsInFileMap_AddCellForm_fa670(char* self, char* form, unsigned a3, unsigned a4, long long a5, int a6, int a7);  // 1401fa670
extern "C" char BSTScatterTable_Insert_fcf80(char* a1, unsigned* a2, unsigned long long* a3);  // 1401fcf80
extern "C" void GetLocationCellOrWorld(TESForm* self, void** a2, void** a3);  // 140224a90
extern "C" unsigned int TESObjectCELL_GetDataX(char* a);  // 1402bc620
extern "C" unsigned int TESObjectCELL_GetDataY(char* a);  // 1402bc640
extern "C" void NavMesh_GetParentCell(char* a);  // 1404b9050
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" float DAT_141b5be28;
extern "C" unsigned int DAT_142078220[];
extern "C" char DAT_142079200[];
namespace {
struct NiPoint3 {
    float x;
    float y;
    float z;
};
}
struct Actor;
struct MemoryManager;
struct TESObjectCELL;
namespace {
// Struct_1401fa3f0_map: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401fa3f0_map {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401fa3f0_map) == 0x10, "Struct_1401fa3f0_map layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1420791f0[];
extern "C" char DAT_1420791f4[];
extern "C" long long BGSConstructCellBlocksMap_AddCellForm(void* self, TESObjectCELL* a2, Actor* form, int a4, int a5);  // 1401f96b0
extern "C" char BSTHashMap_InsertOrUpdate_fcad0(char* a1, unsigned int* a2, unsigned long long* a3);  // 1401fcad0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
// 140ce2570
namespace {

#pragma pack(push, 4)  // retail keeps f0C at +0xc and allocates 0x40/0x30; 8-aligned it was 0x48/0x38, later fields shifted
struct SubTable {
    char pad0[0x0C];
    uint64_t f0C;
    uint32_t f14;
    void* sentinel;
    uint64_t f20;
    void* entries;
    uint64_t f30;
    uint8_t flag;
    char pad39[7];

    static void* operator new(size_t sz) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline SubTable(uint8_t flg)
        : f0C(0), f14(0), sentinel(g_BGSConstructFormsInFileMap_AddCellForm_data_2), entries(nullptr), f30(0), flag(flg) {}
};

struct MapTable {
    char pad0[0x0C];
    uint64_t f0C;
    uint32_t f14;
    void* sentinel;
    uint64_t f20;
    void* entries;

    static void* operator new(size_t sz) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline MapTable()
        : f0C(0), f14(0), sentinel(g_BGSConstructFormsInFileMap_AddCellForm_data), entries(nullptr) {}
};

#pragma pack(pop)

struct Bucket {
    uint32_t key;
    uint32_t pad;
    SubTable* val;
    Bucket* next;
};

}

// sub_1401fa0b0  name: BGSConstructFormsInFileMap::AddForm  // src: LE_MAP (?AddForm@BGSConstructFormsInFileMap@@QAEXPAVTESForm@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401fa0b0: classifies a form/reference and inserts it into the appropriate cell or form-type bucket
void BGSConstructFormsInFileMap::AddForm(TESForm* form /* src: GUESS (high) */, int depth /* src: GUESS (low) */) {
    SKD_FN(1401fa0b0);
    unsigned int formType = ((unsigned char (*)(char*))(*(const TESForm_vtbl**)(form))->GetSavedFormType)((char*)form);  // src: GUESS (medium)
    TESObjectREFR* ref = form->AsReference2();
    if (ref) {
        NiPoint3 pos;  // src: GUESS (medium)
        pos.x = 0.0f;
        pos.y = 0.0f;
        pos.z = 0.0f;
        NiPoint3 rot;  // src: GUESS (medium)
        rot.x = 0.0f;
        rot.y = 0.0f;
        rot.z = 0.0f;
        TESForm* worldOrCell = nullptr;  // src: GUESS (medium)
        void* ws = nullptr;  // src: GUESS (medium)
        TESForm* cell = nullptr;  // src: GUESS (medium)

        if ((*(const TESObjectREFR_vtbl**)(ref))->GetEditorLocation2(ref, &pos, &rot, &worldOrCell, nullptr)) {
            GetLocationCellOrWorld(worldOrCell, &ws, (void**)&cell);
        } else {
            cell = ref->GetWorldSpace();
            if (!cell) {
                ws = ref->parentCell;
                if (ws) {
                    BGSConstructFormsInFileMap_AddCellForm((char*)this, (TESObjectCELL*)ws, (char*)form, 0, depth);
                }
                return;
            }
            pos.x = ref->data.location.x;
            pos.y = ref->data.location.y;
            pos.z = ref->data.location.z;
        }

        if (cell) {
            float fx = (float)(int)pos.x;  // src: GUESS (low)
            if (pos.x - fx < 0.0f) {
                fx -= kFloat_1_copy10;
            }
            int cx = (int)fx >> 12;  // src: GUESS (medium) (cell grid x, 4096-unit cells)

            float fy = (float)(int)pos.y;  // src: GUESS (low)
            if (pos.y - fy < 0.0f) {
                fy -= kFloat_1_copy10;
            }
            int cy = (int)fy >> 12;  // src: GUESS (medium) (cell grid y, 4096-unit cells)

            BGSConstructFormsInFileMap_AddCellForm_fa670((char*)this, (char*)cell, cx, cy, (long long)form, 0, depth);
            return;
        }

        if (ws) {
            BGSConstructFormsInFileMap_AddCellForm((char*)this, (TESObjectCELL*)ws, (char*)form, 0, depth);
        }
        return;
    }

    if (formType == 0x49) {
        TESObjectCELL* land = (TESObjectCELL*)(((char* (*)(char*))NavMesh_GetParentCell)((char*)form));  // src: GUESS (medium)
        if (land) {
            if ((*(unsigned char*)&land->cellFlags & 1) == 0) {
                char* ws = (char*)(*(LOADED_CELL_DATA**)&land->worldSpace);  // src: GUESS (medium)
                if (ws) {
                    unsigned int cy = TESObjectCELL_GetDataY((char*)land);  // src: GUESS (low)
                    unsigned int cx = TESObjectCELL_GetDataX((char*)land);  // src: GUESS (low)
                    BGSConstructFormsInFileMap_AddCellForm_fa670((char*)this, ws, cx, cy, (long long)form, 0, depth);
                    return;
                }
            }
            BGSConstructFormsInFileMap_AddCellForm((char*)this, land, (char*)form, 0, depth);
        }
    } else if (formType == 0x3C) {
        BGSConstructFormsInFileMap_AddCellForm((char*)this, (TESObjectCELL*)form, (char*)form, 0, depth);
    } else if (formType != 0x47) {
        unsigned int idx = ((unsigned char (*)(char*))(*(const TESForm_vtbl**)(form))->GetSavedFormType)((char*)form);  // src: GUESS (medium)
        unsigned int key = g_TESForm_data[idx * 6];  // src: GUESS (medium) (bucket key per form type)
        unsigned int hash = 0;  // src: GUESS (medium)
        BSCRC32_CRC_4Bytes(&hash, key);

        char* table = (char*)this->formTypeMapEntries;  // src: GUESS (medium)
        Struct_1401f8d60* bucket = nullptr;  // src: GUESS (medium)
        if (table) {
            Struct_1401fa0b0_entry* entry = (Struct_1401fa0b0_entry*)(table + 0x18ULL * (hash & (this->formTypeMapCapacity - 1)));  // src: GUESS (low)
            if (entry->next != nullptr) {
                char* sentinel = (char*)this->formTypeMapSentinel;  // src: GUESS (low)
                while (entry->key != key) {
                    entry = (Struct_1401fa0b0_entry*)entry->next;
                    if ((char*)entry == sentinel) {
                        goto alloc_bucket;
                    }
                }
                bucket = (Struct_1401f8d60*)entry->bucket;
                goto found_bucket;
            }
        }

    alloc_bucket: {
        Struct_1401fa0b0_mem* mem = (Struct_1401fa0b0_mem*)MemoryManager_Allocate_0b9f0(0x38);  // src: GUESS (medium)
        if (mem) {
            (*(unsigned long long*)&mem->mapCapacityAndFree) = 0;
            mem->lastFree = 0;
            mem->sentinel = g_TESFormMap_FindOrInsertForwarding_data;
            mem->mapEntries = 0;
            mem->unk30 = 0;
            bucket = (Struct_1401f8d60*)mem;
        } else {
            bucket = nullptr;
        }
        unsigned long long val = (unsigned long long)bucket;  // src: GUESS (low)
        BSTScatterTable_Insert_fcf80((char*)&this->formTypeMap, &key, &val);
    }

    found_bucket:
        BGSConstructFormsMap_AddForm((char*)bucket, form, 0, depth);
        ++this->count;
    }
}

// sub_1401fa3f0  name: BGSConstructFormsInFileMap::AddCellForm  // src: LE_MAP (?AddCellForm@BGSConstructFormsInFileMap@@QAEXPAVTESObjectCELL@@PAVTESForm@@II@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401fa3f0: lazily allocates direct or keyed sub-table and inserts entry via sub_1401f96b0
void BGSConstructFormsInFileMap::AddCellForm(TESObjectCELL* cell /* src: GUESS (high) */, Actor* entryData /* src: GUESS (low) */, int entryArg4 /* src: GUESS (low) */, int entryArg5 /* src: GUESS (low) */) {
    SKD_FN(1401fa3f0);
    Struct_1401fa3f0* self = (Struct_1401fa3f0*)this;
    // cell flag bit 0 selects the direct sub-table path
    if ((*(uint8_t*)&cell->cellFlags & 1) != 0) {
        SubTable* sub = (SubTable*)self->unk30;  // src: GUESS (medium) (direct sub-table cached at unk30)
        if (!sub) {
            sub = new SubTable(0);
            self->unk30 = sub;
        }
        BGSConstructCellBlocksMap_AddCellForm(sub, cell, entryData, entryArg4, entryArg5);
        ++self->cellCount;
        return;
    }

    MapTable* map = (MapTable*)self->exteriorCellMap;  // src: GUESS (medium) (keyed sub-table cached at unk38)
    if (!map) {
        map = new MapTable();
        self->exteriorCellMap = map;
    }

    TESWorldSpace* obj = nullptr;  // src: GUESS (low) (object whose +0x14 field is the lookup key)
    if ((*(uint8_t*)&cell->cellFlags & 1) == 0)
        obj = cell->worldSpace;

    unsigned int key = obj->formID;  // src: GUESS (medium) (form ID used as map key)
    unsigned int hash;  // src: GUESS (medium) (hash of key from CRC32)
    ((void (*)(void* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&hash, key);

    SubTable* target = nullptr;  // src: GUESS (medium) (sub-table found or created for this key)
    Bucket* table = (Bucket*)map->entries;  // src: GUESS (medium) (bucket array of the keyed map)
    if (table) {
        uint32_t mask = (uint32_t)map->f0C - 1;  // src: GUESS (medium) (bucket count minus one)
        Bucket* b = &table[hash & mask];  // src: GUESS (medium) (bucket chain head for hash)
        if (b->next) {
            while (b->key != key) {
                b = b->next;
                if (b == (Bucket*)map->sentinel)
                    goto not_found;
            }
            target = b->val;
            goto done;
        }
    }

not_found:
    target = new SubTable(1);
    {
        unsigned long long valSlot = (unsigned long long)target;  // src: GUESS (low) (value slot passed to insert)
        BSTHashMap_InsertOrUpdate_fcad0((char*)((Struct_1401fa3f0_map*)map)->unk08, &key, &valSlot);
    }

done:
    BGSConstructCellBlocksMap_AddCellForm(target, cell, entryData, entryArg4, entryArg5);
    ++self->cellCount;
}
