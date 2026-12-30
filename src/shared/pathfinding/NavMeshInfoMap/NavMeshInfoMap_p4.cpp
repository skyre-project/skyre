// NavMeshInfoMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshInfoMap.h
#include "polymorphic_object.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include "types/NavMeshInfoMap.h"
#include <intrin.h>
#include <stdint.h>
#include "types/MemoryManager.h"
#include "types/Struct_1407b5a30.h"
#include "types/TESWorldSpace.h"
#include <windows.h>
#include "types/TESObjectCELL.h"
#include "types/PathingCell.h"
#include "types/Struct_1404c4160.h"
#include <new>
#include "types/_nested.h"
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names

namespace {
// Struct_1404c59f0_tbl_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1404c59f0_tbl_el {
    unsigned char mapEntry[0x18];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_TES_worldSpace: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TES_worldSpace {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
}

namespace {
// Struct_1404c6f30_unk38: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404c6f30_unk38 {
    unsigned char _pad_0[0x14];
    unsigned int formId;  // 14  src: GUESS (low)
};
}

namespace {
// Struct_1404c5810_firstUsed_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404c5810_firstUsed_cur {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1404c5810_firstUsed_cur) == 0x18, "Struct_1404c5810_firstUsed_cur layout");
}

namespace {
// Struct_1404c5810_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c5810_obj {
    unsigned char _pad_0[0x30];
    int refCount;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c5810_obj) == 0x34, "Struct_1404c5810_obj layout");
}

namespace {
// Struct_1404c59f0_DAT_1420b31d8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c59f0_DAT_1420b31d8 {
    unsigned char _pad_0[0x4];
    unsigned int capacity;                 // 04  src: GUESS (medium)
    unsigned long long freeCounts;           // 08  src: GUESS (low)
    unsigned char _pad_10[0x10];
    char* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c59f0_DAT_1420b31d8) == 0x28, "Struct_1404c59f0_DAT_1420b31d8 layout");
}

namespace {
// Struct_1404c59f0_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c59f0_e {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c59f0_e) == 0x10, "Struct_1404c59f0_e layout");
}

namespace {
// Struct_1404c59f0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c59f0_cur {
    unsigned char _pad_0[0x8];
    char* payload;                        // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c59f0_cur) == 0x18, "Struct_1404c59f0_cur layout");
}

namespace {
// Struct_1404c59f0_v: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c59f0_v {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c59f0_v) == 0x14, "Struct_1404c59f0_v layout");
}

namespace {
// Struct_1404c6f30_info: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c6f30_info {
    unsigned char _pad_0[0x38];
    char* cell;  // 38  // src: FO4_PDB (confidence: high) (BSNavmeshInfo::spCell)
};
static_assert(sizeof(Struct_1404c6f30_info) == 0x40, "Struct_1404c6f30_info layout");
}

namespace {
// Struct_1404c6ce0_newNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c6ce0_newNode {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c6ce0_newNode) == 0x18, "Struct_1404c6ce0_newNode layout");
}

// Opaque_1404c59f0_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404c59f0_base;

// Opaque_1404c6b60_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404c6b60_result;

namespace {
// Struct_1404c5810_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c5810_entry {
    unsigned char _pad_0[0x28];
    void* formBase;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_1404c5810_entry) == 0x40, "Struct_1404c5810_entry layout");
}

namespace {
// Struct_1404c6ce0_hashWord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c6ce0_hashWord {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404c6ce0_hashWord) == 0x10, "Struct_1404c6ce0_hashWord layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" bool TESFile_GetMaster(char* a);  // 1401ce3e0
extern "C" TESFile* TESForm_GetFile(char* form, int n);  // 1401e5ae0
extern "C" void sub_1404c28a0(char* a);
extern "C" bool BSTHashMap_Pop_c8110(clib::BSTScatterTable* table, unsigned* key, unsigned long long* outValue);  // 1404c8110
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct LockScope {
    char* lock;
    __forceinline LockScope(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)l);
    }
    __forceinline ~LockScope() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)(p + 0x30), -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct Bucket {
    unsigned key;
    unsigned pad;
    char* val;
    Bucket* next;
};

}
typedef unsigned long long u64;
extern "C" char DAT_1420b31d8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void BSTArrayHeapAllocator_Deallocate(clib::BSTArray<void>* arrayHolder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
namespace {
struct Guard {
    unsigned saved;
    char* lock;
    explicit Guard(char* l) : saved(core1_tlsAllocTag), lock(l) {
        core1_tlsAllocTag = 0x4d;
        BSReadWriteLock_LockForWrite((volatile unsigned long*)lock);
    }
    ~Guard() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
        core1_tlsAllocTag = saved;
    }
};

inline char* firstUsed(char* tbl, unsigned cap, char** limOut) {
    char* cur = 0;
    char* lim = 0;
    if (tbl) {
        lim = (char*)&((Struct_1404c59f0_tbl_el*)tbl)[cap];
        cur = tbl;
        bool found = false;
        do {
            if (cur >= lim)
                break;
            if (((Struct_1404c5810_firstUsed_cur*)cur)->unk10)
                found = true;
            else
                cur += 0x18;
        } while (!found);
    }
    *limOut = lim;
    return cur;
}
}
namespace {
// Struct_1404c6b60_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404c6b60_e {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* info;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c6b60_e) == 0x18, "Struct_1404c6b60_e layout");
}
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
namespace {
struct LockGuard {
    void* p;
    ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
// Struct_1404c6c30_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404c6c30_node {
    long long key;                    // 00  src: GUESS (medium)
    long long navMeshes;                    // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c6c30_node) == 0x18, "Struct_1404c6c30_node layout");
}
namespace {
struct UnlockGuard {
    void* p;
    UnlockGuard(void* q) : p(q) {}
    ~UnlockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
// Struct_1404c6ce0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404c6ce0_list {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404c6ce0_list) == 0x18, "Struct_1404c6ce0_list layout");
}
namespace {
// Struct_1404c6ce0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404c6ce0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long infoList;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c6ce0_node) == 0x18, "Struct_1404c6ce0_node layout");
}
struct IAllocatorFunctor;
extern "C" char* PathingCell_GetWorldSpace(char* s);  // 1404e0270
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" bool BSScatterTable_Insert_c73e0(char* self, unsigned long long* key, unsigned long long* p, unsigned long long* q);  // 1404c73e0
extern "C" char DAT_1417e16e8[];
namespace {
struct HeapFunctor {
    void* vt;
    void* arr;
};
struct TagScope_1404c6ce0 {
    unsigned old;
    TagScope_1404c6ce0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_1404c6ce0() { core1_tlsAllocTag = old; }
};
}
namespace {
// Struct_1404c6f30_infoList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404c6f30_infoList {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404c6f30_infoList) == 0x18, "Struct_1404c6f30_infoList layout");
}
extern "C" void BSTArrayBase_MoveItems(void* cnt, void* data, int idx, int src, int n, int elemSize);  // 140ce0980
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct TagScope_1404c6f30 {
    unsigned old;
    TagScope_1404c6f30(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_1404c6f30() { core1_tlsAllocTag = old; }
};
}

// sub_1404c5810  name: NavMeshInfoMap::DeleteNavMeshInfo  // src: FO4_PDB (?DeleteNavMeshInfo@NavMeshInfoMap@@QEAAXI@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1404c5810: scatter-table entry removal and cleanup under lock +0xE0 (alloc tag 0x4D)
void NavMeshInfoMap::Remove(unsigned int key /* src: GUESS (medium) */) {
    SKD_FN(1404c5810);
    TagScope tag(0x4D);  // src: GUESS (medium) allocation tag for this removal
    // the lock guards the whole map removal
    LockScope lock((char*)&this->mapLock);  // src: GUESS (medium) RAII guard on mapLock

    unsigned hash = 0;  // src: GUESS (medium) hash of key
    BSCRC32_CRC_4Bytes(&hash, key);

    Bucket* buckets = (Bucket*)this->infoMap.entries;
    if (buckets) {
        unsigned mask = this->infoMap.capacity - 1;  // src: GUESS (medium) table size mask
        Bucket* b = &buckets[hash & mask];  // src: GUESS (medium) bucket for hash
        if (b->next != nullptr) {
            Bucket* sentinel = (Bucket*)this->infoMap.sentinel;  // src: GUESS (medium) end-of-chain marker
            do {
                if (b->key == key) {
                    Struct_1404c5810_entry* entry = (Struct_1404c5810_entry*)b->val;  // src: GUESS (medium) map value being removed
                    if (entry->unk38 != nullptr) {
                        this->RemoveNavMeshInfo((char*)entry);
                    }

                    bool flag = false;  // src: GUESS (low) set when the removed entry was altered
                    RefGuard ref;  // src: GUESS (low) keeps obj alive until scope exit
                    char* sub = (char*)entry->formBase;  // src: GUESS (low) form pointer at entry+0x28
                    Struct_1404c5810_obj* obj = (Struct_1404c5810_obj*)(sub ? (sub - 0x28) : nullptr);  // src: GUESS (medium) object owning sub
                    TESForm* held = nullptr;  // src: GUESS (low) reference kept alive during lookup
                    if (obj) {
                        _InterlockedIncrement((volatile long*)&obj->refCount);
                        held = (TESForm*)obj;
                        ref.p = (char*)obj;
                        sub = (char*)entry->formBase;
                    }
                    if (sub) {
                        TESFile* res = TESForm_GetFile((char*)held, 0);  // src: GUESS (low) lookup result
                        if (res) {
                            if (TESFile_GetMaster((char*)res))
                                flag = true;
                        }
                    }

                    sub_1404c28a0((char*)entry);
                    operator_delete_sized(entry, 0x48);

                    u64 dummy = 0;  // src: GUESS (low) out-param, value unused
                    BSTHashMap_Pop_c8110(&this->infoMap, &key, &dummy);

                    if (flag) {
                        this->SetAltered(true);
                    }
                    break;
                }
                b = b->next;
            } while (b != sentinel);
        }
    }
}

// sub_1404c59f0  name: NavMeshInfoMap::Clear  // src: LE_MAP (?Clear@NavMeshInfoMap@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404c59f0: clear/reset of an object holding two BSTHashMap-style tables (entries of 0x18 bytes
// {?, value, next} at +0xa8 count +0x8c and +0xd8 count +0xbc), after emptying a global 0x10-byte-entry array.
// Runs under the alloc tag 0x4d with the lock at +0xe0 held, then calls virtual slot 0x120(this, 1).
// (The retail calls to the empty functions 14029d020 / 1404c7b90 / 1404c7ba0 are no-ops and are omitted.)
long long NavMeshInfoMap::Clear() {
    SKD_FN(1404c59f0);
    Guard g((char*)&this->mapLock);

    // global 0x10-byte-entry array
    char* arr = ((Struct_1404c59f0_DAT_1420b31d8*)g_NavMeshInfoMap_Load_data)->entries;
    if (arr) {
        unsigned n = ((Struct_1404c59f0_DAT_1420b31d8*)g_NavMeshInfoMap_Load_data)->capacity;
        Struct_1404c59f0_e* e = (Struct_1404c59f0_e*)arr;
        for (; n; --n, ++e) {
            if (e->next)
                e->next = 0;
        }
        Opaque_1404c59f0_base* base = (Opaque_1404c59f0_base*)((Struct_1404c59f0_DAT_1420b31d8*)g_NavMeshInfoMap_Load_data)->entries;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(base, false);
        ((Struct_1404c59f0_DAT_1420b31d8*)g_NavMeshInfoMap_Load_data)->entries = nullptr;
    }
    ((Struct_1404c59f0_DAT_1420b31d8*)g_NavMeshInfoMap_Load_data)->capacity = 0;
    ((Struct_1404c59f0_DAT_1420b31d8*)g_NavMeshInfoMap_Load_data)->freeCounts = 0;

    // table A (+0xa8, count +0x8c): free the 0x48-byte values
    {
        char* lim;
        Struct_1404c59f0_cur* cur = (Struct_1404c59f0_cur*)firstUsed((char*)this->infoMap.entries, this->infoMap.capacity, &lim);
        char* v = 0;
        for (;;) {
            char* t = (char*)this->infoMap.entries;
            char* end = t ? (char*)&((Struct_1404c59f0_tbl_el*)t)[this->infoMap.capacity] : 0;
            if ((char*)cur == end)
                break;
            if (cur)
                v = cur->payload;
            do
                ++cur;
            while ((char*)cur < lim && !cur->next);
            if (v) {
                sub_1404c28a0(v);
                operator_delete_sized(v, 0x48);
            }
        }
        char* t = (char*)this->infoMap.entries;
        unsigned c;
        if (t) {
            c = this->infoMap.capacity;
            char* e = t + 0x10;
            for (unsigned n = c; n; --n, e += 0x18) {
                if (*(u64*)e)
                    *(u64*)e = 0;
            }
            c = this->infoMap.capacity;
        } else {
            this->infoMap.capacity = 0;
            c = 0;
        }
        this->infoMap.free = c;
        this->infoMap.good = c;
    }

    // table B (+0xd8, count +0xbc): destroy the 0x18-byte values
    {
        char* lim;
        Struct_1404c59f0_cur* cur = (Struct_1404c59f0_cur*)firstUsed((char*)this->ckNavMeshInfoMap.entries, this->ckNavMeshInfoMap.capacity, &lim);
        Struct_1404c59f0_v* v = 0;
        for (;;) {
            char* t = (char*)this->ckNavMeshInfoMap.entries;
            char* end = t ? (char*)&((Struct_1404c59f0_tbl_el*)t)[this->ckNavMeshInfoMap.capacity] : 0;
            if ((char*)cur == end)
                break;
            if (cur)
                v = (Struct_1404c59f0_v*)cur->payload;
            do
                ++cur;
            while ((char*)cur < lim && !cur->next);
            if (v) {
                if (*(u64*)v) {
                    BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)v);
                    v->count = 0;
                }
                BSTArrayBase_dtor_e0ca0(&v->count);
                BSTArrayHeapAllocator_dtor(v);
                operator_delete_sized(v, 0x18);
            }
        }
        char* t = (char*)this->ckNavMeshInfoMap.entries;
        unsigned c;
        if (t) {
            c = this->ckNavMeshInfoMap.capacity;
            char* e = t + 0x10;
            for (unsigned n = c; n; --n, e += 0x18) {
                if (*(u64*)e)
                    *(u64*)e = 0;
            }
            c = this->ckNavMeshInfoMap.capacity;
        } else {
            this->ckNavMeshInfoMap.capacity = 0;
            c = 0;
        }
        this->ckNavMeshInfoMap.free = c;
        this->ckNavMeshInfoMap.good = c;
    }

    typedef long long (*Vfn)(char*, unsigned long long, void*, void*);
    return ((Vfn)(*(const NavMeshInfoMap_vtbl**)((char*)this))->SetAltered)((char*)this, 1, 0, 0);  // class: RECORDED (receiver seen in the original game)
}

// sub_1404c6b60  name: NavMeshInfoMap::FindNavMeshInfoForCellKey  // src: FO4_PDB (NavMeshInfoMap::FindNavMeshInfoForCellKey, grow rv6 G1)
// Locked hash-table lookup (key = formID<<32 | subKey); returns matching value or 0, unlocks on exit.
Struct_1407b5a30* NavMeshInfoMap::GetCkNavMeshInfo(TESWorldSpace* worldSpace /* src: GUESS (medium) */, unsigned subKey /* src: GUESS (low) */) {
    SKD_FN(1404c6b60);
    Opaque_1404c6b60_result* result = 0;  // src: GUESS (medium) (matched value, 0 if none)
    BSReadWriteLock_LockForRead((unsigned*)&this->mapLock);
    LockGuard g = {&this->mapLock};
    if (worldSpace) {
        unsigned long long key = ((unsigned long long)worldSpace->formID << 0x20) | (unsigned long long)subKey;
        unsigned idx;
        BSCRC32_CRC_8Bytes(&idx, key);
        char* buckets = (char*)this->ckNavMeshInfoMap.entries;  // src: GUESS (medium) (hash bucket array)
        if (buckets) {
            Struct_1404c6b60_e* e = &((Struct_1404c6b60_e*)buckets)[(idx & (this->ckNavMeshInfoMap.capacity - 1))];
            for (bool done = e->next == 0; !done; done = ((char*)e == (char*)this->ckNavMeshInfoMap.sentinel)) {
                if (e->key == key) {
                    result = (Opaque_1404c6b60_result*)e->info;
                    break;
                }
                e = (Struct_1404c6b60_e*)e->next;
            }
        }
    }
    return (Struct_1407b5a30*)result;
}

// sub_1404c6c30  name: NavMeshInfoMap::FindNavMeshInfoForInteriorCell  // src: LE_MAP (?FindNavMeshInfoForInteriorCell@NavMeshInfoMap@@QAEPBV?$BSTArray@PAVBSNavmeshInfo@@VBSTArrayHeapAllocator@@@@PAVTESObjectCELL@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
long long NavMeshInfoMap::FindCellNavMeshes(TESObjectCELL* cell /* src: GUESS (medium) */) {
    SKD_FN(1404c6c30);
    UnlockGuard g(&this->mapLock);
    BSReadWriteLock_LockForRead((unsigned*)&this->mapLock);
    long long result = 0;  // src: GUESS (medium)
    if (cell) {
        unsigned long long formKey = cell->formID;  // src: GUESS (medium)
        unsigned hash;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash, formKey);
        long long entries = (long long)this->ckNavMeshInfoMap.entries;  // src: GUESS (low)
        if (entries) {
            unsigned long long idx = hash & (unsigned long long)(this->ckNavMeshInfoMap.capacity - 1);
            Struct_1404c6c30_node* node = &((Struct_1404c6c30_node*)entries)[idx];  // src: GUESS (medium)
            bool done = node->next == 0;  // src: GUESS (low)
            for (; !done; done = (long long*)node == (long long*)this->ckNavMeshInfoMap.sentinel) {
                if ((unsigned long long)node->key == formKey) {
                    result = node->navMeshes;
                    break;
                }
                node = (Struct_1404c6c30_node*)node->next;
            }
        }
    }
    return result;
}

// sub_1404c6ce0  name: NavMeshInfoMap::AddInfoToCellKeyMap  // src: FO4_PDB (?AddInfoToCellKeyMap@NavMeshInfoMap@@AEAAXPEAVBSNavmeshInfo@@@Z, matched within its source file (tools: small pool), confidence: medium: score 20.7, gap 11.6)
// sub_1404c6ce0: Lookup/insert of an object into a (key -> array) hash table under a TLS tag; falls back to node creation and sub_1404c73e0.
__int64 NavMeshInfoMap::AddFormToKeyList(Struct_1404c4160* srcForm /* src: GUESS (low) */) {
    SKD_FN(1404c6ce0);
    TagScope_1404c6ce0 tag(0x4D);
    TESForm* altForm;  // src: GUESS (low)
    PathingCell* primary;  // src: GUESS (low)
    Struct_1404c6ce0_list* list;  // src: GUESS (medium)
    unsigned keyLo;  // src: GUESS (low)
    unsigned i;  // src: GUESS (high)
    unsigned keyHi;  // src: GUESS (low)
    unsigned long long hashWord;  // src: GUESS (low)
    Struct_1404c6ce0_hashWord* nodeVal;  // src: GUESS (low)
    unsigned long long keyPair;  // src: GUESS (low)
    Struct_1404c6ce0_node* node;  // src: GUESS (medium)
    char* entries;  // src: GUESS (medium)
    unsigned found;  // src: GUESS (low)
    unsigned count;  // src: GUESS (low)
    Struct_1404c6ce0_hashWord* rawMem;  // src: GUESS (low)
    Struct_1404c6ce0_newNode* newNode;  // src: GUESS (medium)
    unsigned slot;  // src: GUESS (low)
    HeapFunctor functor;  // swapfixA: one 2-qword BSTArrayAllocatorFunctor object (retail [rsp+0x28]/[rsp+0x30]) (src: GUESS (low))
    __int64 result;
    bool zf;
    bool need17;
    unsigned idx;

    altForm = ((PathingCell*)srcForm->cell)->GetWaterForm();
    primary = (PathingCell*)srcForm->cell;
    if (altForm)
        keyLo = altForm->formID;
    else
        keyLo = primary->pathingCellInfo.unk04;
    i = 0;
    keyHi = 0;
    if (!((PathingCell*)srcForm->cell)->GetWaterForm())
        keyHi = ((Struct_TES_worldSpace*)(PathingCell_GetWorldSpace((char*)primary)))->unk14;
    keyPair = keyLo | ((unsigned long long)keyHi << 0x20);
    BSCRC32_CRC_8Bytes((unsigned*)&hashWord, keyPair);
    entries = (char*)this->ckNavMeshInfoMap.entries;
    if (entries) {
        idx = (unsigned)hashWord & (this->ckNavMeshInfoMap.capacity - 1);
        node = &((Struct_1404c6ce0_node*)entries)[(unsigned long long)idx];
        zf = (node->next == 0);
        while (!zf) {
            if (node->key == keyPair) {
                list = (Struct_1404c6ce0_list*)node->infoList;
                found = 0xFFFFFFFFu;
                count = list->count;
                need17 = false;
                if (count) {
                    while (found == 0xFFFFFFFFu) {
                        result = i;
                        found = i;
                        if (((unsigned long long*)list->entries)[i] != (unsigned long long)srcForm)
                            found = 0xFFFFFFFFu;
                        if (++i >= count) {
                            if (found == 0xFFFFFFFFu)
                                need17 = true;
                            break;
                        }
                    }
                } else {
                    need17 = true;
                }
                if (need17) {
                    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                    functor.arr = list;
                    result = BSTArrayBase_AddUninitialized(&list->count, (IAllocatorFunctor*)&functor,  // src: GUESS (low)
                                                           list->capacity, 8);
                    if ((unsigned)result != 0xFFFFFFFFu) {
                        result = (unsigned)result;
                        ((unsigned long long*)list->entries)[(unsigned long long)(unsigned)result] = (unsigned long long)srcForm;
                    }
                }
                goto L27;
            }
            node = (Struct_1404c6ce0_node*)node->next;
            zf = ((char*)node == (char*)this->ckNavMeshInfoMap.sentinel);
        }
    }
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    rawMem = (Struct_1404c6ce0_hashWord*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);
    newNode = (Struct_1404c6ce0_newNode*)rawMem;
    hashWord = (unsigned long long)rawMem;
    if (rawMem) {
        BSTArrayHeapAllocator_ctor((char*)rawMem);
        BSTArrayBase_ctor((char*)&newNode->count);
    } else {
        newNode = 0;
    }
    nodeVal = (Struct_1404c6ce0_hashWord*)newNode;
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.arr = newNode;
    slot = BSTArrayBase_AddUninitialized((unsigned*)&newNode->count, (IAllocatorFunctor*)&functor,  // src: GUESS (low)
                                         newNode->capacity, 8);
    if (slot != 0xFFFFFFFFu)
        ((unsigned long long*)(*(char**)newNode))[(unsigned long long)slot] = (unsigned long long)srcForm;
    result = BSScatterTable_Insert_c73e0((char*)SCATTER_BODY(&this->ckNavMeshInfoMap), &keyPair, (unsigned long long*)&nodeVal, &hashWord);
L27:
    return result;
}

// sub_1404c6f30  name: NavMeshInfoMap::RemoveInfoFromCellKeyMap  // src: FO4_PDB (?RemoveInfoFromCellKeyMap@NavMeshInfoMap@@AEAAXPEAVBSNavmeshInfo@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 12.2)
// sub_1404c6f30 -- under alloc tag 0x4d, remove object info from the per-key list stored in self's chained hash map
// (entries 0x18 bytes {u64 key; list* value; entry* next}, table @+0xd8, capacity @+0xbc, end-sentinel @+0xc8,
// free counter @+0xc0). The key packs two ids derived from info->+0x38. When the list becomes empty the map entry
// is unlinked and the list object is destroyed and freed.
void NavMeshInfoMap::RemoveNavMeshInfo(char* info /* src: GUESS (medium) */) {
    SKD_FN(1404c6f30);
    TagScope_1404c6f30 tag(0x4d);
    PathingCell* keyObj = (PathingCell*)((Struct_1404c6f30_info*)info)->cell;  // src: GUESS (low)
    TESForm* keyForm = keyObj->GetWaterForm();  // src: GUESS (medium)
    unsigned keyLo = keyForm ? keyForm->formID : keyObj->pathingCellInfo.unk04;  // src: GUESS (low)
    unsigned keyHi = 0;  // src: GUESS (low)
    if (!keyObj->GetWaterForm())
        keyHi = ((Struct_1404c6f30_unk38*)(((TESForm * (*)(void* p)) PathingCell_GetWorldSpace)(((Struct_1404c6f30_info*)info)->cell)))->formId;
    unsigned long long mapKey = ((unsigned long long)keyHi << 32) | keyLo;  // src: GUESS (high)
    unsigned bucketHash;  // src: GUESS (high)
    BSCRC32_CRC_8Bytes(&bucketHash, mapKey);
    char* buckets = (char*)this->ckNavMeshInfoMap.entries;  // src: GUESS (medium)
    if (!buckets) return;
    Struct_1404c6ce0_node* node = &((Struct_1404c6ce0_node*)buckets)[(bucketHash & (unsigned)((int)this->ckNavMeshInfoMap.capacity - 1))];  // src: GUESS (medium)
    unsigned long long* endNode = (unsigned long long*)this->ckNavMeshInfoMap.sentinel;  // src: GUESS (high)
    if (!node->next) return;
    while (node->key != mapKey) {
        node = (Struct_1404c6ce0_node*)node->next;
        if ((unsigned long long*)node == endNode) return;
    }
    Struct_1404c6f30_infoList* infoList = (Struct_1404c6f30_infoList*)node->infoList;  // src: GUESS (medium)
    if (!infoList) return;

    unsigned count = infoList->count;  // src: GUESS (high)
    unsigned foundIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned scan = 0;  // src: GUESS (low)
    if (!count) return;
    while (foundIdx == 0xFFFFFFFFu) {
        foundIdx = scan;
        if (((unsigned long long*)infoList->entries)[scan] != (unsigned long long)info)
            foundIdx = 0xFFFFFFFFu;
        ++scan;
        if (scan >= count) {
            if (foundIdx == 0xFFFFFFFFu) return;
            break;
        }
    }
    int remaining;  // src: GUESS (high)
    if (count == 1) {
        if (infoList->entries) {
            infoList->count = 0;
            remaining = 0;
        } else {
            remaining = 1;
        }
    } else {
        BSTArrayBase_MoveItems(&infoList->count, infoList->entries, foundIdx, foundIdx + 1, count - foundIdx - 1, 8);
        remaining = --*(int*)&infoList->count;
    }
    if (remaining) return;

    BSCRC32_CRC_8Bytes(&bucketHash, mapKey);
    buckets = (char*)this->ckNavMeshInfoMap.entries;
    if (buckets) {
        Struct_1404c6ce0_node* cur = &((Struct_1404c6ce0_node*)buckets)[(bucketHash & (unsigned)((int)this->ckNavMeshInfoMap.capacity - 1))];  // src: GUESS (medium)
        if (cur->next) {
            Struct_1404c6ce0_node* prevNode = 0;  // src: GUESS (medium)
            bool found = true;  // src: GUESS (high)
            while (cur->key != mapKey) {
                prevNode = cur;
                cur = (Struct_1404c6ce0_node*)cur->next;
                if ((unsigned long long*)cur == (unsigned long long*)this->ckNavMeshInfoMap.sentinel) {
                    found = false;
                    break;
                }
            }
            if (found) {
                infoList = (Struct_1404c6f30_infoList*)cur->infoList;
                Struct_1404c6ce0_node* nextNode = (Struct_1404c6ce0_node*)cur->next;  // src: GUESS (medium)
                Struct_1404c6ce0_node* endPtr = (Struct_1404c6ce0_node*)this->ckNavMeshInfoMap.sentinel;  // src: GUESS (medium)
                if (nextNode == endPtr) {
                    if (prevNode) prevNode->next = (unsigned long long)endPtr;
                    cur->next = 0;
                } else {
                    cur->next = 0;
                    if (nextNode) {
                        cur->key = nextNode->key;
                        cur->infoList = nextNode->infoList;
                        cur->next = nextNode->next;
                    } else {
                        cur->key = 0;
                        cur->infoList = 0;
                        cur->next = 0;
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                    }
                    nextNode->next = 0;
                }
                ++*(int*)&this->ckNavMeshInfoMap.free;
            }
        }
    }
    if (infoList) {
        if (infoList->entries) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)infoList);
            infoList->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&infoList->count);
        BSTArrayHeapAllocator_dtor(infoList);
        operator_delete_sized(infoList, 0x18);
    }
}
