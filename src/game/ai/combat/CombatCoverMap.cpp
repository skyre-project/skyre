// CombatCoverMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatCoverMap.h
#include "types/CombatCoverMap.h"
#include "types/Struct_140812110.h"
#include "types/Struct_140811630.h"
#include <new>
#include "types/CombatCoverLocation.h"
#include "types/Struct_1408141f0.h"
#include "types/Struct_140814900.h"
#include "types/Struct_140812370.h"
#include "types/Struct_140859230.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/Struct_140811b70.h"
#include "types/_nested.h"
extern "C" unsigned int* BSReadWriteLock_ctor(void* p);  // 140ce3230
extern "C" char DAT_1420b9708[];
namespace {
// Struct_140812240_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140812240_self {
    unsigned char _pad_0[0x30];
    unsigned char lock[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140812240_self) == 0x38, "Struct_140812240_self layout");
}
namespace {
struct Struct_140812240_node;
}
// Opaque_140812240_argA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140812240_argA;
// Opaque_140812240_argB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140812240_argB;
namespace {
// Struct_140812240_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140812240_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* reservation;                        // 08  src: GUESS (medium)
    Struct_140812240_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140812240_node) == 0x18, "Struct_140812240_node layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder /* src: GUESS (low) */);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSCRC32_CRC_4Bytes(void* out /* src: GUESS (low) */, unsigned long long key /* src: GUESS (low) */);  // 140ce2570
extern "C" void BSReadWriteLock_LockForRead(void* lock /* src: GUESS (low) */);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p /* src: GUESS (low) */);  // 140ce3510
extern "C" void* CombatCoverReservation_ctor(void* out /* src: GUESS (low) */, const void* key /* src: GUESS (low) */);  // 140811630
extern "C" bool sub_1408116f0(void* obj /* src: GUESS (low) */, void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */);
namespace {
struct LockGuard {
    void* p;  // src: GUESS (low)
    __forceinline LockGuard(void* lockAddr /* src: GUESS (medium) */) : p(lockAddr) { BSReadWriteLock_LockForRead(lockAddr); }
    ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
struct CombatCoverLocation;
struct MemoryManager;
namespace {
// Struct_140812370_val: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140812370_val {
    unsigned char _pad_0[0x54];
    float maxSpan;                        // 54  src: GUESS (low)
    void* reservations;                        // 58  src: GUESS (medium)
    unsigned int capacity;                 // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
    unsigned int count;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140812370_val) == 0x70, "Struct_140812370_val layout");
}
namespace {
// Struct_140812370_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140812370_entry {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* coverEntry;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140812370_entry) == 0x18, "Struct_140812370_entry layout");
}
namespace {
struct IAllocatorFunctor {
    void* vtbl;
};
}
extern "C" void CombatCoverReservation_ReserveCoverSegment(void* self, void* a2, unsigned int index, float width);  // 140811ed0
extern "C" char BSTHashMap_Insert_12900(void* a1, void* a2, void* a3);  // 140812900
extern "C" CombatCoverLocation* CombatCoverLocation_ctor(void* self, const void* a2, const void* segment, float radius);  // 140814900
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" float DAT_141b5be14;
extern "C" float DAT_1420a24a0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct LockGuard_140812370 {
    char* lock;
    __forceinline LockGuard_140812370(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite(l);
    }
    __forceinline ~LockGuard_140812370() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};

struct FunctorGuard : IAllocatorFunctor {
    void* alloc;
    __forceinline FunctorGuard(void* a) {
        vtbl = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~FunctorGuard() {
        vtbl = vtbl_1417e1408;
    }
};

struct Obj70 {
    char pad[0x70];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Obj70(char* a2) {
        ((void* (*)(void* a1, const void* a2))CombatCoverReservation_ctor)(this, a2);
    }
};

struct ObjA0 {
    char pad[0xA0];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline ObjA0(char* a2, char* a3, float a4) {
        CombatCoverLocation_ctor(this, a2, a3, a4);
    }
};

struct Elem10 {
    void* ptr;
    float minVal;
    float maxVal;
};

}
namespace {
// Struct_140812630_scatter: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140812630_scatter {
    unsigned char _pad_0[0x30];
    unsigned char lock[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140812630_scatter) == 0x38, "Struct_140812630_scatter layout");
}
extern "C" bool CombatCoverReservation_UnreserveCover(void* self, CombatCoverLocation* key);  // 140811b70
extern "C" void operator_delete_sized(void* aw1, unsigned long long size);  // 1415a743c
extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();
namespace {
struct Entry0x18 {
    unsigned key;
    unsigned pad;
    char* val;
    Entry0x18* next;
};

struct LockGuard_140812630 {
    char* lock;
    LockGuard_140812630(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite(l);
    }
    ~LockGuard_140812630() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};
}

// sub_140812110  name: CombatCoverMap::CombatCoverMap  // src: LE_MAP (??0CombatCoverMap@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140812110: ctor -- zero-init fields, set vtable at +0x18, construct sub-object at +0x30, return this
Struct_140812110* CombatCoverMap::Construct_140812110() {
    SKD_FN(140812110);
    Struct_140812110* thisPtr /* src: GUESS (high) */ = (Struct_140812110*)this;
    Struct_140812110* self = thisPtr;  // src: GUESS (low)
    // zero the two 8-byte fields and the 4-byte field before the vtable is installed
    *(unsigned long long*)&self->unk0C = 0;
    self->unk14 = 0;
    self->unk18 = g_CombatCoverMap_ctor_data;
    self->unk28 = 0;
    try {
        // embedded sub-object constructed in place; exceptions are rethrown unchanged
        BSReadWriteLock_ctor(&self->lock);
    } catch (...) {
        throw;
    }
    return thisPtr;  // src: GUESS (low)
}

// sub_140812240  name: CombatCoverMap::FindCoverReservations  // src: FO4_PDB (?FindCoverReservations@CombatCoverMap@@QEBA_NAEBVCombatCoverEdge@@AEBVCombatCoverEdgeSegment@@PEBVCombatCoverSearch@@AEAV?$BSTSmallArray@M$0CA@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 4.0 above the next one)
// Lock-guarded hash-table lookup; falls back to sub_140811630 + sub_1408116f0 when the key is absent.
bool CombatCoverMap::FindCoverReservations(Struct_140811630* keySource /* src: GUESS (low) */, void* argA__p, void* argB__p) {
    SKD_FN(140812240);
    clib::BSTScatterTable* self /* src: GUESS (medium) */ = (clib::BSTScatterTable*)this;
    Opaque_140812240_argA* argA /* src: GUESS (low) */ = (Opaque_140812240_argA*)argA__p;
    Opaque_140812240_argB* argB /* src: GUESS (low) */ = (Opaque_140812240_argB*)argB__p;
    LockGuard g((char*)((Struct_140812240_self*)self)->lock);  // src: GUESS (low)
    unsigned key = keySource->locationKey;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, key);
    char* buckets = (char*)self->entries;  // src: GUESS (medium)
    if (buckets) {
        Struct_140812240_node* node = &((Struct_140812240_node*)buckets)[(hash & (unsigned)(self->capacity - 1))];  // src: GUESS (medium)
        bool atEnd = node->next == nullptr;  // src: GUESS (medium)
        for (; !atEnd; atEnd = ((char*)node == (char*)self->sentinel)) {
            if (node->key == key) {
                return sub_1408116f0(node->reservation, argA, argB);
            }
            node = node->next;
        }
    }
    bool result;  // src: GUESS (medium)
    {
        // ONE 0x70 object (retail rsp0-0x98): scratch (0x58) + its array scratchArray (+0x58, rsp0-0x40) + size block scratchSize (+0x68);
        // sub_140811630 initialises all of it
        struct {
            char scratch[88];
            void* scratchArray[2];
            unsigned scratchSize[2];
        } obj;  // src: GUESS (medium)
        static_assert(sizeof(obj) == 0x70, "retail size");
        char(&scratchBuf)[88] = obj.scratch;  // src: GUESS (low)
        CombatCoverReservation_ctor(&obj, keySource);
        result = sub_1408116f0(&obj, argA, argB);
        void*(&arrayRef)[2] = obj.scratchArray;  // src: GUESS (low)
        unsigned(&sizeRef)[2] = obj.scratchSize;  // src: GUESS (low)
        if (arrayRef[0]) {
            BSTArrayHeapAllocator_Deallocate(arrayRef);
            sizeRef[0] = 0;
        }
        BSTArrayBase_dtor_e0ca0(sizeRef);
        BSTArrayHeapAllocator_dtor(arrayRef);
    }
    return result;
}

// sub_140812370  name: CombatCoverMap::ReserveCover  // src: FO4_PDB (?ReserveCover@CombatCoverMap@@QEAAPEAVCombatCoverLocation@@AEBVCombatCoverEdge@@AEBVCombatCoverEdgeSegment@@PEBVCombatCoverSearch@@M@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 4.4 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_140812370
Struct_1408141f0* CombatCoverMap::ReserveCover(Struct_140812370* edge /* src: GUESS (medium) */, Struct_140814900* segment /* src: GUESS (medium) */, float offset /* src: GUESS (medium) */) {
    SKD_FN(140812370);
    Struct_140859230* self = (Struct_140859230*)this;
    LockGuard_140812370 lock((char*)&self->lock[0]);

    unsigned int key = edge->unk20;
    unsigned int hash;
    ((void (*)(void* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&hash, key);

    Struct_140812370_val* coverEntry = nullptr;  // src: GUESS (confidence: low)
    char* table = (char*)self->entries;
    if (table) {
        Struct_140812370_entry* entry = &((Struct_140812370_entry*)table)[(hash & (self->tableCapacity - 1))];
        if (entry->next != nullptr) {
            for (;;) {
                if (entry->key == key) {
                    coverEntry = (Struct_140812370_val*)entry->coverEntry;
                    goto found;
                }
                entry = (Struct_140812370_entry*)entry->next;
                if ((char*)entry == (char*)self->chainEnd)
                    break;
            }
        }
    }

    {
        coverEntry = (Struct_140812370_val*)(new Obj70(((char*)edge)));
        Struct_140812370_val* val = coverEntry;
        unsigned int keyCopy = edge->unk20;
        BSTHashMap_Insert_12900(&self->unk08[0], &keyCopy, &val);
    }

found:
    float maxSpan = coverEntry->maxSpan;
    float a3_8 = segment->unk08;
    float prod = (a3_8 + a3_8) * fCombatCoverReservationWidthMult;
    float reserveWidth = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(maxSpan), _mm_set_ss(prod)));

    unsigned int count = coverEntry->count;
    if (!count) {
        Elem10 temp;
        temp.ptr = nullptr;
        unsigned int idx;
        {
            FunctorGuard func((char*)&coverEntry->reservations);
            idx = BSTArrayBase_AddUninitialized(&coverEntry->count, &func, coverEntry->capacity, 0x10);
        }
        temp.minVal = 0.0f;
        temp.maxVal = maxSpan;
        Elem10* arr = (Elem10*)coverEntry->reservations;
        arr[idx] = temp;
        count = coverEntry->count;
    }

    void* result = nullptr;
    unsigned int i = 0;
    if (count) {
        do {
            Elem10* arr = (Elem10*)coverEntry->reservations;
            if (arr[i].ptr == nullptr) {
                float half = reserveWidth * kFloat_0p5_copy3;
                if (offset - half >= arr[i].minVal && half + offset <= arr[i].maxVal) {
                    result = new ObjA0(((char*)coverEntry), (char*)segment, offset);
                    CombatCoverReservation_ReserveCoverSegment(coverEntry, result, i, reserveWidth);
                }
            }
            ++i;
        } while (i < coverEntry->count);
    }

    return (Struct_1408141f0*)result;
}

// sub_140812630  name: CombatCoverMap::UnreserveCover  // src: FO4_PDB (?UnreserveCover@CombatCoverMap@@QEAAXPEAVCombatCoverLocation@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 4.6)
// sub_140812630: removes and destroys a 0x70-byte entry matching a2 from a locked scatter table.
void CombatCoverMap::UnreserveCover(CombatCoverLocation* record /* src: GUESS (medium) */) {
    SKD_FN(140812630);
    clib::BSTScatterTable* scatter /* src: GUESS (medium) */ = (clib::BSTScatterTable*)this;  // src: GUESS (confidence: medium) (read off the code: record -> CombatCoverLocation)
    LockGuard_140812630 guard((char*)((Struct_140812630_scatter*)scatter)->lock);  // lock at +0x30 guards the table

    unsigned hashValue = 0;  // src: GUESS (medium)
    unsigned key = *(unsigned*)record->coverMapKey;  // src: GUESS (medium)
    ((void (*)(void* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&hashValue, key);

    Entry0x18* table = (Entry0x18*)scatter->entries;  // src: GUESS (medium)
    if (!table)
        return;

    Entry0x18* cur = &table[hashValue & (scatter->capacity - 1)];  // src: GUESS (medium)
    if (!cur->next)
        return;

    Entry0x18* sentinel = (Entry0x18*)scatter->sentinel;  // src: GUESS (medium)
    while (cur->key != key) {
        cur = cur->next;
        if (cur == sentinel)
            return;
    }

    Struct_140811b70* val = (Struct_140811b70*)cur->val;  // src: GUESS (medium)
    if (!CombatCoverReservation_UnreserveCover(val, record))
        return;

    if (val) {
        if (val->reservedCovers) {
            ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(&val->reservedCovers);
            val->reservedCoverCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&val->reservedCoverCount);
        BSTArrayHeapAllocator_dtor(&val->reservedCovers);
        operator_delete_sized(val, 0x70);
    }

    unsigned key2 = *(unsigned*)record->coverMapKey;  // src: GUESS (medium)
    ((void (*)(void* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&hashValue, key2);

    Entry0x18* table2 = (Entry0x18*)scatter->entries;  // src: GUESS (medium)
    if (!table2)
        return;

    Entry0x18* node = &table2[hashValue & (scatter->capacity - 1)];  // src: GUESS (medium)
    if (!node->next)
        return;

    Entry0x18* prev = nullptr;  // src: GUESS (medium)
    Entry0x18* sentinel2 = (Entry0x18*)scatter->sentinel;  // src: GUESS (medium)
    while (node->key != key2) {
        prev = node;
        node = node->next;
        if (node == sentinel2)
            return;
    }

    Entry0x18* nextNode = node->next;  // src: GUESS (medium)
    Entry0x18* endSentinel = (Entry0x18*)scatter->sentinel;  // src: GUESS (medium)
    if (nextNode == endSentinel) {
        if (prev)
            prev->next = endSentinel;
        node->next = nullptr;
    } else {
        node->next = nullptr;
        if (nextNode) {
            *node = *nextNode;
        } else {
            *(unsigned long long*)node = 0;
            node->val = nullptr;
            node->next = nullptr;
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
        nextNode->next = nullptr;
    }
    ++scatter->free;
}
