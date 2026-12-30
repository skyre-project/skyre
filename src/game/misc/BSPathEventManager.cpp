// BSPathEventManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathEventManager.h
#include "record_of.h"
#include "types/BSPathEventManager.h"
#include <stdint.h>
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct BSTEventSource;

namespace {
// Struct_141211670_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141211670_self_2 {
    unsigned char _pad_0[0x74];
    unsigned char unk74[0x4];           // 74  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141211670_self_2) == 0x78, "Struct_141211670_self_2 layout");
}

namespace {
// Struct_141211670_members: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141211670_members {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x18];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x18];          // 30  src: SHAPE (embedded object: address only)
    void* unk48;                        // 48
    char unk50;                         // 50
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_141211670_members) == 0x58, "Struct_141211670_members layout");
}

namespace {
// Struct_141211670_self: a record only this function uses, as far as it is known; src: SHAPE (used as BSPathEventManager by the code it comes from or goes to, field names from there)
struct Struct_141211670_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char eventSource[0x64];          // 10  src: SHAPE (embedded object: address only)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_141211670_self) == 0x78, "Struct_141211670_self layout");
}
extern "C" char DAT_141ac3c18[];
extern "C" char DAT_1420d4310[];
extern "C" char* DAT_1432309f0;
extern "C" char* BSTArrayBase_ctor(void* obj /* src: GUESS (low) */);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* obj /* src: GUESS (low) */);  // 140ce0cb0
#define EHCALL(x) try { x; } catch (...) { throw; }
namespace {
struct Guard {
  char* p;
  __forceinline Guard(char* q) : p(q) {}
  __forceinline ~Guard() {}
};
}
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSTEventSource_BSPathEvent_dtor(BSTEventSource* self);  // 141211e00
extern "C" void BSTScatterTableBase_dtor_11ec0(void* self) noexcept;  // 141211ec0
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" char vtbl_141ac3c18[];
namespace {
struct Sub10 {
    char pad[0x60];
    __forceinline ~Sub10() {
        BSTEventSource_BSPathEvent_dtor((BSTEventSource*)this);
    }
};

struct Sub70 {
    uint32_t pad0;
    uint32_t count;
    uint32_t f8;
    uint32_t fC;
    char pad10[0x10];
    void* entries;
    char pad28[0x8];
    __forceinline ~Sub70() {
        BSTScatterTableBase_dtor_11ec0(this);
    }
};

struct Elem {
    void* ptr;
    uint64_t f8;
    uint32_t f10;
    uint32_t f14;

    static void operator delete(void* p) noexcept {
        operator_delete_sized((__int64)p);
    }

    __forceinline ~Elem() {
        if (ptr) {
            BSTArrayHeapAllocator_Deallocate(&ptr);
            f10 = 0;
        } else {
            BSTArrayBase_dtor_e0ca0();
        }
        BSTArrayHeapAllocator_dtor();
    }
};

struct MainObj {
    void* vtbl;
    uint64_t f8;
    Sub10 s10;
    Sub70 s70;

    static void operator delete(void* p) noexcept {
        operator_delete_sized((__int64)p);
    }

    __forceinline ~MainObj() {
        vtbl = vtbl_141ac3c18;
        char* entries = (char*)s70.entries;
        if (entries) {
            uint32_t remaining = s70.count;  // src: GUESS (medium) loop counter over slot table
            if (remaining) {
                uint64_t* slot = (uint64_t*)(entries + 0x10);  // src: GUESS (medium) walks 0x18-byte slots
                do {
                    --remaining;
                    if (*slot) {
                        Elem* e = (Elem*)RECORD_OF(HashTableSlot, next, slot)->value;
                        if (e) {
                            delete e;
                        }
                        *slot = 0;
                    }
                    slot += 3;
                } while (remaining);
                remaining = s70.count;
            }
            s70.f8 = remaining;
            s70.fC = remaining;
        } else {
            s70.count = 0;
            s70.f8 = 0;
            s70.fC = 0;
        }
    }
};
}
namespace {
// Struct_141211750_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141211750_entries {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141211750_entries) == 0x18, "Struct_141211750_entries layout");
}
// 1415a743c
namespace {
struct Member10 {
    char pad[0x60];
    ~Member10() { ((void (*)(BSTEventSource* self /* src: GUESS (medium) */))BSTEventSource_BSPathEvent_dtor)((BSTEventSource*)this); }
};
struct Member70 {
    char pad[0x28];
    ~Member70() { ((void (*)(void* self /* src: GUESS (medium) */))BSTScatterTableBase_dtor_11ec0)(this); }
};
struct EntryObj {
    void* p0;
    void* p8;
    uint32_t d10;
    uint32_t d14;
    static void operator delete(void* p /* src: GUESS (medium) */, size_t) noexcept {
        ((void (*)(__int64 mem /* src: GUESS (medium) */))operator_delete_sized)((__int64)p);
    }
    ~EntryObj() {
        if (p0) {
            ((void (*)(void* holder /* src: GUESS (medium) */))BSTArrayHeapAllocator_Deallocate)(&p0);
            d10 = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
    }
};
}
struct MemoryManager;
namespace {
// Struct_141211840_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141211840_entry {
    unsigned char _pad_0[0x8];
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141211840_entry) == 0x18, "Struct_141211840_entry layout");
}
// Opaque_141211750_entries: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141211750_entries;
namespace {
// Struct_141211840_newEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141211840_newEntry {
    void* storage;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141211840_newEntry) == 0x10, "Struct_141211840_newEntry layout");
}
namespace {
// Struct_141211840_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141211840_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* requestIds;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141211840_bucket) == 0x18, "Struct_141211840_bucket layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSScatterTable_Insert_11bc0(char* self, void* key, void* val, void* hashp);  // 141211bc0
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocFunctor {
    void* vt;
    void* data;
};
}

// sub_141211670  name: BSPathEventManager::BSPathEventManager  // src: FO4_PDB (??0BSPathEventManager@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 6.3)
// sub_141211670 -- ctor: records the secondary-base pointer (this+8-8) in DAT_1432309f0, builds three
// member pairs at +0x10/+0x28/+0x40 (offsets relative: +0x10,+0x28,+0x40), zeroes the tail, installs the
// vftables at +0 and +0x80. Returns this.
BSPathEventManager* BSPathEventManager::Construct() {
    SKD_FN(141211670);
    Struct_141211670_self* self /* src: GUESS (high) */ = (Struct_141211670_self*)this;
  char* secBase = (char*)&self->unk08;  // src: GUESS (medium)
  if (secBase)
    BSPathEventManager_pInstance = secBase - 8;
  else
    BSPathEventManager_pInstance = 0;
  Struct_141211670_members* members = (Struct_141211670_members*)&self->eventSource;  // src: GUESS (medium)
  {
    Guard g0(((char*)members));
    Guard g(((char*)members));
    EHCALL(BSTArrayHeapAllocator_ctor(g.p));
    EHCALL(BSTArrayBase_ctor(g.p + 0x10));
  }
  {
    Guard g((char*)&members->unk18);
    EHCALL(BSTArrayHeapAllocator_ctor(g.p));
    EHCALL(BSTArrayBase_ctor(g.p + 0x10));
  }
  {
    Guard g((char*)&members->unk30);
    EHCALL(BSTArrayHeapAllocator_ctor(g.p));
    EHCALL(BSTArrayBase_ctor(g.p + 0x10));
  }
  members->unk48 = 0;
  members->unk50 = 0;
  self->vtbl = BSPathEventManager_vftable;
  *(unsigned long long*)((Struct_141211670_self_2*)self)->unk74 = 0;
  this->pathingCallbacks.good = 0;
  *(void**)&this->pathingCallbacks.sentinel = g_BSPathEventManager_ctor_data;
  this->pathingCallbacks.entries = 0;
  this->nextUniqueID = 0;
  return (BSPathEventManager*)self;  // src: GUESS (low)
}

// sub_141211fd0  name: BSPathEventManager::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSPathEventManager; the LE vtable of the class has the same number of slots and this function there)
// sub_141211fd0: deleting destructor clearing internal hash table and singleton pointer
BSPathEventManager* BSPathEventManager::DeletingDtor(uint32_t flags /* src: GUESS (medium) bit 0 = free memory */) {
    SKD_FN(141211fd0);
    MainObj* self /* src: GUESS (high) destructed object */ = (MainObj*)this;
    self->MainObj::~MainObj();
    BSPathEventManager_pInstance = nullptr;
    if (flags & 1) {
        operator_delete_sized((__int64)self);
    }
    return (BSPathEventManager*)self;
}

// sub_141211750  name: BSPathEventManager::~BSPathEventManager  // src: FO4_PDB (??1BSPathEventManager@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 18.3, gap 4.7)
void BSPathEventManager::Destruct_141211750() {
    SKD_FN(141211750);
    *(void***)this = ((void**)vtbl_141ac3c18);
    Struct_141211750_entries* entries = (Struct_141211750_entries*)*(char**)&this->pathingCallbacks.entries;  // src: GUESS (medium)
    uint32_t count;  // src: GUESS (medium)
    if (entries) {
        count = this->pathingCallbacks.capacity;
        if (count) {
            // free each non-null per-entry object, then re-read the count
            void** slot = (void**)&entries->next;  // src: GUESS (medium)
            do {
                --count;
                if (*slot) {
                    EntryObj* obj = (EntryObj*)RECORD_OF(HashTableSlot, next, slot)->value;  // src: GUESS (medium)
                    delete obj;  // src: GUESS (low)
                    *slot = nullptr;
                }
                slot += 3;
            } while (count);
            count = this->pathingCallbacks.capacity;
        }
    } else {
        this->pathingCallbacks.capacity = 0;
        count = 0;
    }
    this->pathingCallbacks.free = count;
    this->pathingCallbacks.good = count;
    ((void (*)(void* self /* src: GUESS (medium) */))BSTScatterTableBase_dtor_11ec0)(&this->pathingCallbacks.pad08);
    ((void (*)(BSTEventSource* self /* src: GUESS (medium) */))BSTEventSource_BSPathEvent_dtor)((BSTEventSource*)&this->eventSource);
    (*(void**)&BSPathEventManager_pInstance) = nullptr;
}

// sub_141211840  name: BSPathEventManager::AddRequest  // src: FO4_PDB (?AddRequest@BSPathEventManager@@QEAAIPEBVBSPathingRequest@@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.5, gap 11.3)
// sub_141211840: hash-map find-or-insert of key a2 into table at a1; returns slot index (or -1 path returns ebx).
unsigned BSPathEventManager::AddRequest(unsigned long long hashKey /* src: GUESS (medium) */) {
    SKD_FN(141211840);
    unsigned long long key = hashKey;  // src: GUESS (medium)
    Struct_141211840_newEntry* slot;  // src: GUESS (medium)
    Struct_141211840_entry* entry;  // src: GUESS (medium)
    unsigned index;  // src: GUESS (medium)
    unsigned counterValue;  // src: GUESS (low)

    if (!hashKey)
        return 0xFFFFFFFFu;
    BSCRC32_CRC_8Bytes(&slot, hashKey);
    Opaque_141211750_entries* bucketArray = (Opaque_141211750_entries*)*(void**)&this->pathingCallbacks.entries;  // src: GUESS (medium)
    if (bucketArray) {
        Struct_141211840_bucket* bucket = &((Struct_141211840_bucket*)bucketArray)[(uint64_t)((*(unsigned*)&slot) & (this->pathingCallbacks.capacity - 1))];  // src: GUESS (medium)
        bool atEnd = bucket->next == 0;  // src: GUESS (medium)
        while (!atEnd) {
            if (bucket->key == hashKey) {
                entry = (Struct_141211840_entry*)bucket->requestIds;
                if (entry)
                    goto LABEL_14;
                break;
            }
            bucket = (Struct_141211840_bucket*)bucket->next;
            atEnd = (char*)bucket == (char*)this->pathingCallbacks.sentinel;
        }
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    entry = (Struct_141211840_entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);
    slot = (Struct_141211840_newEntry*)entry;
    if (entry) {
        ((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(entry);
        ((char* (*)(void* a))BSTArrayBase_ctor)(&entry->count);
        AllocFunctor allocFn;  // src: GUESS (low)
        allocFn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFn.data = entry;
        BSTArrayBase_InitialReserve(&entry->count, &allocFn, 1, 4);
    } else {
        entry = 0;
    }
    {
        Struct_141211840_newEntry* newEntry = (Struct_141211840_newEntry*)entry;  // src: GUESS (low)
        BSScatterTable_Insert_11bc0((char*)&this->pathingCallbacks.pad08, &key, &newEntry, &slot);
    }
LABEL_14:
    counterValue = this->nextUniqueID;
    this->nextUniqueID = counterValue + 1;
    {
        AllocFunctor allocFn2;  // src: GUESS (low)
        allocFn2.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFn2.data = entry;
        index = BSTArrayBase_AddUninitialized(&entry->count, &allocFn2, entry->capacity, 4);
    }
    if (index != 0xFFFFFFFFu)
        *(unsigned*)(*(char**)entry + 4 * (uint64_t)index) = counterValue;
    return counterValue;  // src: GUESS (low)
}
