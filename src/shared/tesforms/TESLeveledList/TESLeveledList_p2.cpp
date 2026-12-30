// TESLeveledList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESLeveledList.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESLeveledList.cpp.
#include "types/MemoryManager.h"
#include "types/TESLeveledList.h"
#include "types/TESBoundObject.h"
#include <string.h>
#include <stddef.h>
#include <math.h>
#include <intrin.h>
#include <stdint.h>
#include "types/TESLevCharacter.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include <windows.h>
#include "types/TESGlobal.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include <new>
#include "types/ContainerEntryRecord.h"

namespace {
// Struct_TESLeveledList_entries_unk00_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_TESLeveledList_entries_unk00_el {
    long long unk00;                    // 00
    short unk08;                        // 08
    unsigned short unk0A;               // 0A
    unsigned char _pad_C[0x4];
    long long unk10;  // 10
};
}

namespace {
// Struct_1401e90f0_itemTable_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1401e90f0_itemTable_el {
    void* form;                        // 00  src: GUESS (medium)
    short count;                        // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    long long itemExtra;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_1401e90f0_buf_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1401e90f0_buf_el {
    void* form;                        // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x1C];         // 0C
};
}

namespace {
// Struct_1401e98e0_data_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401e98e0_data_b {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1401e90f0_local_78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401e90f0_local_78 {
    unsigned char _pad_0[0x1A];
    char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x15];
    unsigned char leveledList[0x8];  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e90f0_local_78) == 0x38, "Struct_1401e90f0_local_78 layout");
}

namespace {
// Struct_1401e8d20_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e8d20_item {
    unsigned char _pad_0[0x1A];
    char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x15];
    unsigned char leveledList[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e8d20_item) == 0x38, "Struct_1401e8d20_item layout");
}

namespace {
// Struct_1401e9d60_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e9d60_entry {
    unsigned int formID;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    void* subPtr;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1401e9d60_entry) == 0x18, "Struct_1401e9d60_entry layout");
}

// Opaque_1401e9610_removed__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e9610_removed__p;

// Opaque_1401e9d60_subPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e9d60_subPtr;

namespace {
// Struct_1401e90f0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e90f0_e {
    unsigned char _pad_0[0x8];
    unsigned int count;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1401e90f0_e) == 0x10, "Struct_1401e90f0_e layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void operator_delete_array_sized(void* p, size_t size);  // 1415a7f50
extern "C" void operator_delete_sized(void* p, size_t size);  // 1415a743c
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstsz, const void* src, size_t n);  // 14010c240
namespace {
struct TagScope {
    unsigned saved;
    TagScope() : saved(core1_tlsAllocTag) { core1_tlsAllocTag = 0x65; }
    ~TagScope() { core1_tlsAllocTag = saved; }
};

struct Rec {
    long long a;
    unsigned short b, c;
    void* d;
    Rec() : a(0), b(1), c(1), d(0) {}
    ~Rec() {
        TagScope t;
        operator_delete_sized(d, 0x18);
    }
    static void* operator new[](size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, 0);
    }
    static void operator delete[](void* p, size_t sz) { operator_delete_array_sized(p, sz); }
};
}
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" unsigned short Actor_GetLevel(long long);  // 1406797a0
extern "C" long long DAT_143230778;
extern "C" float DAT_142079008;
extern "C" float DAT_142078fc0;
extern "C" float DAT_142078fa8;
extern "C" float DAT_142078fd8;
extern "C" float DAT_142078f60;
extern "C" float DAT_142078f48;
extern "C" float DAT_142078f78;
extern "C" float DAT_142078f90;
extern "C" float DAT_142078ff0;
extern "C" void TESLeveledList_CalculateCurrentForm(TESLeveledList* self, unsigned short level, long long* out_item, short* out_n, long long* out_aux, char recurse, int mode, char clampToPlayer);  // 1401e8d20
typedef long long (*VF)(...);
extern "C" void BSTArrayBase_InitialReserve(unsigned*, void*, int, unsigned);  // 140ce09f0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void TESLeveledList_AddCalcedObject(void*, long long*, unsigned, long long);  // 1401e98e0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" __int64 LEVELED_OBJECT_dtor(char* self);  // 1401e8790
extern "C" void LEVELED_OBJECT_ctor(char* self);  // 1401ea700
namespace {
struct Elem {
    uint64_t f0;
    uint16_t f8;
    uint16_t fA;
    uint32_t fC;
    uint64_t f10;

    Elem() {
        LEVELED_OBJECT_ctor((char*)this);
    }
    ~Elem() {
        LEVELED_OBJECT_dtor((char*)this);
    }

    static void* operator new[](size_t size) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete[](void* p, size_t) noexcept {
        ((void (*)(__int64 aw1))operator_delete_array_sized)((__int64)p);
    }
};

struct IndexArray {
    uint64_t pad0;
    uint8_t* data;
    uint64_t pad10;
    uint32_t size;
};
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, long long ctx);  // 1401e6d00
struct ScrapArray;
struct IAllocatorFunctor;
struct IAllocatorFunctor_1401e9d60;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor_1401e9d60* alloc, unsigned cap, unsigned arg);  // 140ce0a20
struct ScrapArray_1401e9d60;
extern "C" void ContainerItemExtra_InitItem(void* p, void* ctx);  // 140155dd0
extern "C" void TESLeveledList_RemoveArrayIndices(TESLeveledList* a, void* b);  // 1401e9610
extern "C" void* RTDynamicCast_a97da(void* obj, long from, void* to_r8, void* to_r9, int extra);  // 1415a97da
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_1420dcb20[];
extern "C" char DAT_1420db9f8[];
extern "C" unsigned char DAT_1421a3788;
extern "C" unsigned DAT_14369a278;
struct ScrapArray_1401e9d60 {
    void* h;
    char* data;
    unsigned n;
};
struct IAllocatorFunctor_1401e9d60 {
    void* vt;
    ScrapArray_1401e9d60* arr;
};
namespace {
struct TagScope_1401e9d60 {
    unsigned* p;
    unsigned old;
    TagScope_1401e9d60(unsigned* q) : p(q), old(*q) { *q = 0x65; }
    ~TagScope_1401e9d60() { *p = old; }
};
}
// TESGlobal in sub_1401e8880: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)
#pragma optimize("t", on)
// Opaque_1401e97f0_newArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e97f0_newArray;
// Opaque_1401e97f0_oldArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e97f0_oldArray;
// Opaque_1401e97f0_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e97f0_value;
struct MemoryManager;
namespace {
struct MMGuard {
    char* mm;
    const void* p;
    __forceinline ~MMGuard() { ((MemoryManager*)mm)->Deallocate((void*)p, 0); }
};
struct Q8 {
    unsigned long long q;
    __forceinline static void* operator new[](size_t s) { return (void*)s; }
};
}
struct ContainerEntryRecord;
namespace {
// Struct_1401e98e0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401e98e0_data {
    unsigned char _pad_0[0x10];
    unsigned char itemExtra[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e98e0_data) == 0x18, "Struct_1401e98e0_data layout");
}
extern "C" bool ContainerItemExtra_IsDefault(const void*);  // 140155ef0
extern "C" bool ContainerItemExtra_Compare(ContainerEntryRecord*, const ContainerEntryRecord*);  // 140155ea0
extern "C" char* ContainerItemExtra_ctor(void*);  // 140155d10
extern "C" void ContainerItemExtra_Copy(void*, void*);  // 140155ed0
// 140ce0a20
namespace {
struct Entry {
    void* form;
    int count;
    unsigned pad;
    unsigned char xl[0x18];
};
struct ScrapArr {
    void* heap;
    Entry* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
struct Functor {
    void** vt;
    ScrapArr* arr;
    __forceinline Functor(ScrapArr* a) : vt(((void**)vtbl_1417efb40)), arr(a) {}
    __forceinline ~Functor() { vt = ((void**)vtbl_1417e1408); }
};
}
namespace {
// Struct_1401e9a80_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401e9a80_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_1401e9a80_unk08_el) == 0x28, "Struct_1401e9a80_unk08_el layout");
}
namespace {
// Struct_1401e9a80_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e9a80_entry {
    void* form;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char itemExtra[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e9a80_entry) == 0x18, "Struct_1401e9a80_entry layout");
}
namespace {
// Struct_1401e9a80_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e9a80_list {
    unsigned char _pad_0[0x8];
    Struct_1401e9a80_unk08_el* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int entryCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401e9a80_list) == 0x20, "Struct_1401e9a80_list layout");
}
struct ScrapArr_1401e9a80;
// sub_1401e9fc0: returns a1 + 0x30 for form types 0x2C, 0x35, or 0x52, else nullptr
namespace {
// Struct_1401e9fc0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401e9fc0_a1_2 {
    unsigned char _pad_0[0x30];
    unsigned char leveledList[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e9fc0_a1_2) == 0x38, "Struct_1401e9fc0_a1_2 layout");
}
namespace {
// Struct_1401e9fc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e9fc0_a1 {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESForm)
};
static_assert(sizeof(Struct_1401e9fc0_a1) == 0x1B, "Struct_1401e9fc0_a1 layout");
}
namespace {
// Struct_1401e9ff0_mem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e9ff0_mem {
    unsigned long long keepCount;           // 00  src: GUESS (low)
    unsigned char entries[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e9ff0_mem) == 0x10, "Struct_1401e9ff0_mem layout");
}
namespace {
// Struct_1401e9ff0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401e9ff0_self {
    unsigned char _pad_0[0x12];
    unsigned char numEntries;                // 12  src: GUESS (low) (field of TESLeveledList)
    unsigned char scriptAddedCount;                // 13  src: GUESS (low) (field of TESLeveledList)
};
static_assert(sizeof(Struct_1401e9ff0_self) == 0x14, "Struct_1401e9ff0_self layout");
}
namespace {
// Struct_1401e9ff0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e9ff0_d {
    unsigned long long form;           // 00  src: GUESS (medium)
    unsigned short count;               // 08  src: GUESS (medium)
    unsigned short level;               // 0A  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long itemExtra;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1401e9ff0_d) == 0x18, "Struct_1401e9ff0_d layout");
}
namespace {
// Struct_1401e9ff0_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e9ff0_ent {
    unsigned long long form;           // 00  src: GUESS (medium)
    unsigned short count;               // 08  src: GUESS (medium)
    unsigned short level;               // 0A  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long itemExtra;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1401e9ff0_ent) == 0x18, "Struct_1401e9ff0_ent layout");
}
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count,
                                            void (*ctor)(void*), void (*dtor)(void*));
namespace {
struct TagScope_1401e9ff0 {
    unsigned* p;
    unsigned old;
    __forceinline TagScope_1401e9ff0(unsigned v) : p(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *p = v; }
    __forceinline ~TagScope_1401e9ff0() { *p = old; }
};
__forceinline void* mm_alloc(unsigned long long sz) {
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, 0);
}
__forceinline void mm_free(void* p) {
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    MemoryManager_Instance_cbuffer.Deallocate(p, 0);
}
}
extern "C" void TESLeveledList_RemoveAllScriptAddedLeveledObjects();  // 1401e9ff0

// sub_1401e8a60  name: TESLeveledList::AddLeveledObject  // src: FO4_PDB (order: between 1401e88f0 and 1401e90f0; position, no other candidate close, 1 direct neighbour paired; FO4 size 663, here 684)
// sub_1401e8a60: insert a 24-byte keyed record (value a4, ids a2/a3, extra a5) into the sorted record array of a1
// (array ptr +8, count +0x12, index-pointer count +0x13, index-pointer table +0x18), growing the array when no
// free slot exists. Runs under allocation tag 0x65. Returns the new record.
char* TESLeveledList::AddLeveledObject(unsigned short key /* src: GUESS (medium) */, unsigned short aux /* src: GUESS (low) */, TESBoundObject* value /* src: GUESS (medium) */, long long extra /* src: GUESS (medium) */) {
    SKD_FN(1401e8a60);
    TagScope tag;  // src: GUESS (low) RAII guard for the allocation tag
    Rec* records = (Rec*)this->entries.unk00;  // src: GUESS (high)
    unsigned char idx = 0;  // src: GUESS (medium) insertion index
    bool found = false;  // src: GUESS (medium) free slot located
    if (records) {
        unsigned char count = this->numEntries;  // src: GUESS (high)
        if (count) {
            for (;;) {
                if (records[idx].c > key)
                    break;
                if (!records[idx].a) {
                    found = true;
                    break;
                }
                if (++idx >= count)
                    break;
            }
        }
    }
    Rec* newArr;  // src: GUESS (medium)
    if (found) {
        newArr = records;
    } else {
        newArr = new Rec[(size_t)this->numEntries + 1];
    }
    Rec* slot = newArr + idx;  // src: GUESS (medium) new record
    slot->a = (long long)value;
    slot->c = key;
    slot->b = aux;
    slot->d = (void*)extra;
    if (newArr != records) {
        // grow: copy the prefix, then the tail, then fix up index pointers
        if (idx)
            crt_memcpy_s_0c240(newArr, 0x18 * ((size_t)this->numEntries + 1), records, 0x18 * (size_t)idx);
        unsigned char cnt = this->numEntries;  // src: GUESS (medium)
        if (idx < cnt)
            crt_memcpy_s_0c240(slot + 1, 0x18 * ((unsigned)cnt + 1), records + idx, 0x18 * ((size_t)cnt - idx));
        if (this->scriptAddedCount) {
            unsigned k = 0;  // src: GUESS (medium)
            do {
                u64* ptr = &((unsigned long long*)this->scriptAddedEntries)[(size_t)k];  // src: GUESS (medium)
                unsigned long long off = (*ptr - (unsigned long long)records) / 0x18;  // src: GUESS (medium)
                unsigned long long newIdx = (off < idx) ? off : off + 1;  // src: GUESS (medium)
                *ptr = (unsigned long long)(newArr + newIdx);
                ++k;
            } while (k < this->scriptAddedCount);
        }
        memset(records, 0, 0x18 * (size_t)this->numEntries);
        this->entries.unk00 = newArr;
        ++this->numEntries;
        if (records)
            delete[] records;
    }
    return (char*)slot;
}

// sub_1401e8d20  name: TESLeveledList::CalculateCurrentForm  // src: LE_MAP (?CalculateCurrentForm@TESLeveledList@@QAEXGAAPAVTESForm@@AAGAAPAVContainerItemExtra@@_NH3@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 5.2)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1401e8d20 -- weighted pick from a table of 0x18-byte entries (u16 weight/level at +10, selection span at +8, item at +0,
// aux ptr at +0x10): computes a target level (random between two linear fits when the +0x11 flag is set, else clamped to the
// caller level), scans the entries to find the eligible window, picks one entry at random inside it and, for nested containers
// of the right form type, recurses into them. Outputs: item (*out_item), count/weight (*out_n), aux ptr (*out_aux).
void TESLeveledList::CalculateCurrentForm(unsigned short level, long long* out_item, short* out_n, long long* out_aux, char recurse, int mode, char clampToPlayer) {
    SKD_FN(1401e8d20);
    TESLeveledList* const self_ = this;
    unsigned windowWeight = 0;
    *out_item = 0;
    *out_n = 0;
    *out_aux = 0;
    unsigned short local_level = level;
    s64* local_item = out_item;
    short* local_n = out_n;
    unsigned char chance = ((long long (*)(void*))(*(const TESLeveledList_vtbl**)(this))->GetChanceNone)(this);
    if (chance != 0) {
        void* rng = GetSharedRandomGenerator();
        unsigned r = BSRandom_UnsignedInt((unsigned*)rng, 0xffffffff);
        if (r % 100 < (unsigned)chance) return;
    }
    unsigned baseLevel = level;
    unsigned targetLevel;
    if ((this->llFlags & 8) == 0) {
        targetLevel = baseLevel;
        if (clampToPlayer != 0) {
            unsigned short pl = Actor_GetLevel(g_pPlayer);
            if ((unsigned)pl < (unsigned)level) targetLevel = pl;
        }
    } else {
        unsigned short pl = Actor_GetLevel(g_pPlayer);
        float lootExponent = fSpecialLootWeighting;
        float maxLevel = fSpecialLootMaxPCLevelMult * (float)pl + fSpecialLootMaxPCLevelBase + fSpecialLootMaxZoneLevelBase;
        float minLevel = fSpecialLootMinPCLevelMult * (float)pl + fSpecialLootMinPCLevelBase + fSpecialLootMinZoneLevelBase + fSpecialLootMinZoneLevelMult * (float)baseLevel;
        float maxZoneLevel = fSpecialLootMaxZoneLevelMult * (float)baseLevel;
        void* rng = GetSharedRandomGenerator();
        unsigned rv = BSRandom_UnsignedInt((unsigned*)rng, 0xffffffff);
        lootExponent = powf((float)rv * 2.3283064e-10f, lootExponent);
        targetLevel = (unsigned)(int)(lootExponent * ((maxLevel + maxZoneLevel) - minLevel) + minLevel);
    }
    unsigned levelFloor;
    if ((((this->llFlags & 1) != 0) && (mode == 0)) || (levelFloor = targetLevel, mode == 1)) {
        int iv = ((long long (*)(void*))(*(const TESLeveledList_vtbl**)(this))->GetLevDifferenceMax)(this);
        levelFloor = 0xffffffff;
        if (iv != 0) levelFloor = baseLevel - iv;
    }
    long long tbl = (long long)this->entries.unk00;
    bool exactMatch = mode == 2;
    unsigned long long pickIndex = 0xffffffff;
    unsigned long long eligibleCount = 1;
    bool bVar2 = false;
    if (tbl != 0) {
        unsigned long long entryIndex = 0;
        unsigned uVar5b = windowWeight;
        if (self_->numEntries != 0) {
            unsigned windowStart;
            unsigned char nextIndex;
            do {
                windowStart = pickIndex;
                char runLength = eligibleCount;
                if ((char)uVar5b != 0) break;
                char previousIndex = entryIndex;
                unsigned short entryLevel = ((Struct_TESLeveledList_entries_unk00_el*)tbl)[entryIndex].unk0A;
                unsigned entryLevelWide = entryLevel;
                unsigned bestLevel = levelFloor;
                windowStart = windowWeight;
                if ((int)targetLevel < (int)(unsigned)entryLevel) {
                    if (exactMatch) {
                        if (levelFloor == targetLevel) {
                            runLength = 1;
                            pickIndex = 0xffffffff;
                        }
                        windowStart = 0;
                        if (levelFloor != targetLevel) windowStart = windowWeight;
                        bestLevel = entryLevel;
                        if (levelFloor != targetLevel) bestLevel = levelFloor;
                        exactMatch = false;
                        targetLevel = entryLevelWide;
                        goto lab;
                    }
                    uVar5b = 1;
                    entryIndex = pickIndex;
                } else {
                lab:
                    levelFloor = bestLevel;
                    if ((entryLevelWide <= windowStart) || ((windowStart != 0 && bVar2))) {
                        eligibleCount = (unsigned long long)(unsigned char)(runLength + 1);
                        entryIndex = pickIndex;
                        windowWeight = windowStart;
                    } else {
                        eligibleCount = 1;
                        windowWeight = entryLevel;
                        if ((int)bestLevel <= (int)entryLevelWide) bVar2 = true;
                    }
                }
                windowStart = entryIndex;
                nextIndex = previousIndex + 1;
                pickIndex = entryIndex;
                entryIndex = nextIndex;
            } while (nextIndex < self_->numEntries);
            if (windowStart < 0x100) {
                void* rng = GetSharedRandomGenerator();
                pickIndex = BSRandom_UnsignedInt((unsigned*)rng, 0xffffffff);  // retail edx = -1
                pickIndex = (int)((pickIndex & 0xffffffff) % eligibleCount) + windowStart;
                Struct_1401e8d20_item* item = (Struct_1401e8d20_item*)((Struct_TESLeveledList_entries_unk00_el*)tbl)[pickIndex].unk00;
                short entryCount = ((Struct_TESLeveledList_entries_unk00_el*)tbl)[pickIndex].unk08;
                long long aux = ((Struct_TESLeveledList_entries_unk00_el*)tbl)[pickIndex].unk10;
                unsigned char bt;
                if (item != 0 && (bt = item->formType - 0x2c, bt < 0x27) &&
                    ((0x4000000201ULL >> ((unsigned long long)bt & 0x3f) & 1) != 0) && ((&item->leveledList) != nullptr && recurse != 0)) {
                    TESLeveledList* sub = (TESLeveledList*)&item->leveledList;
                    item = 0;
                    short nestedCount = 0;
                    long long aux2 = 0;
                    sub->CalculateCurrentForm(local_level, (long long*)&item, &nestedCount, &aux2, recurse, mode, clampToPlayer);
                    entryCount = entryCount * nestedCount;
                    if (aux2 != 0) aux = aux2;
                }
                *local_item = (long long)item;
                *local_n = entryCount;
                *out_aux = aux;
            }
        }
    }
}

// sub_1401e90f0  name: TESLeveledList::CalculateCurrentFormList  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1401e90f0 - recursively enumerate a leveled-list / container's resolved
// contents into the caller's accumulator (outList). Picks the count (clamped to
// the entry's max level reqLevel+0x12 table), rolls the leveled list (chance
// list+0x20 vs rand%100 for "use-all" lists), recurses into nested lists
// (type ',' / '5' / 'R' or the 0x2c-relative mask), and appends leaf items via
// sub_1401e98e0 using a scratch BSScrapArray.
void TESLeveledList::CalculateCurrentFormList(unsigned short reqLevel /* src: GUESS (medium) */, unsigned short count /* src: GUESS (medium) */, long long outList /* src: GUESS (medium) */, int mode /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1401e90f0);
    if (count == 0)
        return;

    unsigned short level = (reqLevel != 0) ? reqLevel : 1;  // src: GUESS (low)
    unsigned short maxCount = 0;  // src: GUESS (low)
    unsigned short clampedLevel = level;  // src: GUESS (low)
    if (((this->llFlags & 1) != 0 && mode == 0) || mode == 1) {
        if ((long long)this->entries.unk00 != 0 && this->numEntries != 0) {
            unsigned short* entry = (unsigned short*)((long long)this->entries.unk00 + 10);  // src: GUESS (low)
            unsigned long long remaining = this->numEntries;
            do {
                unsigned short entryCount = *entry;  // src: GUESS (low)
                if (*entry <= maxCount)
                    entryCount = maxCount;
                maxCount = entryCount;
                entry += 0xc;
                remaining = remaining - 1;
            } while (remaining != 0);
        }
        if (maxCount < level)
            clampedLevel = maxCount;
    }

    // ONE 0x20 BSScrapArray (retail rsp0-0x58): {alloc, buf, cap} + its size block sizeBlock at +0x18 (rsp0-0x40);
    // the recursive call / sub_1401e98e0 read and grow the size at +0x18
    struct {
        long long f58;
        long long buf;
        unsigned f48;
        unsigned pad;
        unsigned sz[2];
    } anchor;
    static_assert(sizeof(anchor) == 0x20, "retail size");
    anchor.f58 = 0;
    anchor.buf = 0;
    anchor.f48 = 0;
    unsigned(&sizeBlock)[2] = anchor.sz;
    void* functor[2];
    unsigned short savedCount = count;  // restored after calls that clobber param_3 (src: GUESS (low))
    long long savedOut = outList;

    BSTArrayBase_ctor((char*)sizeBlock);
    functor[0] = vtbl_1417efb40;
    functor[1] = &anchor;
    BSTArrayBase_InitialReserve(sizeBlock, functor, 0x10, 0x28);
    functor[0] = vtbl_1417e1408;

    char result = ((VF)(*(const TESLeveledList_vtbl**)((long long*)this))->GetMultCalc)((long long*)this);  // class: RECORDED (receiver seen in the original game)
    if (result == '\0') {
        long long *pickedItem = 0, *pickedAux = 0;
        short local_res10 = 0;
        if ((this->llFlags & 4) == 0) {
            ((void (*)(TESLeveledList*, unsigned short, long long**, short*, long long**, int, int, unsigned char))TESLeveledList_CalculateCurrentForm)(this, clampedLevel, &pickedItem, &local_res10, &pickedAux, 0, mode, flag);  // src: GUESS (low)
            long long* pickedForm = pickedItem;
            short pickedCount = local_res10;
            if (pickedItem != 0 && (count = savedCount, local_res10 != 0)) {
                result = ((Struct_1401e90f0_local_78*)pickedItem)->formType;
                if ((result == ',' || result == '5' || result == 'R') && pickedItem + 6 != 0) {
                    ((TESLeveledList*)&((Struct_1401e90f0_local_78*)pickedItem)->leveledList[0])->CalculateCurrentFormList(level, local_res10, (long long)&anchor, mode, flag);  // src: GUESS (low)
                    count = savedCount;
                } else {
                    result = ((VF)(*(const TESForm_vtbl**)pickedItem)->IsBoundObject)(pickedItem);  // class: RECORDED (receiver seen in the original game)
                    count = savedCount;
                    if (result != '\0') {
                        TESLeveledList_AddCalcedObject(&anchor, pickedForm, pickedCount, (long long)pickedAux);
                        count = savedCount;
                    }
                }
            }
        } else {
            long long u = (long long)GetSharedRandomGenerator();
            unsigned roll = BSRandom_UnsignedInt((unsigned*)u, 0xffffffff);  // src: GUESS (low)
            unsigned char entryIndex = ((VF)(*(const TESLeveledList_vtbl**)((long long*)this))->GetChanceNone)((long long*)this);  // class: RECORDED (receiver seen in the original game)
            long long itemTable;
            if ((unsigned)entryIndex <= roll % 100 && (itemTable = (long long)this->entries.unk00, itemTable != 0) &&
                (entryIndex = 0, count = savedCount, (char)this->numEntries != '\0')) {
                do {
                    unsigned long long idx = entryIndex;
                    long long* pickedForm = *(long long**)&((Struct_1401e90f0_itemTable_el*)itemTable)[idx].form;
                    short pickedCount = ((Struct_1401e90f0_itemTable_el*)itemTable)[idx].count;
                    long long entryAux = ((Struct_1401e90f0_itemTable_el*)itemTable)[idx].itemExtra;
                    if (pickedForm != 0 && pickedCount != 0) {
                        unsigned char formTypeOffset = ((Struct_1401e90f0_local_78*)pickedForm)->formType - 0x2c;
                        if (formTypeOffset < 0x27 && (0x4000000201ULL >> (formTypeOffset & 0x3f) & 1) != 0 && pickedForm + 6 != 0) {
                            ((TESLeveledList*)&((Struct_1401e90f0_local_78*)pickedForm)->leveledList[0])->CalculateCurrentFormList(level, pickedCount, (long long)&anchor, mode, flag);  // src: GUESS (low)
                        } else {
                            result = ((VF)(*(const TESForm_vtbl**)pickedForm)->IsBoundObject)(pickedForm);  // class: RECORDED (receiver seen in the original game)
                            if (result != '\0')
                                TESLeveledList_AddCalcedObject(&anchor, pickedForm, pickedCount, entryAux);
                        }
                    }
                    entryIndex = entryIndex + 1;
                    count = savedCount;
                } while (entryIndex < this->numEntries);
            }
        }
        unsigned long long i = 0;
        if (sizeBlock[0] != 0) {
            unsigned ni;
            do {
                Struct_1401e90f0_e* e = (Struct_1401e90f0_e*)&((Struct_1401e90f0_buf_el*)anchor.buf)[i];
                e->count = (int)e->count * (unsigned)count;
                ni = (int)i + 1;
                i = ni;
            } while (ni < sizeBlock[0]);
        }
    } else if (count != 0) {
        unsigned long long cnt = count;
        do {
            long long *pickedAux = 0, *pickedItem = 0;
            unsigned short rolledCount = 0;
            ((void (*)(TESLeveledList*, unsigned short, long long**, short*, long long**, int, int, unsigned char))TESLeveledList_CalculateCurrentForm)(this, clampedLevel, &pickedAux, (short*)&rolledCount, &pickedItem, 0, mode, flag);  // src: GUESS (low)
            long long* pickedForm = pickedAux;
            unsigned short uv = rolledCount;
            if (pickedAux != 0 && rolledCount != 0) {
                result = ((Struct_1401e90f0_local_78*)pickedAux)->formType;
                if ((result == ',' || result == '5' || result == 'R') && pickedAux + 6 != 0) {
                    ((TESLeveledList*)&((Struct_1401e90f0_local_78*)pickedAux)->leveledList[0])->CalculateCurrentFormList(level, rolledCount, (long long)&anchor, mode, flag);  // src: GUESS (low)
                } else {
                    result = ((VF)(*(const TESForm_vtbl**)pickedAux)->IsBoundObject)(pickedAux);  // class: RECORDED (receiver seen in the original game)
                    if (result != '\0')
                        TESLeveledList_AddCalcedObject(&anchor, pickedForm, uv, (long long)pickedItem);
                }
            }
            cnt = cnt - 1;
        } while (cnt != 0);
    }

    unsigned long long i = 0;
    if (sizeBlock[0] != 0) {
        unsigned ni;
        do {
            TESLeveledList_AddCalcedObject((void*)savedOut, *(long long**)&((Struct_1401e90f0_buf_el*)anchor.buf)[i].form,
                                           *(unsigned*)&((Struct_1401e90f0_buf_el*)anchor.buf)[i].count, anchor.buf + 0x10 + i * 0x28);
            ni = (int)i + 1;
            i = ni;
        } while (ni < sizeBlock[0]);
    }
    if (anchor.buf != 0) {
        BSScrapArrayAllocator_Deallocate(&anchor);
        sizeBlock[0] = 0;
    }
    BSTArrayBase_dtor_e0ca0(sizeBlock);
}

// sub_1401e9610  name: TESLeveledList::RemoveArrayIndices  // src: FO4_PDB (order: between 1401e9530 and 1401e98e0; position, no other candidate close, 1 direct neighbour paired; FO4 size 434, here 465)
// sub_1401e9610: removes indices listed in a2 from the 0x18-byte element array at a1+8
void TESLeveledList::RemoveArrayIndices(Opaque_1401e9610_removed__p* removed__p) {
    SKD_FN(1401e9610);
    IndexArray* removed /* src: GUESS (medium) */ = (IndexArray*)removed__p;
    uint8_t oldCount = this->numEntries;  // src: GUESS (medium) element count at +0x12
    uint8_t newCount = oldCount - (uint8_t)removed->size;  // src: GUESS (medium) count after removal
    if (newCount >= oldCount)
        return;  // nothing to remove

    Elem* newArr = nullptr;  // src: GUESS (medium) replacement element array
    if (newCount != 0) {
        newArr = new Elem[newCount];
        uint32_t dstIdx = 0;  // src: GUESS (medium) write cursor into newArr
        for (uint8_t srcIdx = 0; srcIdx < this->numEntries; ++srcIdx) {  // src: GUESS (medium) walks old elements
            uint32_t found = 0xFFFFFFFFu;  // src: GUESS (medium) position in removal list, or -1 if kept
            uint32_t removeCount = removed->size;  // src: GUESS (medium) number of indices to remove
            uint32_t k = 0;  // src: GUESS (medium) removal list cursor
            if (removeCount != 0) {
                do {
                    if (found != 0xFFFFFFFFu)
                        break;
                    found = k;
                    if (removed->data[k] != srcIdx)
                        found = 0xFFFFFFFFu;
                    ++k;
                } while (k < removeCount);
                if (found != 0xFFFFFFFFu)
                    continue;  // element is in the removal list, skip it
            }
            Elem* dst = &newArr[dstIdx++];
            Elem* src = &((Elem*)this->entries.unk00)[srcIdx];
            dst->f0 = src->f0;
            dst->f8 = src->f8;
            dst->fA = src->fA;
            dst->f10 = src->f10;
            ((Elem*)this->entries.unk00)[srcIdx].f10 = 0;
        }
    }

    Elem* oldArr = (Elem*)this->entries.unk00;  // src: GUESS (medium) array being replaced
    if (oldArr)
        delete[] oldArr;

    this->entries.unk00 = newArr;
    this->numEntries = newCount;
}

// sub_1401e9d60  name: TESLeveledList::ResolveEntries  // src: GUESS (confidence: medium) (Called by the three TESLev*::InitItemImpl routines; resolves 0x18-stride entry form IDs via LookupBy)
// Walks the 0x18-byte entry table at owner+8 (count at owner+0x12), resolves each form, records deferred slots in a scrap array, then resolves owner+0x20 via dynamic cast; TLS tag 0x768 saved/restored.
TESGlobal* TESLeveledList::ResolveEntries(TESLevCharacter* loadCtx /* src: GUESS (low) */) {
    SKD_FN(1401e9d60);
    unsigned* tlsSlot = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope_1401e9d60 tag(tlsSlot);
    char* entries = (char*)this->entries.unk00;  // src: GUESS (medium)
    TESFile* fileCtx;  // src: GUESS (medium)
    if (loadCtx)
        fileCtx = TESForm_GetFile(loadCtx, -1);
    else
        fileCtx = 0;
    TESGlobal* result;  // src: GUESS (confidence: low) (read off the code: result -> TESGlobal)
    if (entries) {
        // ONE scrap array (retail rsp+0x48): {h, data, capacity +0x10, size +0x18 (+ inline tail)}; sub_1401e9610 reads
        // the size at +0x18 -- as two locals it read unrelated stack
        struct {
            ScrapArray_1401e9d60 a;
            unsigned v18[22];
        } scrapBuf;  // ScrapArray_1401e9d60 pads to 0x18: v18 (size) lands at +0x18
        ScrapArray_1401e9d60& scrap = scrapBuf.a;  // src: GUESS (medium)
        unsigned* scrapSize = scrapBuf.v18;  // src: GUESS (medium)
        scrap.h = 0;
        scrap.data = 0;
        scrap.n = 0;
        BSTArrayBase_ctor((char*)scrapSize);
        unsigned char idx = 0;  // src: GUESS (medium)
        if (this->numEntries) {
            do {
                Struct_1401e9d60_entry* entry = &((Struct_1401e9d60_entry*)entries)[(unsigned)idx];  // src: GUESS (medium)
                unsigned key = entry->formID;  // src: GUESS (medium)
                TESForm_AddCompileIndex(&key, (long long)fileCtx);
                TESForm* form = TESForm_GetFormByNumericID(key);  // src: GUESS (medium)
                *(void**)entry = form;
                if (!form) {
                    IAllocatorFunctor_1401e9d60 functor;  // src: GUESS (medium)
                    functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                    functor.arr = &scrap;
                    unsigned slotIdx = BSTArrayBase_AddUninitialized(scrapSize, &functor, scrap.n, 1);  // src: GUESS (medium)
                    functor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                    if (slotIdx != 0xFFFFFFFF)
                        *(unsigned char*)(scrap.data + slotIdx) = idx;
                    if (loadCtx && !g_BGSBipedModelList_ResolveListFormRef_flag) {
                        g_BGSBipedModelList_ResolveListFormRef_flag = 1;
                        loadCtx->GetFormEditorID();
                        g_BGSBipedModelList_ResolveListFormRef_flag = 0;
                    }
                }
                Opaque_1401e9d60_subPtr* subPtr = (Opaque_1401e9d60_subPtr*)entry->subPtr;  // src: GUESS (medium)
                if (subPtr)
                    ContainerItemExtra_InitItem(subPtr, loadCtx);
                ++idx;
            } while (idx < (unsigned char)(char)this->numEntries);
        }
        ::TESLeveledList_RemoveArrayIndices(this, &scrap);
        if (scrap.data) {
            BSScrapArrayAllocator_Deallocate(&scrap);
            scrapSize[0] = 0;
        }
        BSTArrayBase_dtor_e0ca0(scrapSize);
    }
    result = (TESGlobal*)*(long long*)&this->chanceGlobal;
    if (result) {
        unsigned key = (long long)this->chanceGlobal;  // src: GUESS (medium)
        TESForm_AddCompileIndex(&key, (long long)fileCtx);
        TESForm* ref = TESForm_GetFormByNumericID(key);  // src: GUESS (medium)
        result = (TESGlobal*)RTDynamicCast_a97da(ref, 0, TESForm_TypeDescriptor, TESGlobal_TypeDescriptor, 0);
        this->chanceGlobal = result;
        if (!result && loadCtx && !g_BGSBipedModelList_ResolveListFormRef_flag) {
            g_BGSBipedModelList_ResolveListFormRef_flag = 1;
            result = (TESGlobal*)loadCtx->GetFormEditorID();
            g_BGSBipedModelList_ResolveListFormRef_flag = 0;
        }
    }
    return result;
}

// sub_1401e8880  name: TESLeveledList::GetChanceNone  // src: COMMONLIB (vtable slot 0x4: virtual std::uint8_t GetChanceNone())
// sub_1401e8880: returns truncated float from sub-object +0x34 or fallback byte at +0x10
int TESLeveledList::GetChanceNone_1401e8880() {
    SKD_FN(1401e8880);
    const TESGlobal* subObj = (TESGlobal*)this->chanceGlobal;  // src: GUESS (medium)
    if (subObj)
        return subObj->value;
    return (const uint8_t)this->chanceNone;
}

// sub_1401e88a0  name: TESLeveledList::SetChanceNone  // src: FO4_PDB (order: between 1401e8880 and 1401e88f0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 4, here 4)
void TESLeveledList::SetChanceNone(unsigned char b) {
    SKD_FN(1401e88a0);
    this->chanceNone = b;
}

// sub_1401e88f0  name: TESLeveledList::GetMultCalc  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of TESLeveledList; the LE vtable of the class has the same number of slots and this function there)
bool TESLeveledList::GetMultCalc() {
    SKD_FN(1401e88f0);
    return ((this->llFlags >> 1) & 1) != 0;
}

// sub_1401e97f0  name: TESLeveledList::AppendPointerToScriptAddedList  // src: FO4_PDB (?AppendPointerToScriptAddedList@TESLeveledList@@QEAAXPEAULEVELED_OBJECT@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 8.3 above the next one)
void TESLeveledList::AppendPointerToScriptAddedList(void* value__p) {
    SKD_FN(1401e97f0);
    TESLeveledList* owner /* src: GUESS (low) */ = this;
    Opaque_1401e97f0_value* value /* src: GUESS (medium) */ = (Opaque_1401e97f0_value*)value__p;
    MMGuard guard = {(char*)&MemoryManager_Instance_cbuffer, *(const void**)&owner->scriptAddedEntries};  // src: GUESS (medium)
    const Opaque_1401e97f0_oldArray* oldArray = (Opaque_1401e97f0_oldArray*)guard.p;  // src: GUESS (medium)
    unsigned long long newCount = (unsigned long long)(owner->scriptAddedCount) + 1ULL;  // src: GUESS (medium)
    unsigned long long allocSize = (unsigned long long)(new Q8[newCount]);  // src: GUESS (medium)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Opaque_1401e97f0_newArray* newArray = (Opaque_1401e97f0_newArray*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);  // src: GUESS (medium)
    ((void (*)(void* dst, unsigned long long dstSize, const void* src, unsigned long long count))crt_memcpy_s_0c240)(newArray, 8ULL * owner->scriptAddedCount + 8ULL, oldArray,
                                                                                                                     8ULL * owner->scriptAddedCount);
    ((unsigned long long*)newArray)[owner->scriptAddedCount] = (unsigned long long)value;
    (owner->scriptAddedCount)++;
    owner->scriptAddedEntries = newArray;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
}

// sub_1401e98e0  name: TESLeveledList::AddCalcedObject  // src: FO4_PDB (TESLeveledList::AddCalcedObject, grow rv6 G1)
// static
void TESLeveledList::AddCalcedObject(void* self__p, TESBoundObject* form /* src: GUESS (high) */, int count /* src: GUESS (high) */, ContainerEntryRecord* extra /* src: GUESS (medium) */) {
    SKD_FN(1401e98e0);
    ScrapArr* self = (ScrapArr*)self__p;
    bool found = false;  // src: GUESS (high)
    for (unsigned i = 0; i < self->size; ++i) {  // src: GUESS (high)
        char* d = (char*)self->data;  // src: GUESS (high)
        unsigned long long off = (unsigned long long)i * sizeof(Entry);  // src: GUESS (high)
        // same form; extra lists must agree (both empty when no extra was passed)
        if (*(void**)(off + d) == form &&
            ((!extra && ContainerItemExtra_IsDefault(d + 0x10 + off)) ||
             !ContainerItemExtra_Compare((ContainerEntryRecord*)((char*)((Struct_1401e98e0_data*)self->data)->itemExtra + off), extra))) {
            ((Struct_1401e98e0_data_b*)((char*)self->data + off))->count += count;
            found = true;
            i = self->size;
        }
    }
    if (found) return;
    Entry e;  // src: GUESS (high)
    __stosq((unsigned long long*)&e, 0, 5);  // retail copies uninitialised stack padding; make it deterministic
    e.form = 0;
    e.count = 0;
    ContainerItemExtra_ctor(e.xl);
    e.form = form;
    e.count = count;
    if (extra) ContainerItemExtra_Copy(e.xl, extra);
    unsigned idx;  // src: GUESS (high)
    {
        Functor f(self);  // src: GUESS (high)
        idx = ((unsigned int (*)(void*, void*, unsigned int, unsigned int))BSTArrayBase_AddUninitialized)(&self->size, &f, self->cap, 0x28);
    }
    if (idx != 0xffffffff) self->data[idx] = e;
}

// sub_1401e9a80  name: TESLeveledList::CombineCalcedObjects  // src: FO4_PDB (TESLeveledList::CombineCalcedObjects, Diaphora partial match (Local affinity, ratio 0.753), agrees with candidate rank 1)
// static
void TESLeveledList::CombineCalcedObjects(void* self__p, void* list__p) {
    SKD_FN(1401e9a80);
    ScrapArr_1401e9a80* self /* src: GUESS (high) */ = (ScrapArr_1401e9a80*)self__p;
    Struct_1401e9a80_list* list /* src: GUESS (low) */ = (Struct_1401e9a80_list*)list__p;
    for (unsigned int i /* src: GUESS (high) */ = 0; i < list->entryCount; i++) {
        Struct_1401e9a80_entry* entry = (Struct_1401e9a80_entry*)(list->entries)[(size_t)i].unk00;  // src: GUESS (medium)
        ((void (*)(void* self, void* form, int count, ContainerEntryRecord* extra))TESLeveledList_AddCalcedObject)(self, entry->form, entry->count, (ContainerEntryRecord*)&entry->itemExtra);
    }
}

// sub_1401e9fc0  name: TESLeveledList::GetFormAsLeveledList  // src: FO4_PDB (?GetFormAsLeveledList@TESLeveledList@@SAPEAV1@PEAVTESForm@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 8.6 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401e9fc0: returns form + 0x30 for form types 0x2C, 0x35, or 0x52, else nullptr
// static
void* TESLeveledList::GetFormAsLeveledList(void* a1__p) {
    SKD_FN(1401e9fc0);
    Struct_1401e9fc0_a1* form = (Struct_1401e9fc0_a1*)a1__p;
    if (form) {
        unsigned char t = form->formType;
        if (t == 0x2C || t == 0x35 || t == 0x52)
            return ((Struct_1401e9fc0_a1_2*)form)->leveledList;
    }
    return 0;
}

// sub_1401e9ff0  name: TESLeveledList::RemoveAllScriptAddedLeveledObjects  // src: LE_MAP (?RemoveAllScriptAddedLeveledObjects@TESLeveledList@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// flags: -Ot -EHs
// sub_1401e9ff0: compacts a 0x18-byte entry array (count at +0x12, array at +8, with the array
// cookie 8 bytes before it): entries whose address appears in the skip list at +0x18 (count at
// +0x13) are dropped, the survivors are moved into a freshly allocated array, the old array is
// destroyed/freed and the skip list released. Runs under the TLS alloc-tag scope (tag 0x65).
void TESLeveledList::RemoveAllScriptAddedLeveledObjects() {
    SKD_FN(1401e9ff0);
    MemoryManager* self = (MemoryManager*)this;
    TagScope_1401e9ff0 tag(0x65);
    // count at +0x12 (entries in the array)
    unsigned char entryCount = ((char*)self)[0x12];  // src: GUESS (medium)
    // survivors = entryCount - skipCount
    unsigned char keepCount = entryCount - (unsigned char)((char*)self)[0x13];  // src: GUESS (medium)
    char* newArr = 0;  // src: GUESS (medium)
    if (keepCount != (unsigned char)((char*)self)[0x12]) {
        if (keepCount) {
            unsigned long long hi;  // src: GUESS (low)
            unsigned long long lo = _umul128(keepCount, 0x18ull, &hi);  // src: GUESS (low)
            u64 sz = hi ? ~0ull : lo;  // src: GUESS (low)
            unsigned long long allocSize = sz + 8;  // src: GUESS (low)  -- +8 cookie, saturating
            if (allocSize < sz)
                allocSize = ~0ull;
            Struct_1401e9ff0_mem* mem = (Struct_1401e9ff0_mem*)mm_alloc(allocSize);  // src: GUESS (medium)
            if (mem) {
                mem->keepCount = keepCount;
                newArr = (char*)&mem->entries;
                EHVectorConstructorIterator(newArr, 0x18, keepCount, (void (*)(void*))LEVELED_OBJECT_ctor, (void (*)(void*))LEVELED_OBJECT_dtor);
            } else {
                newArr = 0;
            }
            char* out = newArr;  // src: GUESS (medium)  -- write cursor into the new array
            for (unsigned char i = 0; i < (unsigned char)((char*)self)[0x12]; ++i) {  // src: GUESS (high)
                Struct_1401e9ff0_ent* ent = &((Struct_1401e9ff0_ent*)self->heaps)[i];  // src: GUESS (medium)
                bool found = false;  // src: GUESS (high)
                unsigned char c = ((char*)self)[0x13];  // src: GUESS (medium)  -- skip count
                for (unsigned j = 0; j < c; ++j) {  // src: GUESS (high)
                    if (!found)
                        found = ((char*)ent == ((char**)(*(char**)&self->heapsByContext[0]))[j]);
                }
                if (!found) {
                    // keep entry: copy 0x18 bytes into the new array
                    Struct_1401e9ff0_d* d = (Struct_1401e9ff0_d*)out;  // src: GUESS (medium)
                    out += 0x18;
                    d->form = ent->form;
                    d->count = ent->count;
                    d->level = ent->level;
                    d->itemExtra = ent->itemExtra;
                    ent->itemExtra = 0;
                }
            }
        }
        // destroy and free the old array (cookie lives 8 bytes before it)
        char* p = (char*)self->heaps;  // src: GUESS (medium)
        if (p) {
            char* base = p - 8;  // src: GUESS (medium)  -- array cookie
            CRT_EHVectorDestructorIterator(p, 0x18, *(unsigned long long*)base, (void (*)(void*))LEVELED_OBJECT_dtor);
            ((void (*)(void* p, unsigned long long size))operator_delete_array_sized)(base, 0x18ull * *(unsigned long long*)base + 8);
        }
        *(char**)&self->heaps = newArr;
        ((Struct_1401e9ff0_self*)self)->numEntries = keepCount;
    }
    // clear skip list and release it
    ((Struct_1401e9ff0_self*)self)->scriptAddedCount = 0;
    mm_free(self->heapsByContext[0]);
    *(unsigned long long*)&self->heapsByContext = 0;
}

// sub_1401e8930  name: TESLeveledList::GetUseAll  // src: FO4_PDB (TESLeveledList::GetUseAll, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
bool TESLeveledList::TestLlFlagsBit2() {
    SKD_FN(1401e8930);
    return ((this->llFlags >> 2) & 1) != 0;
}

// sub_1401ea6f0  name: TESLeveledList::Revert  // src: FO4_PDB (TESLeveledList::Revert; confidence: high; stands at the same place in 3 paired functions; size 1.0)
void TESLeveledList::Revert(char* b) {
    SKD_FN(1401ea6f0);
    char* a = (char*)this;
    unsigned int t1 = *(unsigned int*)(b + 0x44);
    if ((int)(t1) < (int)(0x0u)) {
        ((void (*)(void*))TESLeveledList_RemoveAllScriptAddedLeveledObjects)(a);
        return;
    }
    return;
}
