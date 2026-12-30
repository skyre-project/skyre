// BGSAttackDataMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAttackDataMap.h
#include "types/Struct_14044a880.h"
#include "types/BGSAttackData.h"
#include "types/MemoryManager.h"
#include "types/BGSAttackDataMap.h"
#include <intrin.h>
#include <stdint.h>
#include "types/Struct_140449d80.h"
#include "types/TESFile.h"
#include <stddef.h>
#include "types/TESForm.h"
#include "types/TESRace.h"
#include <windows.h>
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_BGSAttackDataMap_attackDataMap_entries_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_BGSAttackDataMap_attackDataMap_entries_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_14044a060_Advance_cur: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14044a060_Advance_cur {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_14044a060_Advance_cur) == 0x18, "Struct_14044a060_Advance_cur layout");
}

namespace {
// Struct_14044a060_Acquire_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14044a060_Acquire_entry {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_14044a060_Acquire_entry) == 0x10, "Struct_14044a060_Acquire_entry layout");
}

namespace {
// Struct_14044a3c0_ownVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044a3c0_ownVal {
    unsigned char _pad_0[0x10];
    unsigned long long key;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14044a3c0_ownVal) == 0x18, "Struct_14044a3c0_ownVal layout");
}

namespace {
// Struct_14044a3c0_valueRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044a3c0_valueRef {
    unsigned char _pad_0[0x10];
    unsigned char key[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14044a3c0_valueRef) == 0x18, "Struct_14044a3c0_valueRef layout");
}

namespace {
// Struct_14044a880_srcEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044a880_srcEntry {
    unsigned char _pad_0[0x10];
    unsigned char event[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSAttackData)
    unsigned char data[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSAttackData)
};
static_assert(sizeof(Struct_14044a880_srcEntry) == 0x20, "Struct_14044a880_srcEntry layout");
}

namespace {
// Struct_14044a880_srcObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044a880_srcObj {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of BGSAttackData)
};
static_assert(sizeof(Struct_14044a880_srcObj) == 0xC, "Struct_14044a880_srcObj layout");
}

namespace {
// Struct_14044a880_srcVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044a880_srcVal {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14044a880_srcVal) == 0x38, "Struct_14044a880_srcVal layout");
}

namespace {
// Struct_14044a110_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14044a110_entry {
    unsigned char _pad_0[0x8];
    void* attackData;                        // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14044a110_entry) == 0x18, "Struct_14044a110_entry layout");
}

namespace {
// Struct_14044a3c0_cur2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14044a3c0_cur2 {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14044a3c0_cur2) == 0x18, "Struct_14044a3c0_cur2 layout");
}

namespace {
// Struct_14044a880_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14044a880_cur {
    unsigned char _pad_0[0x8];
    char* attackData;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14044a880_cur) == 0x18, "Struct_14044a880_cur layout");
}

namespace {
// Struct_14044ab20_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14044ab20_entry {
    unsigned char _pad_0[0x8];
    char* attackData;                        // 08  src: GUESS (medium)
    char* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14044ab20_entry) == 0x18, "Struct_14044ab20_entry layout");
}

// Opaque_14044a3c0_end3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14044a3c0_end3;

// Opaque_14044a3c0_entryEnd: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14044a3c0_entryEnd;

namespace {
// Struct_14044ab20_best: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044ab20_best {
    unsigned char _pad_0[0x18];
    float attackChance;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14044ab20_best) == 0x20, "Struct_14044ab20_best layout");
}

namespace {
// Struct_14044a3c0_held: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14044a3c0_held {
    unsigned char _pad_0[0x20];
    unsigned long long spellLink;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x10];
    unsigned long long keywordLink;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_14044a3c0_held) == 0x40, "Struct_14044a3c0_held layout");
}

namespace {
// Struct_14044a880_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14044a880_dst {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
};
static_assert(sizeof(Struct_14044a880_dst) == 0x38, "Struct_14044a880_dst layout");
}
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_1418c42f8[];
extern "C" char DAT_1420b0f0c[];
extern "C" volatile long DAT_14331c620;
struct BSStringPool__Entry;
extern "C" void BGSAttackDataMap_Clear(BGSAttackDataMap*) throw(...);  // 14044a110
extern "C" __int64 BGSAttackDataMap_ReleaseEntries(void* self, void (*releaseEntry)(void*, void*), char bulkFree) throw(...);  // 14044aca0
extern "C" void EmptyFunction_4b170(void*);  // 14044b170
extern "C" char DAT_1418c42f8[];
extern "C" char DAT_1417fffb8[];
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
struct ScrapArray {
    void* pad0;
    char* data;
    uint32_t pad1;
    uint32_t pad2;
    uint32_t size;
};
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void TESFile_GetChunkData(char* a, char* b);  // 1401cdf30
extern "C" void sub_140449bb0(char* self, TESFile* stream);
extern "C" char* BGSAttackData_ctor(BGSAttackData* self);  // 140449d80
extern "C" void BSTHashMap_Insert_4ade0(char* self, char** str, void* sp, void** out);  // 14044ade0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_1417efb40[];
extern "C" void* vtbl_1417e1408[];
namespace {
struct AttackDataObj {
    void** vtbl;
    volatile long refCount;
    int pad;
    char* eventName;
    char data[0x38];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};

struct SmartPtr {
    AttackDataObj* p;
    __forceinline SmartPtr(AttackDataObj* obj) : p(obj) {
        if (p)
            _InterlockedIncrement(&p->refCount);
    }
    __forceinline ~SmartPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};

struct AllocFunctor {
    void** vtbl;
    void* alloc;
    __forceinline AllocFunctor(void* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~AllocFunctor() { vtbl = vtbl_1417e1408; }
};

struct ScrapCharArray {
    ScrapArray arr;
    __forceinline ScrapCharArray(uint32_t n) {
        arr.pad0 = nullptr;
        arr.data = nullptr;
        arr.pad1 = 0;
        arr.pad2 = 0;
        BSTArrayBase_ctor((char*)&arr.size);
        AllocFunctor func(&arr);
        BSTArrayBase_InitialReserve(&arr.size, &func.vtbl, n, 1);
    }
    __forceinline ~ScrapCharArray() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
        if (!s) {
            char** empty = (char**)InputEvent_QUserEvent_7eed0();
            BSFixedString_assign_b11e0(&data, empty);
        }
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, long long ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" bool BSTHashMap_Find_4b0a0(clib::BSTScatterTable* table, unsigned long long* key, volatile long** out);  // 14044b0a0
extern "C" unsigned long long* BSTHashMap_EraseIterator_4b400(char* self, unsigned long long* outIt, unsigned long long* it);  // 14044b400
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420e0550[];
extern "C" char desc_1420dba18[];
extern "C" char desc_1420de438[];
// BGSKeyword
namespace {
// drop one reference of a {vtable*, long refcount} object; slot 1 of the vtable destroys it
__forceinline void Release(char* obj) {
    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)obj)->_refCount, -1) == 1)
        ((NiRefObject*)obj)->DeleteThis();
}

// begin iterator of the 0x18-byte-entry table at +0x38 (count at +0x1c): first non-empty entry (key link at +0x10)
struct Iter {
    char* cur;
    char* end;
};
__forceinline Iter Begin(char* tbl) {
    Iter it = {nullptr, nullptr};
    char* r8 = (char*)((BGSAttackDataMap*)tbl)->attackDataMap.entries;
    if (r8) {
        it.end = (char*)&((Struct_BGSAttackDataMap_attackDataMap_entries_el*)r8)[((BGSAttackDataMap*)tbl)->attackDataMap.capacity];
        char found = 0;
        it.cur = r8;
        do {
            if (it.cur >= it.end)
                break;
            if (((Struct_14044a060_Advance_cur*)it.cur)->unk10)
                found = 1;
            else
                it.cur += 0x18;
        } while (!found);
    }
    return it;
}
__forceinline char* End(char* tbl) {
    char* r8 = (char*)((BGSAttackDataMap*)tbl)->attackDataMap.entries;
    return r8 ? (char*)&((Struct_BGSAttackDataMap_attackDataMap_entries_el*)r8)[((BGSAttackDataMap*)tbl)->attackDataMap.capacity] : nullptr;
}
__forceinline void Advance(char*& cur, char* end) {
    do
        cur += 0x18;
    while (cur < end && !((Struct_14044a060_Advance_cur*)cur)->unk10);
}
// take a counted reference to the entry's value (+8)
__forceinline char* Acquire(Struct_14044a060_Acquire_entry* entry) {
    char* v = nullptr;
    if (entry) {
        char* p = entry->unk08;
        if (p) {
            v = p;
            _InterlockedIncrement((volatile long*)&((NiRefObject*)p)->_refCount);
        }
    }
    return v;
}
}
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct RefRel {
    char* p;
    RefRel(char* q /* src: GUESS (low) */) : p(q) {}
    ~RefRel() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
                ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}
namespace {
__forceinline void ref_release(char* obj /* src: GUESS (medium) */) {
    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)obj)->_refCount, -1) == 1)
        ((NiRefObject*)obj)->DeleteThis();
}
__forceinline void ref_add(char* obj /* src: GUESS (medium) */) {
    _InterlockedIncrement((volatile long*)&((NiRefObject*)obj)->_refCount);
}
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14044a060  name: BGSAttackDataMap::BGSAttackDataMap  // src: FO4_PDB (BGSAttackDataMap::BGSAttackDataMap, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.869), agrees with candidate rank 1)
// sub_14044a060: BGSAttackDataMap::BGSAttackDataMap constructor
BGSAttackDataMap* BGSAttackDataMap::Construct() {
    SKD_FN(14044a060);
    // first vtable is the base class, replaced by the derived one below
    (*(void**)this) = vtbl_1417fffb8;
    this->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    (*(void**)this) = vtbl_1418c42f8;
    *(uint64_t*)&this->attackDataMap.capacity = 0;
    this->attackDataMap.good = 0;
    this->attackDataMap.sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_6;
    this->attackDataMap.entries = nullptr;
    this->defaultDataRace = nullptr;
    return this;
}

// sub_14044a0b0  name: BGSAttackDataMap::~BGSAttackDataMap  // src: FO4_PDB (order: between 14044a060 and 14044a1c0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 56, here 77)
void** BGSAttackDataMap::Destruct() {
    SKD_FN(14044a0b0);
    try {
        // first slot holds the vtable pointer for the object
        *((void**)this) = BGSAttackDataMap_vftable;
        BGSAttackDataMap_Clear(this);
        BGSAttackDataMap_ReleaseEntries((char*)this + 0x18, (void (*)(void*, void*))EmptyFunction_4b170, true);
        *((void**)this) = NiRefObject_vftable;
        _InterlockedDecrement(&(*(long*)&NiRefObject_ms_uiObjects));
    } catch (...) {
        throw;
    }
    return (void**)NiRefObject_vftable;
}

// sub_14044a110  name: BGSAttackDataMap::Clear  // src: FO4_PDB (order: between 14044a060 and 14044a1c0; position, no other candidate close, 2 direct neighbours paired; FO4 size 138, here 163)
void BGSAttackDataMap::Clear() {
    SKD_FN(14044a110);
    Struct_14044a110_entry* entry = (Struct_14044a110_entry*)this->attackDataMap.entries;  // src: GUESS (medium) (first entry of the table)
    if (entry) {
        int count = this->attackDataMap.capacity;  // src: GUESS (medium) (number of slots to walk)
        if (count) {
            int remaining = count;  // src: GUESS (medium) (loop counter)
            do {
                --remaining;
                if (entry->next) {
                    ((void (*)(void*, void*))EmptyFunction_4b170)(entry, &entry->attackData);
                    entry->next = 0;
                    NiRefObject* refHandle = (NiRefObject*)*(volatile long**)&entry->attackData;  // src: GUESS (low) (refcounted object held by entry)
                    if (refHandle) {
                        // Drop the reference; release the object when this was the last one.
                        if (_InterlockedExchangeAdd((volatile long*)&refHandle->_refCount, -1) == 1)
                            refHandle->DeleteThis();
                    }
                    BSFixedString_Release((clib::BSFixedString*)entry);
                }
                ++entry;
            } while (remaining);
            count = this->attackDataMap.capacity;
        }
        this->attackDataMap.free = count;
        this->attackDataMap.good = count;
    } else {
        *(long long*)&this->attackDataMap.capacity = 0;
        this->attackDataMap.good = 0;
    }
}

// sub_14044a1c0  name: BGSAttackDataMap::Load  // src: LE_MAP (?Load@BGSAttackDataMap@@QAEXPAVTESForm@@PAVTESFile@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_14044a1c0: reads ATKD or ATKR chunk from stream and populates attack data.
void BGSAttackDataMap::Load(void* /*a2*/, TESFile* stream /* src: GUESS (high) */) {
    SKD_FN(14044a1c0);
    // 0x444B5441 = 'ATKD', 0x524B5441 = 'ATKR' (little-endian FourCC)
    unsigned sig /* src: GUESS (high) */ = stream->GetCurrentSubRecordType();
    if (sig == 0x444B5441) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140449d80* mem = (Struct_140449d80*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);
        void* allocMem /* src: GUESS (medium) */ = mem;
        AttackDataObj* obj = mem ? (AttackDataObj*)BGSAttackData_ctor((BGSAttackData*)mem) : nullptr;
        SmartPtr sp(obj);
        sub_140449bb0(obj->data, stream);
        stream->NextChunk();
        stream->GetCurrentSubRecordType();
        uint32_t len /* src: GUESS (medium) */ = stream->actualChunkSize;
        ScrapCharArray buf(len);
        TESFile_GetChunkData((char*)stream, buf.arr.data);
        {
            FixedStr fs(buf.arr.data);
            BSFixedString_assign_b11e0(&obj->eventName, &fs.data);
        }
        BSTHashMap_Insert_4ade0((char*)SCATTER_BODY(&this->attackDataMap), &obj->eventName, &sp, &allocMem);
    } else if (sig == 0x524B5441) {
        volatile uint32_t chunkValue /* src: GUESS (medium) */ = 0;
        stream->ReadData((void*)&chunkValue, 4);
        if (*(uint8_t*)&stream->isBigEndian)
            chunkValue = _byteswap_ulong(chunkValue);
        *(uint64_t*)&this->defaultDataRace = chunkValue;
    }
}

// sub_14044a3c0  name: BGSAttackDataMap::InitItem  // src: FO4_PDB (order: between 14044a1c0 and 14044afe0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1546, here 1195)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14044a3c0: form-load fixup (a1 = form, a2 = loading file). Resolves the race link at +0x40, resolves the
// spell/keyword links of every refcounted entry of the scatter table at +0x38, then reconciles the table with the
// race's table (race+0x90): entries the race does not have are erased, entries missing here are added.
void BGSAttackDataMap::InitItem(TESForm* loadFile /* src: GUESS (medium) */) {
    SKD_FN(14044a3c0);
    if (this->defaultDataRace) {
        unsigned id = (unsigned long long)this->defaultDataRace;
        if (id && loadFile) {
            TESFile* ctx = TESForm_GetFile(loadFile, -1);
            TESForm_AddCompileIndex(&id, (long long)ctx);
            void* f = TESForm_GetFormByNumericID(id);
            *(void**)&this->defaultDataRace = RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420e0550, 0);
        }
    }

    Iter it = Begin((char*)this);
    char* entry = it.cur;  // src: GUESS (medium)
    Opaque_14044a3c0_entryEnd* entryEnd = (Opaque_14044a3c0_entryEnd*)it.end;  // src: GUESS (medium)
    while (entry != End((char*)this)) {
        Struct_14044a3c0_held* held = (Struct_14044a3c0_held*)Acquire((Struct_14044a060_Acquire_entry*)entry);  // src: GUESS (medium)
        Advance(entry, (char*)entryEnd);
        unsigned long long spellLink = held->spellLink;  // src: GUESS (medium)
        if (spellLink) {
            unsigned id = spellLink;
            if (id && loadFile) {
                TESFile* ctx = TESForm_GetFile(loadFile, -1);
                TESForm_AddCompileIndex(&id, (long long)ctx);
                void* f = TESForm_GetFormByNumericID(id);
                spellLink = (unsigned long long)RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420dba18, 0);
            }
            held->spellLink = spellLink;
        }
        unsigned long long keywordLink = held->keywordLink;  // src: GUESS (medium)
        if (keywordLink) {
            unsigned id = keywordLink;
            if (id && loadFile) {
                TESFile* ctx = TESForm_GetFile(loadFile, -1);
                TESForm_AddCompileIndex(&id, (long long)ctx);
                void* f = TESForm_GetFormByNumericID(id);
                keywordLink = (unsigned long long)RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420de438, 0);
            }
            held->keywordLink = keywordLink;
        }
        Release((char*)held);
    }

    TESRace* race = this->defaultDataRace;
    if (!race)
        return;
    BGSAttackDataMap* raceMap = race->attackDataMap;  // src: GUESS (medium)
    if (raceMap)
        _InterlockedIncrement((volatile long*)&raceMap->_refCount);

    Iter entryIterator = Begin((char*)this);
    unsigned long long range[2] = {(unsigned long long)entryIterator.cur, (unsigned long long)entryIterator.end};  // src: GUESS (low)
    Struct_14044a3c0_cur2* cur2 = (Struct_14044a3c0_cur2*)entryIterator.cur;  // src: GUESS (medium)
    while ((char*)cur2 != End((char*)this)) {
        Struct_14044a3c0_ownVal* ownVal = (Struct_14044a3c0_ownVal*)Acquire((Struct_14044a060_Acquire_entry*)cur2);  // src: GUESS (medium)
        cur2 = (Struct_14044a3c0_cur2*)range[0];
        volatile long* tmpRef = nullptr;  // src: GUESS (medium)
        bool found = BSTHashMap_Find_4b0a0(&raceMap->attackDataMap, &ownVal->key, &tmpRef);
        if (tmpRef) {
            Release((char*)tmpRef);
            cur2 = (Struct_14044a3c0_cur2*)range[0];
        }
        if (found) {
            do
                ++cur2;
            while ((unsigned long long)cur2 < range[1] && !cur2->next);
            range[0] = (unsigned long long)cur2;
        } else {
            unsigned long long newRange[2];  // src: GUESS (low)
            BSTHashMap_EraseIterator_4b400((char*)SCATTER_BODY(&this->attackDataMap), newRange, range);
            range[0] = newRange[0];
            range[1] = newRange[1];
            cur2 = (Struct_14044a3c0_cur2*)newRange[0];
        }
        if (ownVal) {
            Release((char*)ownVal);
            cur2 = (Struct_14044a3c0_cur2*)range[0];
        }
    }

    if (raceMap->attackDataMap.capacity - raceMap->attackDataMap.free != this->attackDataMap.capacity - this->attackDataMap.free) {
        Iter raceIterator = Begin((char*)raceMap);
        char* cur3 = raceIterator.cur;  // src: GUESS (medium)
        Opaque_14044a3c0_end3* end3 = (Opaque_14044a3c0_end3*)raceIterator.end;  // src: GUESS (medium)
        while (cur3 != End((char*)raceMap)) {
            Struct_14044a3c0_valueRef* valueRef = (Struct_14044a3c0_valueRef*)Acquire((Struct_14044a060_Acquire_entry*)cur3);  // src: GUESS (medium)
            char* valueSlot = (char*)valueRef;  // src: GUESS (medium)
            Advance(cur3, (char*)end3);
            volatile long* tmpRef2 = nullptr;  // src: GUESS (medium)
            char* keyPtr = (char*)&valueRef->key;  // src: GUESS (medium)
            bool hasKey = BSTHashMap_Find_4b0a0(&this->attackDataMap, (unsigned long long*)keyPtr, &tmpRef2);  // src: GUESS (low)
            if (tmpRef2) {
                Release((char*)tmpRef2);
                valueRef = (Struct_14044a3c0_valueRef*)valueSlot;
            }
            char outValue;  // src: GUESS (low)
            if (!hasKey)
                ((void (*)(char* a1, char* key, char** value, char* out))BSTHashMap_Insert_4ade0)((char*)SCATTER_BODY(&this->attackDataMap), keyPtr, &valueSlot, &outValue);
            if (valueRef)
                Release(valueSlot);
        }
    }
    Release((char*)raceMap);
}

// sub_14044a880  name: BGSAttackDataMap::Copy  // src: FO4_PDB (order: between 14044a1c0 and 14044afe0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 564, here 544)
// locals: src: GUESS (confidence: low) (named from their use)
// Copy-assign a 0x40-byte container: clone refcounted entries from a2's table into a1, with interlocked refcounting.
void BGSAttackDataMap::Copy(Struct_14044a880* other /* src: GUESS (medium) */) {
    SKD_FN(14044a880);
    if (((char*)this) == (char*)other)
        return;
    BGSAttackDataMap_Clear(this);
    *(unsigned long long*)&this->defaultDataRace = other->unk40;
    Struct_14044a880_cur* cur = 0;  // src: GUESS (medium) (first occupied entry in other's table)
    char* end = 0;  // src: GUESS (medium) (end of other's table)
    char* begin = (char*)other->unk38;  // src: GUESS (low)
    if (begin) {
        end = begin + 0x18ull * other->unk1C;
        unsigned char found = 0;  // src: GUESS (medium) (occupied-entry flag)
        cur = (Struct_14044a880_cur*)begin;
        do {
            if ((char*)cur >= end)
                break;
            if (cur->next)
                found = 1;
            else
                ++cur;
        } while (!found);
    }
    for (;;) {
        char* otherBegin = (char*)other->unk38;  // src: GUESS (medium)
        char* otherEnd = otherBegin ? otherBegin + 0x18ull * other->unk1C : 0;  // src: GUESS (medium)
        if ((char*)cur == otherEnd)
            return;
        RefRel srcGuard(0);  // src: GUESS (low)
        Struct_14044a880_srcEntry* srcEntry = 0;  // src: GUESS (medium) (source entry object, addref'd)
        if (cur) {
            Struct_14044a880_srcObj* srcObj = (Struct_14044a880_srcObj*)cur->attackData;  // src: GUESS (medium)
            if (srcObj) {
                _InterlockedIncrement((volatile long*)&srcObj->_refCount);
                srcEntry = (Struct_14044a880_srcEntry*)srcObj;
                srcGuard.p = (char*)srcObj;
            }
        }
        do {
            ++cur;
        } while ((char*)cur < end && !cur->next);
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        Struct_140449d80* mem = (Struct_140449d80*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium) (raw allocation)
        BGSAttackData* newObj = (BGSAttackData*)(mem ? (char*)BGSAttackData_ctor((BGSAttackData*)mem) : 0);  // src: GUESS (medium) (new clone)
        BGSAttackData* newObjOwned = newObj;  // src: GUESS (medium)
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        RefRel newGuard(((char*)newObj));  // src: GUESS (low)
        BSFixedString_assign_b11e0((char**)&newObj->event, (char**)&srcEntry->event);
        Struct_14044a880_dst* dst = (Struct_14044a880_dst*)&newObj->data;  // src: GUESS (medium)
        Struct_14044a880_srcVal* srcVal = (Struct_14044a880_srcVal*)&srcEntry->data;  // src: GUESS (medium)
        if (dst && srcVal) {
            __m128i copyBlockA = _mm_loadu_si128((__m128i*)srcVal);  // src: GUESS (low) (16-byte copy lane)
            _mm_storeu_si128((__m128i*)dst, copyBlockA);
            __m128i copyBlockB = _mm_loadu_si128((__m128i*)&srcVal->unk10);  // src: GUESS (low) (16-byte copy lane)
            _mm_storeu_si128((__m128i*)&dst->unk10, copyBlockB);
            __m128i copyBlockC = _mm_loadu_si128((__m128i*)&srcVal->unk20);  // src: GUESS (low) (16-byte copy lane)
            _mm_storeu_si128((__m128i*)&dst->unk20, copyBlockC);
            __m128i copyBlockD = _mm_loadl_epi64((__m128i*)&srcVal->unk30);  // src: GUESS (low) (8-byte copy lane)
            _mm_storel_epi64((__m128i*)&dst->unk30, copyBlockD);
        } else {
            if (dst) {
                dst->unk00 = 0;
                dst->unk08 = 0;
                dst->unk10 = 0;
                dst->unk18 = 0;
                dst->unk20 = 0;
                dst->unk28 = 0;
                dst->unk30 = 0;
            }
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
        char insertedFlag;  // src: GUESS (low) (out-param for sub_14044ade0)
        ((void (*)(void* a, void* b, void* c, void* d))BSTHashMap_Insert_4ade0)((char*)SCATTER_BODY(&this->attackDataMap), &newObj->event, &newObjOwned, &insertedFlag);
    }
}

// sub_14044ab20  name: BGSAttackDataMap::GetBestAttackData  // src: FO4_PDB (?GetBestAttackData@BGSAttackDataMap@@QEBA_NAEAV?$NiPointer@VBGSAttackData@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 19.0, gap 11.2)
// Scans the 0x18-stride entry table at obj+0x38 and updates the refcounted slot *slot to the entry with the lowest float at +0x18.
bool BGSAttackDataMap::GetBestAttackData(void** slot /* src: GUESS (high) */) {
    SKD_FN(14044ab20);
    Struct_14044ab20_best* oldObj = (Struct_14044ab20_best*)*slot;  // src: GUESS (medium) (previous slot value, released below)
    if (oldObj) {
        *slot = 0;
        ref_release((char*)oldObj);
    }
    Struct_14044ab20_entry* entry = 0;  // src: GUESS (medium) (current entry in the scan)
    char* entryEnd = 0;  // src: GUESS (medium) (one past the last entry)
    char* table = (char*)this->attackDataMap.entries;  // src: GUESS (low)
    if (table) {
        entryEnd = (char*)ARRAY_ELEMENT(Struct_BGSAttackDataMap_attackDataMap_entries_el, table, this->attackDataMap.capacity);
        bool found = false;  // src: GUESS (low)
        entry = (Struct_14044ab20_entry*)this->attackDataMap.entries;
        do {
            if ((char*)entry >= entryEnd)
                break;
            if (entry->next)
                found = true;
            else
                ++entry;
        } while (!found);
    }
    for (;;) {
        char* table2 = (char*)this->attackDataMap.entries;  // src: GUESS (low)
        char* end = table2 ? (char*)ARRAY_ELEMENT(Struct_BGSAttackDataMap_attackDataMap_entries_el, table2, this->attackDataMap.capacity) : 0;  // src: GUESS (medium)
        if ((char*)entry == end)
            break;
        Struct_14044ab20_best* best = 0;  // src: GUESS (medium) (candidate object for the slot)
        Struct_14044ab20_best* bestRef = 0;  // src: GUESS (medium) (extra reference held on the candidate)
        if (entry) {
            Struct_14044ab20_best* data = (Struct_14044ab20_best*)entry->attackData;  // src: GUESS (medium) (object at entry+8)
            if (data) {
                best = data;
                ref_add((char*)data);
                bestRef = data;
            }
        }
        do {
            ++entry;
        } while ((char*)entry < entryEnd && !entry->next);
        Struct_14044ab20_best* current = (Struct_14044ab20_best*)*slot;  // src: GUESS (medium) (object currently in the slot)
        if ((!current || current->attackChance < best->attackChance) && current != best) {
            if (best) {
                ref_add((char*)best);
                best = bestRef;
            }
            *slot = best;
            if (current) {
                ref_release((char*)current);
                best = bestRef;
            }
        }
        if (best) {
            ref_release((char*)best);
        }
    }
    return (*slot) != nullptr;
}

namespace {
// the scatter member of the map: its destructor releases the entries of the table body when the scope ends
struct ScatterOwner_14044b030 {
    BGSAttackDataMap* owner;
    ~ScatterOwner_14044b030() {
        BGSAttackDataMap_ReleaseEntries((char*)SCATTER_BODY(&owner->attackDataMap), (void (*)(void*, void*))(void (*)())EmptyFunction_4b170, true);
    }
};
}

namespace {
// the base part of the destructor: the NiRefObject part is dropped last, with the reference count
struct DtorBase_14044b030 {
    ~DtorBase_14044b030() {
        (*(void**)this) = NiRefObject_vftable;
        _InterlockedDecrement(&(*(long*)&NiRefObject_ms_uiObjects));
    }
};
// the class part: the vptr, then Clear, then the scatter table is released when its scope ends, then the base part
struct DtorBody_14044b030 : DtorBase_14044b030 {
    ~DtorBody_14044b030() {
        (*(void**)this) = BGSAttackDataMap_vftable;
        BGSAttackDataMap* self = (BGSAttackDataMap*)this;
        BGSAttackDataMap_Clear(self);
        // the scatter table is released when this scope ends, after the clear
        ScatterOwner_14044b030 scatter{self};
    }
};
}

// sub_14044b030  name: BGSAttackDataMap::~BGSAttackDataMap  // src: COMMONLIB (vtable slot 0x0: ~BGSAttackDataMap() override)
// body: MUDCRAB (skyrim/ai/combat/BGSAttackDataMap_44b030.cpp)
BGSAttackDataMap* BGSAttackDataMap::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14044b030);
    ((DtorBody_14044b030*)this)->~DtorBody_14044b030();
    if (flags & 1)
        operator_delete_sized(this, 0x48);
    return this;
}
