// BGSLocalizedStrings: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLocalizedStrings.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSLocalizedStrings.cpp.
#include "types/BGSLocalizedStrings.h"
#include <windows.h>
#include <string.h>
#include "types/LocalizedStringTable.h"
#include "types/MemoryManager.h"
#include "types/Struct_14020e730.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_14020dd20_a_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14020dd20_a_el {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}
namespace {
// Struct_14020dd20_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020dd20_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14020dd20_entry_2) == 0x10, "Struct_14020dd20_entry_2 layout");
}
namespace {
// Struct_14020dd20_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020dd20_entry {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020dd20_entry) == 0x18, "Struct_14020dd20_entry layout");
}
extern "C" char DAT_142079550[];
extern "C" char DAT_142079580[];
extern "C" char* DAT_142079618;
extern "C" int DAT_1420795fc;
extern "C" int DAT_142079600;
extern "C" int DAT_142079604;
extern "C" void* DAT_1421a3e88;
extern "C" void* DAT_1421a3e90;
extern "C" void* DAT_1421a3e78;
extern "C" void sub_14020e220(void* dst /* src: GUESS (low) */, void* scratch /* src: GUESS (low) */, bool flag /* src: GUESS (low) */);
extern "C" void EmptyFunction_10e80(void* entry /* src: GUESS (low) */, void* field /* src: GUESS (low) */);
extern "C" void BSFixedString_Release(void* entry /* src: GUESS (low) */);
extern "C" void EmptyFunction_d7600(void* target /* src: GUESS (low) */);
extern "C" void operator_delete_sized(void* ptr /* src: GUESS (low) */, unsigned long long size /* src: GUESS (low) */);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr /* src: GUESS (low) */, unsigned long long size /* src: GUESS (low) */, unsigned long long count /* src: GUESS (low) */, void (*dtor)(void*));
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr /* src: GUESS (low) */, unsigned long long size /* src: GUESS (low) */, unsigned long long count /* src: GUESS (low) */, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));
extern "C" void* sub_14020e710(void* p /* src: GUESS (low) */);
extern "C" void EmptyElementDestructor_0ed20(void* p /* src: GUESS (low) */);
extern "C" unsigned long long sub_14020e020(void* obj /* src: GUESS (low) */, void* arr /* src: GUESS (low) */, void* out /* src: GUESS (low) */);
namespace {
struct ArrBlk {
    unsigned char a[0x40];
    unsigned long long b[2];
    int n;
};
}
namespace {
// Struct_1402102a0_map: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402102a0_map {
    unsigned char _pad_0[0x8];
    unsigned char hashTable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402102a0_map) == 0x10, "Struct_1402102a0_map layout");
}
namespace {
// Struct_1402102a0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402102a0_entry {
    void* key;                        // 00  src: GUESS (medium)
    void* stringTable;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402102a0_entry) == 0x18, "Struct_1402102a0_entry layout");
}
struct LocalizedStringTable;
struct MemoryManager;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void* LocalizedStringTable_ctor(LocalizedStringTable* self, const char* name, const char* ext, unsigned char cache, int index);
extern "C" char NiTPointerMap_SetAt(void* table, void* key, void* value);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int DAT_1421a3e84;

// sub_14020dd20  name: BGSLocalizedStrings::KillSDM  // src: FO4_PDB (?KillSDM@BGSLocalizedStrings@@YAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 4.1)
// Static teardown: destroys global table entries, tears down a 4x16-byte array, releases two globals.
// static
void BGSLocalizedStrings::KillSDM() {
    SKD_FN(14020dd20);
    char tmp0[0x10];
    char tmp1[0x10];
    // sub_14020e220 is ReleaseEntryArray (known name, comment only)
    sub_14020e220(g_BGSLocalizedStrings_KillSDM_data, tmp1, false);
    sub_14020e220(g_BGSLocalizedStrings_KillSDM_data_2, tmp1, false);
    Struct_14020dd20_entry* entry = (Struct_14020dd20_entry*)g_BGSLocalizedStrings_KillSDM_pEntry;  // src: GUESS (low) walks 0x18-byte table entries
    int count;  // src: GUESS (medium) entry count
    if (entry) {
        count = g_BGSLocalizedStrings_KillSDM_int;
        if (count) {
            do {
                --count;
                if (entry->next) {
                    EmptyFunction_10e80(entry, ((Struct_14020dd20_entry_2*)entry)->unk08);
                    entry->next = 0;
                    BSFixedString_Release(entry);  // BSFixedString::Release (known name, comment only)
                }
                ++entry;
            } while (count);
            count = g_BGSLocalizedStrings_KillSDM_int;
        }
    } else {
        count = 0;
        g_BGSLocalizedStrings_KillSDM_int = 0;
    }
    g_BGSLocalizedStrings_KillSDM_int_2 = count;
    g_BGSLocalizedStrings_KillSDM_int_3 = count;
    if (PLInfoMap) {
        ArrBlk arrBlock;  // src: GUESS (medium) 4-element array block
        // EHVectorConstructorIterator (known name, comment only)
        EHVectorConstructorIterator(&arrBlock, 0x10, 4, (void(__cdecl*)(void*))sub_14020e710, (void(__cdecl*)(void*))EmptyElementDestructor_0ed20);
        arrBlock.b[0] = 0;
        arrBlock.b[1] = 0;
        arrBlock.n = 0;
        // sub_14020e020 is TreeManager::Clear (known name, comment only)
        sub_14020e020(PLInfoMap, &arrBlock, tmp1);
        if (arrBlock.n) {
            unsigned int idx = arrBlock.n - 1;  // src: GUESS (medium) reverse index
            do {
                ARRAY_ELEMENT(Struct_14020dd20_a_el, arrBlock.a, idx)->unk08 = 0;
                ((int*)arrBlock.b)[idx] = 0;
                unsigned int prev = idx;  // src: GUESS (low) loop-exit check
                idx = idx - 1;
                if (!prev) break;
            } while (1);
            arrBlock.n = 0;
        }
        if (PLInfoMap)
            operator_delete_sized(PLInfoMap, 0x20);
        // CRT_EHVectorDestructorIterator (known name, comment only)
        CRT_EHVectorDestructorIterator(&arrBlock, 0x10, 4, EmptyElementDestructor_0ed20);
    }
    if (g_RegisterGroupPairRecords_ptr_2)
        operator_delete_sized(g_RegisterGroupPairRecords_ptr_2, 0x20);
    void* target = g_RegisterGroupPairRecords_ptr;  // src: GUESS (medium) released global object
    if (target) {
        EmptyFunction_d7600(target);
        operator_delete_sized(target, 1);
    }
    (void)tmp0;
}

// sub_1402102a0  name: BGSLocalizedStrings::GetOrCreateStringTable  // src: GUESS (confidence: medium) (hash lookup by file name, miss builds a table object from "<STRINGS>" path, records result in map)
// sub_1402102a0 -- get-or-load a DL/IL string table object for one file. `map` is {.., hash table at +8: mask+1 +0xc,
// sentinel +0x18, buckets +0x28} keyed by the file's BSFixedString name. Hit: returns the table object. Miss: takes the
// next table index (DAT_1421a3e84++), allocates a 0x38-byte table object and constructs it (sub_14020e730: opens
// "<STRINGS>/<name>_<language><ext>" and reads the directory, the data blob too when `cache`), then records it in the
// map (sub_14020e570). Returns the new object (null when the allocation failed -- recorded as such).
// Written for the strings host (hosts2).
// static
LocalizedStringTable* BGSLocalizedStrings::GetOrCreateStringTable(clib::BSTScatterTable* map /* src: GUESS (medium) */, clib::BSFixedString* name /* src: GUESS (medium) */, const char* ext /* src: GUESS (medium) */, unsigned char cache /* src: GUESS (medium) */) {
    SKD_FN(1402102a0);  // src: GUESS (confidence: low) (read off the code: name -> clib::BSFixedString)
    unsigned nameHash;  // src: GUESS (high)
    BSCRC32_CRC_8Bytes(&nameHash, (unsigned long long)*(char**)name);
    char* buckets = (char*)map->entries;
    if (buckets) {
        // walk the bucket chain for an existing entry keyed by the name
        Struct_1402102a0_entry* entry = &((Struct_1402102a0_entry*)buckets)[(nameHash & (unsigned)(map->capacity - 1))];  // src: GUESS (medium)
        if (entry->next) {
            do {
                if ((char*)entry->key == *(char**)name) return (LocalizedStringTable*)entry->stringTable;
                entry = (Struct_1402102a0_entry*)entry->next;
            } while ((char*)entry != (char*)map->sentinel);
        }
    }
    // miss: take the next table index and build a new table object
    int tableIndex = g_BGSLocalizedStrings_GetOrCreateStringTable_int++;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14020e730* tableObj = (Struct_14020e730*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
    Struct_14020e730* result = (Struct_14020e730*)(tableObj ? LocalizedStringTable_ctor((LocalizedStringTable*)tableObj, *(char**)name, ext, cache, tableIndex) : 0);  // src: GUESS (medium)
    // record the result even when null, so a failed load is remembered
    unsigned long long recorded = (unsigned long long)result;  // src: GUESS (medium)
    NiTPointerMap_SetAt(((Struct_1402102a0_map*)map)->hashTable, name, &recorded);
    return (LocalizedStringTable*)result;
}
