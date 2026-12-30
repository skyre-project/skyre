// CombatTargetMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatTargetMap.h
#include "types/CombatTargetMap.h"
#include "types/Struct_14085bd20.h"
#include <windows.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/CombatTargetLocation.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include "skd_ints.h"
#include "types/Struct_140859230.h"
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include <math.h>
extern "C" unsigned int* BSReadWriteLock_ctor(void* p);  // 140ce3230
extern "C" char DAT_1420b9d70[];
namespace {
struct MemberInit {
    unsigned int* p;
    __forceinline MemberInit(unsigned int* q) : p(q) { BSReadWriteLock_ctor(q); }
    ~MemberInit() {}
};
}
namespace {
// Struct_14085be50_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085be50_self {
    unsigned char _pad_0[0x30];
    unsigned char lock[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14085be50_self) == 0x38, "Struct_14085be50_self layout");
}
// Opaque_14085be50_a5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14085be50_a5;
namespace {
// Struct_14085be50_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14085be50_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* reservations;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14085be50_node) == 0x18, "Struct_14085be50_node layout");
}
extern "C" char CombatTargetReservation_FindTargetReservations(void* self, int* key, int sectorCount, void* a5);  // 14085aad0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
// 140ce3510: BSReadWriteLock::UnlockForRead
namespace {
struct UnlockGuard {
    char* p;
    ~UnlockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
struct CombatTargetLocation;
struct MemoryManager;
namespace {
// Struct_14085c1a0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085c1a0_self {
    unsigned char _pad_0[0x8];
    unsigned char reservations[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14085c1a0_self) == 0x38, "Struct_14085c1a0_self layout");
}
extern "C" CombatTargetLocation* CombatTargetReservation_ReserveTarget_5b170(void* self, void* targetIdPtr, const void* angles);  // 14085b170
extern "C" char BSTScatterTable_Insert_5fd60(void* a1, void* a2, void* a3, void* a4);  // 14085fd60
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct LockGuard {
    char* lock;
    __forceinline LockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite(l);
    }
    __forceinline ~LockGuard() {
        if (lock) {
            BSReadWriteLock_UnlockForWrite(lock);
        }
    }
};

struct SubA {
    char pad[0x10];
    __forceinline SubA() { BSTArrayHeapAllocator_ctor(pad); }
};

struct SubB {
    char pad[0x08];
    __forceinline SubB() { BSTArrayBase_ctor(pad); }
};

struct Inner {
    SubA a;
    SubB b;
    __forceinline Inner() : a(), b() {}
};

struct Node {
    unsigned int key;
    unsigned int pad;
    Inner inner;

    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline Node(unsigned int k) : key(k), inner() {}
};

struct Bucket {
    unsigned int key;
    unsigned int pad;
    int* val;
    Bucket* next;
};

}
extern "C" void MergeAngularSectors(void* arr, unsigned int idx);  // 14085f280
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();
namespace {

struct SpinLockGuard {
    char* lock;
    __forceinline SpinLockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite(l);
    }
    __forceinline ~SpinLockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};

struct Elem {
    uint64_t f0;
    uint64_t f8;
    uint64_t f10;
};

struct BucketObj {
    uint64_t pad0;
    Elem* data;
    uint64_t cap;
    uint32_t size;
    uint32_t pad1C;

    __forceinline ~BucketObj() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        ((void (*)(void* self))BSTArrayHeapAllocator_dtor)(&data);
    }

    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }
};

struct TableNode {
    uint32_t key;
    uint32_t pad4;
    BucketObj* val;
    TableNode* next;
};

}
namespace {
// Struct_14085c8c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085c8c0_self {
    unsigned char _pad_0[0x30];
    unsigned int lock;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14085c8c0_self) == 0x34, "Struct_14085c8c0_self layout");
}
// Opaque_14085c8c0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14085c8c0_entry;
namespace {
// Struct_14085c8c0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14085c8c0_node {
    unsigned int targetHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* reservation;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14085c8c0_node) == 0x18, "Struct_14085c8c0_node layout");
}
extern "C" char CombatTargetReservation_GetUnreservedAngle(void* obj, void* key, float t, void* out);  // 14085b750
// 14085b750
namespace {
struct LockGuard_14085c8c0 {
    void* p;
    ~LockGuard_14085c8c0() {
        if (p)
            BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
// Struct_14085bfa0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085bfa0_node {
    unsigned char _pad_0[0x8];
    long long sectors;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14085bfa0_node) == 0x10, "Struct_14085bfa0_node layout");
}
namespace {
struct Struct_14085bfa0_bucket;
}
namespace {
// Struct_14085bfa0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085bfa0_bucket {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* reservations;                        // 08  src: GUESS (medium)
    Struct_14085bfa0_bucket* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14085bfa0_bucket) == 0x18, "Struct_14085bfa0_bucket layout");
}
namespace {
// Struct_14085bfa0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085bfa0_p {
    unsigned char _pad_0[0x10];
    int ownerHandle;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14085bfa0_p) == 0x18, "Struct_14085bfa0_p layout");
}
namespace {
struct ScrapArray;
}
extern "C" void CombatTargetReservationUtilities_ClearReservation(void* self, unsigned int idx);  // 14085f090
extern "C" char BSTArray_CombatSector_Assign_5f470(void* srcArr, void* dstArr);  // 14085f470
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
// 140ce3510
namespace {

struct LockGuard_14085bfa0 {
    unsigned* lock;
    __forceinline LockGuard_14085bfa0(unsigned* l) : lock(l) {
        BSReadWriteLock_LockForRead(lock);
    }
    __forceinline ~LockGuard_14085bfa0() {
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);
    }
};

struct Entry {
    float angle;
    float limit;
    uint64_t pad8;
    uint64_t ptr;
};

struct ScrapAlloc {
    unsigned int size;
    __forceinline ScrapAlloc() {
        BSTArrayBase_ctor(this);
    }
    __forceinline ~ScrapAlloc() {
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};

struct ScrapArray {
    uint64_t v0;
    Entry* data;
    uint64_t cap;
    ScrapAlloc alloc;

    __forceinline ScrapArray() : v0(0), data(nullptr), cap(0), alloc() {}
    __forceinline ~ScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            alloc.size = 0;
        }
    }
};

}

// sub_14085bd20  name: CombatTargetMap::CombatTargetMap  // src: LE_MAP (??0CombatTargetMap@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14085bd20: init object (zero fields, set vtbl at +0x18), construct member at +0x30, return this
Struct_14085bd20* CombatTargetMap::Construct_14085bd20() {
    SKD_FN(14085bd20);
    Struct_14085bd20* self /* src: GUESS (medium) */ = (Struct_14085bd20*)this;
    *(unsigned long long*)&self->unk0C = 0;
    self->unk14 = 0;
    self->unk18 = g_CombatTargetMap_ctor_data;
    self->unk28 = 0;
    MemberInit memberInit((unsigned int*)&self->lock);  // src: GUESS (low) member constructed at +0x30
    return self;  // src: GUESS (low)
}

// sub_14085be50  name: CombatTargetMap::FindTargetReservations  // src: FO4_PDB (?FindTargetReservations@CombatTargetMap@@QEBA_NIV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BF@$04@@@@IAEAV?$BSScrapArray@VCombatTargetLocationAngle@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 6.8)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14085be50: locked hash-table lookup of key a2; calls sub_14085aad0 on the found or newly built entry, then unlocks.
bool CombatTargetMap::FindTargetReservations(unsigned key /* src: GUESS (high) */, int* keyRef /* src: GUESS (low) */, int maxSlots /* src: GUESS (low) */, void* a5__p) {
    SKD_FN(14085be50);
    clib::BSTScatterTable* self /* src: GUESS (high) */ = (clib::BSTScatterTable*)this;
    Opaque_14085be50_a5* outList /* src: GUESS (low) */ = (Opaque_14085be50_a5*)a5__p;
    char* lock = (char*)((Struct_14085be50_self*)self)->lock;  // src: GUESS (medium)
    UnlockGuard unlockGuard{lock};  // src: GUESS (medium)
    BSReadWriteLock_LockForRead(lock);
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, key);
    bool result;  // src: GUESS (medium)
    char* bucketTable = (char*)self->entries;  // src: GUESS (medium)
    if (bucketTable) {
        unsigned long long mask = self->capacity - 1;  // src: GUESS (medium)
        mask &= (unsigned long long)hash;
        Struct_14085be50_node* node = (Struct_14085be50_node*)(bucketTable + 0x18 * mask);  // src: GUESS (medium)
        if (node->next) {
            do {
                if (node->key == key) {
                    int keyCopy = *keyRef;  // src: GUESS (medium)
                    result = CombatTargetReservation_FindTargetReservations(node->reservations, &keyCopy, maxSlots, outList);
                    return result;
                }
                node = (Struct_14085be50_node*)node->next;
            } while ((char*)node != (char*)self->sentinel);
        }
    }
    {
        unsigned keyVal = key;  // src: GUESS (medium)
        int slotKey;  // src: GUESS (medium)
        // one BSTArray (retail rsp+0x40): {data, cap} with the size at +0x10
        struct {
            void* h[2];
            char n[16];
        } arrObj;
        void*(&arrData)[2] = arrObj.h;  // src: GUESS (medium)
        char(&arrBuf)[16] = arrObj.n;  // src: GUESS (medium)
        BSTArrayHeapAllocator_ctor(arrData);
        BSTArrayBase_ctor(arrBuf);
        slotKey = *keyRef;
        result = CombatTargetReservation_FindTargetReservations(&keyVal, &slotKey, maxSlots, outList);
        if (arrData[0]) {
            BSTArrayHeapAllocator_Deallocate(arrData);
            *(int*)arrBuf = 0;
        }
        BSTArrayHeapAllocator_dtor();
    }
    return result;
}

// sub_14085c1a0  name: CombatTargetMap::ReserveTarget  // src: LE_MAP (?ReserveTarget@CombatTargetMap@@QAEPAVCombatTargetLocation@@IV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BA@$09@@@@ABVCombatTargetLocationAngle@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14085c1a0: looks up or allocates a 0x20-byte entry by integer key in a locked scatter table and delegates to sub_14085b170.
CombatTargetLocation* CombatTargetMap::ReserveTarget(unsigned int key /* src: GUESS (high) */, int* srcVal /* src: GUESS (low) */, const float* scale /* src: GUESS (low) */) {
    SKD_FN(14085c1a0);
    clib::BSTScatterTable* self /* src: GUESS (medium) */ = (clib::BSTScatterTable*)this;
    LockGuard guard((char*)((Struct_14085c1a0_self*)self)->lock);  // src: GUESS (medium) lock held for the whole lookup

    clib::BSTScatterTableBody* table = (clib::BSTScatterTableBody*)((Struct_14085c1a0_self*)self)->reservations;  // src: GUESS (medium) scatter table base [retyped table -> clib::BSTScatterTableBody: GUESS (confidence: medium), read off the code]
    unsigned int hash;  // src: GUESS (medium) hash of key
    BSCRC32_CRC_4Bytes(&hash, key);

    Bucket* buckets = (Bucket*)self->entries;
    int* entry = nullptr;  // src: GUESS (medium) found or new entry
    if (buckets) {
        Bucket* b = &buckets[hash & (self->capacity - 1)];  // src: GUESS (medium) bucket chain head
        for (bool done = (b->next == nullptr); !done; done = (b == (Bucket*)self->sentinel)) {
            if (b->key == key) {
                entry = b->val;
                goto found;
            }
            b = b->next;
        }
    }

    entry = (int*)new Node(key);
    {
        unsigned long long val = (unsigned long long)entry;  // src: GUESS (low) entry as 64-bit slot value
        u64 out4 = 0;  // retail +0xef: r9 = &[rsp+0x70] (the hash slot, reused as the 4th argument)
        BSTScatterTable_Insert_5fd60(table, &key, &val, &out4);
    }

found:
    int tmp = *srcVal;  // src: GUESS (low) copy of the caller's value
    return CombatTargetReservation_ReserveTarget_5b170(entry, &tmp, scale);
}

// sub_14085c300  name: CombatTargetMap::UnreserveTarget  // src: FO4_PDB (?UnreserveTarget@CombatTargetMap@@QEAAXPEAVCombatTargetLocation@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 6.8)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14085c300: removes an entry from a bucketed array in a lock-protected scatter table, deleting and unlinking the bucket if emptied.
void CombatTargetMap::UnreserveTarget(CombatTargetLocation* location /* src: GUESS (medium) */) {
    SKD_FN(14085c300);
    Struct_140859230* map = (Struct_140859230*)this;
    SpinLockGuard guard((char*)&map->lock[0]);

    uint32_t key = location->targetID;
    unsigned hash;
    BSCRC32_CRC_4Bytes(&hash, key);

    TableNode* table = (TableNode*)map->entries;
    if (table) {
        TableNode* node = &table[hash & (map->tableCapacity - 1)];
        for (bool empty = (node->next == nullptr); !empty; empty = (node == (TableNode*)map->chainEnd)) {
            if (node->key == key) {
                BucketObj* b = node->val;
                uint32_t idx = 0;
                if (b->size > 0) {
                    Elem* elems = b->data;
                    while ((char*)elems[idx].f10 != (char*)location) {
                        if (++idx >= b->size)
                            goto check_empty;
                    }
                    MergeAngularSectors(&b->data, idx);
                }
            check_empty:
                if (b->size == 0) {
                    delete b;

                    uint32_t key2 = location->targetID;
                    BSCRC32_CRC_4Bytes(&hash, key2);
                    TableNode* table2 = (TableNode*)map->entries;
                    if (table2) {
                        TableNode* cur = &table2[hash & (map->tableCapacity - 1)];
                        if (cur->next != nullptr) {
                            TableNode* prev = nullptr;
                            while (cur->key != key2) {
                                prev = cur;
                                cur = cur->next;
                                if (cur == (TableNode*)map->chainEnd)
                                    return;
                            }
                            TableNode* nextNode = cur->next;
                            TableNode* sentinel = (TableNode*)map->chainEnd;
                            if (nextNode == sentinel) {
                                if (prev)
                                    prev->next = sentinel;
                                cur->next = nullptr;
                            } else {
                                cur->next = nullptr;
                                if (nextNode) {
                                    memcpy(cur, nextNode, sizeof(TableNode));
                                } else {
                                    memset(cur, 0, sizeof(TableNode));
                                    *_errno() = 0x16;
                                    _invalid_parameter_noinfo();
                                }
                                nextNode->next = nullptr;
                            }
                            ++map->unk10;
                        }
                    }
                }
                break;
            }
            node = node->next;
        }
    }
}

// sub_14085c8c0  name: CombatTargetMap::GetUnreservedAngle  // src: FO4_PDB (?GetUnreservedAngle@CombatTargetMap@@QEBA_NIV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BF@$04@@@@MAEAVCombatTargetLocationAngle@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 9.4)
// Table lookup under lock; on miss, normalizes angle pair (a4 +/- pi) into [0,2pi) and stores to *a5.
unsigned char CombatTargetMap::GetUnreservedAngle(unsigned key /* src: GUESS (medium) */, int* keyIn /* src: GUESS (medium) */, float angle /* src: GUESS (medium) */, void* out__p) {
    SKD_FN(14085c8c0);
    clib::BSTScatterTable* self /* src: GUESS (high) */ = (clib::BSTScatterTable*)this;
    __m128* out /* src: GUESS (medium) */ = (__m128*)out__p;
    LockGuard_14085c8c0 g = {(char*)&((Struct_14085c8c0_self*)self)->lock};
    __m128 pair;  // src: GUESS (low)
    unsigned hash;  // src: GUESS (medium)
    unsigned char result;  // src: GUESS (high)
    char* bucket;  // src: GUESS (medium)
    Struct_14085c8c0_node* node;  // src: GUESS (medium)
    Opaque_14085c8c0_entry* entry;  // src: GUESS (medium)
    int lookupKey;  // src: GUESS (medium)
    pair.m128_u64[0] = (unsigned long long)(&((Struct_14085c8c0_self*)self)->lock);
    BSReadWriteLock_LockForRead(&((Struct_14085c8c0_self*)self)->lock);
    result = 1;
    BSCRC32_CRC_4Bytes(&hash, key);
    bucket = (char*)self->entries;
    if (bucket) {
        node = (Struct_14085c8c0_node*)(bucket + 0x18 * (unsigned long long)(hash & (unsigned)(self->capacity - 1)));
        for (bool i = node->next == 0; !i; i = (char*)node == (char*)self->sentinel) {
            if (node->targetHandle == key) {
                entry = (Opaque_14085c8c0_entry*)node->reservation;
                if (!entry)
                    break;
                lookupKey = *keyIn;
                result = CombatTargetReservation_GetUnreservedAngle(entry, &lookupKey, angle, out);
                goto LABEL_17;
            }
            node = (Struct_14085c8c0_node*)node->next;
        }
    }
    {
        __m128 tmp;  // src: GUESS (low)
        float lo, hi;  // src: GUESS (low)
        pair.m128_f32[0] = angle;
        pair.m128_i32[1] = 0x40c90fdb;
        // Wrap angle-pi and angle+pi into [0, 2pi).
        lo = angle - 3.1415927f;
        for (; lo < 0.0f; lo = lo + 6.2831855f);
        for (; lo > 6.2831855f; lo = lo + -6.2831855f);
        pair.m128_f32[2] = lo;
        hi = angle + 3.1415927f;
        for (; hi < 0.0f; hi = hi + 6.2831855f);
        for (; hi > 6.2831855f; hi = hi + -6.2831855f);
        tmp = _mm_shuffle_ps(pair, pair, 0x93);
        tmp.m128_f32[0] = hi;
        *out = _mm_shuffle_ps(tmp, tmp, 0x39);
    }
LABEL_17:
    return result;
}

// sub_14085bfa0  name: CombatTargetMap::CanReserveTarget  // src: FO4_PDB (?CanReserveTarget@CombatTargetMap@@QEBA_NIV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BF@$04@@@@AEBVCombatTargetLocationAngle@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.9, 4.0 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_14085bfa0: lock scatter table, query scrap array of angle entries, and test angular delta threshold.
bool CombatTargetMap::CanReserveTarget(unsigned int reserveKey /* src: GUESS (medium) */, int* refKey /* src: GUESS (medium) */, float* windowRange /* src: GUESS (medium) */) {
    SKD_FN(14085bfa0);
    Struct_14085bd20* lockedMap = (Struct_14085bd20*)this;
    LockGuard_14085bfa0 guard((unsigned*)&lockedMap->lock);

    unsigned int hash;
    BSCRC32_CRC_4Bytes(&hash, reserveKey);

    char* table = (char*)lockedMap->unk28;
    if (table) {
        Struct_14085bfa0_bucket* bucket = &((Struct_14085bfa0_bucket*)table)[(hash & ((unsigned int)lockedMap->unk0C - 1))];
        for (bool empty = (bucket->next == nullptr); !empty; empty = ((char*)bucket == (char*)lockedMap->unk18)) {
            if (bucket->key == reserveKey) {
                Struct_14085bfa0_node* node = (Struct_14085bfa0_node*)bucket->reservations;
                int target = *refKey;
                bool res = false;

                ScrapArray arr;
                BSTArray_CombatSector_Assign_5f470(&node->sectors, &arr);

                unsigned int idx = 0;
                unsigned int count = arr.alloc.size;
                Entry* entries = arr.data;
                if (count) {
                    while (true) {
                        Struct_14085bfa0_p* p = (Struct_14085bfa0_p*)entries[idx].ptr;
                        if (p && p->ownerHandle == target) {
                            CombatTargetReservationUtilities_ClearReservation(&arr, idx);
                            count = arr.alloc.size;
                            entries = arr.data;
                            break;
                        }
                        if (++idx >= count)
                            break;
                    }

                    if (count) {
                        unsigned int i = 0;
                        while (true) {
                            if (!entries[i].ptr) {
                                float diff = windowRange[0] - entries[i].angle;
                                if (diff != 0.0f) {
                                    if (diff < 0.0f) {
                                        if (diff <= -3.1415927f)
                                            diff += 6.2831855f;
                                    } else {
                                        if (diff > 3.1415927f)
                                            diff = 6.2831855f - diff;
                                    }
                                }
                                float abs_diff = fabsf(diff);
                                if (entries[i].limit - (abs_diff + abs_diff) > windowRange[1]) {
                                    res = true;
                                    break;
                                }
                            }
                            if (++i >= count)
                                break;
                        }
                    } else {
                        res = true;
                    }
                } else {
                    res = true;
                }
                return res;
            }
            bucket = bucket->next;
        }
    }
    return true;
}
