// BGSPackageDataNameMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPackageDataNameMap.h
#include "types/BGSPackageDataNameMap.h"
#include <intrin.h>
#include "types/TESCustomPackageData.h"
#include <stdint.h>
#include <windows.h>
#include "skd_ints.h"
#include "types/_nested.h"
#include "types/TESFile.h"
#include "global_names.h"  // global names
namespace {
// Struct_14049fcf0_dataList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049fcf0_dataList {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
}
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
// 140ce0980
namespace {
struct Elem16 {
    char* str;
    uint8_t key;
    uint8_t flags;
    uint8_t pad[6];
};

struct Arr24 {
    void* pad0;
    Elem16* data;
    void* pad1;
    uint32_t size;
};
}
namespace {
// Struct_14044cc70_srcEntry_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14044cc70_srcEntry_el {
    unsigned char name[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14044cc70_srcEntry_el) == 0x10, "Struct_14044cc70_srcEntry_el layout");
}
namespace {
// Struct_14044cc70_srcEntry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14044cc70_srcEntry {
    unsigned char _pad_0[0x8];
    unsigned char firstByte;                // 08  src: GUESS (low)
    unsigned char secondByte;                // 09  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_14044cc70_srcEntry) == 0x10, "Struct_14044cc70_srcEntry layout");
}
namespace {
// Struct_14044cc70_dstArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044cc70_dstArray {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14044cc70_dstArray) == 0x14, "Struct_14044cc70_dstArray layout");
}
namespace {
// Struct_14044cc70_newEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044cc70_newEntry {
    unsigned char _pad_0[0x8];
    unsigned char firstByte;                // 08  src: GUESS (low)
    unsigned char secondByte;                // 09  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_14044cc70_newEntry) == 0x10, "Struct_14044cc70_newEntry layout");
}
namespace {
}
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
namespace {
struct AllocFrame {
    void** vt;
    char* owner;
};
}
// Find-or-insert keyed table entry by byte key, then forward to sub_140eb1120 (tail call).
namespace {
// Struct_14044cf40_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044cf40_table {
    unsigned char _pad_0[0x8];
    unsigned char nameMap[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSPackageDataNameMap)
    unsigned int entryCount;                 // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14044cf40_table) == 0x1C, "Struct_14044cf40_table layout");
}
typedef unsigned long long u64;
extern "C" unsigned long long* BSFixedString_write(void* self, const char* str);  // 140eb1120
extern "C" unsigned int BSTArray_AllocateSlot_4d2e0(void* self, unsigned long long a2, unsigned long long a3, unsigned long long a4);  // 14044d2e0
namespace {
// Struct_14044cfe0_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044cfe0_entries {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14044cfe0_entries) == 0x18, "Struct_14044cfe0_entries layout");
}
namespace {
}
namespace {
// Struct_14044cfe0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044cfe0_entry {
    unsigned char _pad_0[0x8];
    unsigned char uniqueID;                // 08  src: GUESS (medium)
    unsigned char isPublic;                // 09  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_14044cfe0_entry) == 0x10, "Struct_14044cfe0_entry layout");
}
extern "C" char DAT_1418c44e8[];
namespace {

struct Entry {
    const char* name;
    unsigned char key;
    char pad[7];
};

struct Arr {
    void* unk0;
    Entry* data;
    void* unk10;
    unsigned int size;
};

__forceinline unsigned int FindKey(Arr* a, const unsigned char* pv) {
    unsigned int n = a->size;
    unsigned int i = 0;
    unsigned int idx = 0xFFFFFFFF;
    if (n) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            idx = i;
            if (a->data[i].key != *pv)
                idx = 0xFFFFFFFF;
            i++;
        } while (i < n);
    }
    return idx;
}

}
namespace {
// Struct_14044cea0_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14044cea0_unk08_el {
    unsigned char _pad_0[0x8];
    char unk08;                         // 08
    char unk09;                         // 09
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_14044cea0_unk08_el) == 0x10, "Struct_14044cea0_unk08_el layout");
}
namespace {
// Struct_14044cea0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14044cea0_table {
    unsigned char _pad_0[0x8];
    Struct_14044cea0_unk08_el* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14044cea0_table) == 0x20, "Struct_14044cea0_table layout");
}

// sub_14049fcf0  name: BGSPackageDataNameMap::BGSPackageDataNameMap  // src: FO4_PDB (??0BGSPackageDataNameMap@@QEAA@XZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
TESCustomPackageData* BGSPackageDataNameMap::Construct() {
    SKD_FN(14049fcf0);
    TESCustomPackageData* self = (TESCustomPackageData*)this;
    try {
        // Zeroes only the low dword of the vtable slot, as in the original.
        *(int*)self = 0;
        Struct_14049fcf0_dataList* dataList = (Struct_14049fcf0_dataList*)&self->data;  // src: GUESS (medium)
        BSTArrayHeapAllocator_ctor(dataList);
        BSTArrayBase_ctor(&dataList->unk10);
    } catch (...) {
        throw;
    }
    return self;
}

// sub_14044caa0  name: BGSPackageDataNameMap::Compare  // src: FO4_PDB (?Compare@BGSPackageDataNameMap@@QEBA_NAEAV1@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.1, 6.0 above the next one)
// sub_14044caa0: finds an element by byte key at +8 and removes it from the 16-byte element array.
bool BGSPackageDataNameMap::Compare(uint8_t key /* src: GUESS (high) */) {
    SKD_FN(14044caa0);
    Arr24* arr /* src: GUESS (high) */ = (Arr24*)this;
    uint32_t count = arr->size;  // src: GUESS (medium)
    uint32_t i = 0;
    uint32_t index = 0xFFFFFFFF;  // src: GUESS (medium) sentinel for not found
    if (count) {
        do {
            if (index != 0xFFFFFFFF)
                break;
            index = i;
            if (arr->data[i].key != key)
                index = 0xFFFFFFFF;
            ++i;
        } while (i < count);
    }
    bool found = (index != 0xFFFFFFFF);  // src: GUESS (medium)
    if (found) {
        Elem16* base = arr->data;
        if (count == 1) {
            // Single element: clear every string slot, then empty the array.
            if (base) {
                size_t remaining = count;  // src: GUESS (low)
                do {
                    BSFixedString_Release(&base->str);
                    ++base;
                    --remaining;
                } while (remaining);
                arr->size = 0;
            }
        } else {
            // Release the matched string, then shift the tail down over it.
            BSFixedString_Release(&base[index].str);
            _ReadWriteBarrier();
            BSTArrayBase_MoveItems(&arr->size, arr->data, index, index + 1, arr->size - index - 1, 0x10);
            --arr->size;
        }
    }
    return found;
}

// sub_14044cc70  name: BGSPackageDataNameMap::Copy  // src: FO4_PDB (?Copy@BGSPackageDataNameMap@@QEAAXAEAV1@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.0, gap 7.8)
// Clears a1's entry array, then re-adds each entry of a2 via the BSTArray allocator (sub_14044cc70).
__int64 BGSPackageDataNameMap::Copy(void* src__p) {
    SKD_FN(14044cc70);
    BGSPackageDataNameMap* dst /* src: GUESS (medium) */ = this;
    BGSPackageDataNameMap* src /* src: GUESS (medium) */ = (BGSPackageDataNameMap*)src__p;
    Struct_14044cc70_dstArray* dstArray = (Struct_14044cc70_dstArray*)&dst->nameMap;  // src: GUESS (medium) BSTArray header inside dst
    char* dstEntry = (char*)dst->nameMap.data;  // src: GUESS (medium)
    Struct_14044cc70_srcEntry* srcEntry = 0;  // src: GUESS (medium)
    char* srcEnd;  // src: GUESS (medium)
    __int64 result;  // src: GUESS (low)

    if (dstEntry) {
        unsigned oldCount = dst->nameMap.size;  // src: GUESS (medium)
        if (oldCount) {
            u64 remaining = oldCount;  // src: GUESS (medium)
            do {
                BSFixedString_Release(dstEntry);
                dstEntry += 0x10;
                --remaining;
            } while (remaining);
        }
        dstArray->count = 0;
    }

    unsigned srcCount = src->nameMap.size;  // src: GUESS (medium)
    if (srcCount) {
        srcEntry = (Struct_14044cc70_srcEntry*)src->nameMap.data;
        srcEnd = (char*)((Struct_14044cc70_srcEntry_el*)srcEntry)[(unsigned long long)srcCount].name;
    } else {
        srcEnd = 0;
    }

    AllocFrame frame;  // src: GUESS (low) allocator callback frame
    frame.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    frame.owner = (char*)dstArray;
    result = BSTArrayBase_SetAllocSize(&dstArray->count, &frame, dstArray->capacity, srcCount, 0x10);

    for (; (char*)srcEntry != srcEnd; ++srcEntry) {
        frame.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        frame.owner = (char*)dstArray;
        result = BSTArrayBase_AddUninitialized(&dstArray->count, &frame, dstArray->capacity, 0x10);
        frame.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
        if ((unsigned)result != 0xFFFFFFFFu) {
            Struct_14044cc70_newEntry* newEntry = (Struct_14044cc70_newEntry*)(*(char**)dstArray + 0x10LL * (unsigned)result);  // src: GUESS (medium)
            BSFixedString_ctor_b1040(newEntry, srcEntry);
            newEntry->firstByte = srcEntry->firstByte;
            result = srcEntry->secondByte;
            newEntry->secondByte = result;
        }
    }
    return result;
}

// sub_14044cf40  name: BGSPackageDataNameMap::SetName  // src: FO4_PDB (?SetName@BGSPackageDataNameMap@@QEAAXEPEBD@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 4.6)
// Find-or-insert keyed table entry by byte key, then forward to sub_140eb1120 (tail call).
u64* BGSPackageDataNameMap::SetName(char key /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */) {
    SKD_FN(14044cf40);
    Struct_14044cf40_table* table /* src: GUESS (medium) */ = (Struct_14044cf40_table*)this;
    unsigned int entryCount = table->entryCount;  // src: GUESS (medium) element count at +0x18
    char** buffer = (char**)&table->nameMap;  // src: GUESS (low) entry storage sub-object at +0x8
    unsigned int foundIdx = 0xFFFFFFFFu;  // src: GUESS (medium) 0xFFFFFFFF means not found
    unsigned int scanIdx = 0;  // src: GUESS (high) linear scan cursor
    if (entryCount) {
        do {
            if (foundIdx != 0xFFFFFFFFu) break;
            foundIdx = scanIdx;
            unsigned int candidate = scanIdx;  // src: GUESS (low) copy of current scan index
            scanIdx = scanIdx + 1;
            if (*(char*)(*buffer + (unsigned long long)candidate * 16 + 8) != key)
                foundIdx = 0xFFFFFFFFu;
        } while (scanIdx < entryCount);
    }
    if (foundIdx == 0xFFFFFFFFu) {
        // Not found: insert a new entry at the end of the scanned range and store the key byte.
        foundIdx = BSTArray_AllocateSlot_4d2e0(buffer, (unsigned long long)(unsigned char)key, (unsigned long long)name, scanIdx);
        *(char*)(*buffer + (unsigned long long)foundIdx * 16 + 8) = key;
    }
    return BSFixedString_write(*buffer + (unsigned long long)foundIdx * 16, name);
}

// sub_14044cfe0  name: BGSPackageDataNameMap::Load  // src: LE_MAP (?Load@BGSPackageDataNameMap@@QAEXPAVTESFile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reads a chunk-tagged record stream from a2 and fills the 16-byte entries of the table at a1+8.
__int64 BGSPackageDataNameMap::Load(TESFile* file /* src: GUESS (medium) */) {
    SKD_FN(14044cfe0);
    __int64 status;  // src: GUESS (medium) (holds first record signature, then return value)
    Struct_14044cfe0_entries* entries;  // src: GUESS (low) (pointer to the table fields at this+8)
    unsigned entryIndex;  // src: GUESS (medium) (index returned by the table allocator)
    Struct_14044cfe0_entry* entry;  // src: GUESS (medium) (16-byte table entry)
    unsigned nextChunkId;  // src: GUESS (medium) (next chunk tag read after the entry)
    unsigned long long recordName;  // src: GUESS (low) (8-byte name copied into the entry)
    unsigned short flags;  // src: GUESS (medium) (low byte set to 0x1FF, high byte holds a flag)
    void* allocArgs[4];  // src: GUESS (medium) (allocator functor: vtable plus table pointer)
    unsigned char nameBuffer[272];  // src: GUESS (medium) (sub-record text buffer, 0x104 bytes)
    unsigned value;  // src: GUESS (medium) (4-byte flag read from the stream)
    allocArgs[2] = (void*)0xFFFFFFFFFFFFFFFEull;
    status = file->GetCurrentSubRecordType();  // src: GUESS (low)  // TESFile::GetCurrentSubRecordType
    if ((unsigned)status == 0x4D414E55) {
        entries = (Struct_14044cfe0_entries*)&this->nameMap;
        do {
            recordName = 0;
            flags = 0x1FF;
            file->ReadData(&flags, 1u);  // TESFile::ReadData
            file->NextChunk();  // TESFile::NextChunk
            if (file->GetCurrentSubRecordType() == 0x4D414E42) {
                file->ReadData(nameBuffer, 0x104u);
                file->NextChunk();
                BSFixedString_write(&recordName, (const char*)nameBuffer);
            }
            if (file->GetCurrentSubRecordType() == 0x4D414E50) {
                value = 0;
                file->ReadData(&value, 4u);
                if (*(unsigned char*)&file->isBigEndian)
                    value = _byteswap_ulong(value);
                file->NextChunk();
                ((unsigned char*)&flags)[1] = value == 1;
            }
            allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocArgs[1] = entries;
            entryIndex = BSTArrayBase_AddUninitialized(&entries->count, allocArgs, entries->capacity, 0x10);
            allocArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
            if (entryIndex != 0xFFFFFFFFu) {
                entry = &((Struct_14044cfe0_entry*)(*(char**)entries))[(unsigned long long)entryIndex];
                BSFixedString_ctor_b1040(entry, &recordName);
                entry->uniqueID = ((unsigned char*)&flags)[0];
                entry->isPublic = ((unsigned char*)&flags)[1];
            }
            nextChunkId = file->GetCurrentSubRecordType();  // TESFile::GetCurrentSubRecordType
            status = ((__int64 (*)(void* self))BSFixedString_Release)(&recordName);  // src: GUESS (low)  // BSFixedString::Release
        } while (nextChunkId == 0x4D414E55);
    }
    return status;  // src: GUESS (low)
}

// sub_14044ce20  name: BGSPackageDataNameMap::GetName  // src: FO4_PDB (BGSPackageDataNameMap::GetName, Diaphora partial match (Same constants related matches, ratio 0.610) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14044ce20: look up string name by byte key in 16-byte entry array, returning "<unknown>" if not found
// Draft fk04 checked line by line against the retail asm (2026-11-25); it was a trap stub.
const char* BGSPackageDataNameMap::GetName(unsigned char byteKey /* src: GUESS (medium) */) {
    SKD_FN(14044ce20);
    Arr* table = (Arr*)this;
    unsigned int idx = FindKey(table, &byteKey);
    if (idx != 0xFFFFFFFF)
        return table->data[idx].name;
    return str_Unknown_copy2;
}

// sub_14044cea0  name: BGSPackageDataNameMap::SetPublic  // src: FO4_PDB (?SetPublic@BGSPackageDataNameMap@@QEAAXE_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.6, 6.3 above the next one)
void* BGSPackageDataNameMap::SetPublic(char key /* src: GUESS (low) */, char val /* src: GUESS (low) */) {
    SKD_FN(14044cea0);
    Struct_14044cea0_table* table /* src: GUESS (medium) */ = (Struct_14044cea0_table*)this;
    unsigned int count = table->count;  // src: GUESS (high) (entry count at +0x18)
    unsigned int found = 0xFFFFFFFFu;  // src: GUESS (medium) (matching slot index, or -1 if none)
    unsigned int i = 0;  // src: GUESS (high) (scan index)
    if (count) {
        for (;;) {
            unsigned int cur = i;  // src: GUESS (low) (copy of scan index, unused)
            (void)cur;
            if (found != 0xFFFFFFFFu) break;
            found = i;
            // Each entry is 16 bytes; the key byte sits at +8 and the value byte at +9.
            if (table->entries[(unsigned long long)i].unk08 != key)
                found = 0xFFFFFFFFu;
            i++;
            if (i >= count) break;
        }
    }
    if (found == 0xFFFFFFFFu) {
        // No matching entry: allocate a new slot and store the key there.
        found = ((unsigned int (*)(void* rcx))BSTArray_AllocateSlot_4d2e0)(&table->entries);
        table->entries[(unsigned long long)found].unk08 = key;
    }
    table->entries[(unsigned long long)found].unk09 = val;
    return table->entries;
}
