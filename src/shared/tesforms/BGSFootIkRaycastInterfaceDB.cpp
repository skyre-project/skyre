// BGSFootIkRaycastInterfaceDB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSFootIkRaycastInterfaceDB.h
#include "types/BGSFootIkRaycastInterfaceDB.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/MemoryManager.h"
#include "types/BSIFootIkRaycastInterfaceDB.h"
#include <new>
#include "bs_spin_lock.h"
#include "types/BSAnimationGraphManager.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "global_names.h"  // global names

namespace {
// Struct_14054ac90_arrPtr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14054ac90_arrPtr_el {
    unsigned char _pad_0[0x2E];
    signed char isFree;                  // 2E  src: GUESS (medium)
    unsigned char _pad_2F[0x9];         // 2F
};
}

namespace {
// Struct_14054ac90_base: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_14054ac90_base {
    unsigned char _pad_0[0x8];
    unsigned int handle;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned char unk2C;                // 2C
    unsigned char isInUse;                // 2D  src: GUESS (low)
};
}

namespace {
// Struct_14054abe0_cachedRaycastData: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14054abe0_cachedRaycastData {
    unsigned char _pad_0[0x8];
    unsigned int actorHandle;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x24];
    unsigned char hasHit;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_14054ac90_cachedRaycastData_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14054ac90_cachedRaycastData_el {
    unsigned char raycastInterface[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_14054ac90_cachedRaycastData_el) == 0x38, "Struct_14054ac90_cachedRaycastData_el layout");
}

namespace {
// Struct_14054ac90_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14054ac90_this {
    unsigned char _pad_0[0x18];
    unsigned char tableBody[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14054ac90_this) == 0x20, "Struct_14054ac90_this layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" bool BSTArray_CachedRaycastData_BSTArrayHeapAllocator_SetSize(void* arr, unsigned want);  // 14054c6f0
extern "C" void CachedRaycastData_ExtractCastInfo(char* self, unsigned* refHandle);  // 14054b280
extern "C" void BSScatterTable_Insert_4bf10(char* a1, uint64_t* a2, uint64_t* a3, char* a4);  // 14054bf10
extern "C" volatile long DAT_1432047d8;
extern "C" volatile long DAT_1432047dc;
extern "C" uint32_t DAT_14219e55c;
namespace {
struct SpinLockGuard {
    volatile long* lock;
    __forceinline SpinLockGuard(volatile long* l) : lock(l) {
        DWORD tid = GetCurrentThreadId();
        _mm_lfence();
        if (*lock == (long)tid) {
            _InterlockedIncrement(lock + 1);
        } else {
            uint32_t spins = 0;
            if (_InterlockedCompareExchange(lock + 1, 1, 0)) {
                _mm_pause();
                if (_InterlockedCompareExchange(lock + 1, 1, 0)) {
                    for (;;) {
                        ++spins;
                        for (DWORD sleepMs = 0;; sleepMs = 1) {
                            Sleep(sleepMs);
                            if (!_InterlockedCompareExchange(lock + 1, 1, 0))
                                goto acquired;
                            if (spins < 0x2710)
                                break;
                        }
                    }
                }
            acquired:
                _mm_lfence();
            }
            *lock = (long)tid;
            _mm_sfence();
        }
    }
    __forceinline ~SpinLockGuard() {
        _mm_lfence();
        if (*lock == (long)GetCurrentThreadId()) {
            if (lock[1] == 1) {
                *lock = 0;
                _mm_mfence();
                _InterlockedCompareExchange(lock + 1, 0, 1);
            } else {
                _InterlockedDecrement(lock + 1);
            }
        }
    }
};

struct TableEntry {
    uint64_t key;
    uint32_t val0;
    uint32_t val1;
    TableEntry* next;
};
}
extern "C" void sub_14054c0c0(void*);
extern "C" void sub_14054c160(void*);
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void* DAT_1431df418;
extern "C" char DAT_1418e9ce0[];
struct MemoryManager;
namespace {
// Struct_14054a170_subobj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054a170_subobj {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
namespace {
// Struct_14054a170_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14054a170_this {
    unsigned char _pad_0[0x18];
    unsigned char raycastMap[0x28];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char cachedRaycasts[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSFootIkRaycastInterfaceDB)
};
}
namespace {
// Struct_14054a170_arrInfo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14054a170_arrInfo {
    unsigned char _pad_0[0x4];
    unsigned int capacity;                 // 04  src: GUESS (medium)
    unsigned int freeCount;                 // 08  src: GUESS (medium)
    unsigned int lastFree;                 // 0C  src: GUESS (low)
    void* sentinel;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* buffer;  // 20  src: GUESS (low)
};
}
extern "C" char vtbl_1418e9ce0[];
extern "C" char DAT_1418e9d20[];
extern "C" char DAT_1420b3bd0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void dtor_14054a290(void*);
namespace {
struct Guard {
    void* p;  // src: GUESS (medium)
    __forceinline Guard(void* x /* src: GUESS (medium) */) : p(x) {}
    __forceinline ~Guard() { dtor_14054a290(p); }
};
}
namespace {
struct RaycastTables {
    void* pending;                      // 10 of the object
    void* cached;                       // 40
};
}
extern "C" void sub_14054bcd0(BSAnimationGraphManager* manager, const RaycastTables* const* tables);
namespace {
// Struct_14054a6e0_pool_block: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14054a6e0_pool_block {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14054a6e0_pool_block) == 0x18, "Struct_14054a6e0_pool_block layout");
}
// Opaque_14054a6e0_pool_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14054a6e0_pool_block;
extern "C" long long DAT_14325bb88;
extern "C" long long DAT_1432047e0;
extern "C" int DAT_1432047fc;
extern "C" int DAT_143204800;
extern "C" int DAT_143204804;
extern "C" long long DAT_143204808;
extern "C" long long DAT_143204818;
extern "C" char DAT_143204820[];
extern "C" char DAT_143204830[];
namespace {
// Struct_14054aba0_record: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14054aba0_record {
    unsigned char _pad_0[0x2E];
    signed char isKept;  // 2E  src: GUESS (low)
    unsigned char _pad_2F[0x1];
    signed char isUpdated;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_14054aba0_record) == 0x31, "Struct_14054aba0_record layout");
}
namespace {
// Struct_14054aba0_cachedRaycastData_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14054aba0_cachedRaycastData_el {
    unsigned char record[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_14054aba0_cachedRaycastData_el) == 0x38, "Struct_14054aba0_cachedRaycastData_el layout");
}

// sub_14054ac90  name: BGSFootIkRaycastInterfaceDB::RequestImpl  // src: LE_MAP (?RequestImpl@BGSFootIkRaycastInterfaceDB@@EAEPAVhkaRaycastInterface@@PBVhkbCharacter@@@Z, matched by vtable slot 0x1 of BGSFootIkRaycastInterfaceDB)
// sub_14054ac90: thread-safe lookup/allocate 0x38-byte slot for key in scatter table
char* BGSFootIkRaycastInterfaceDB::RequestImpl(uint64_t apCharacterC /* name src: FO4_PDB */) {
    SKD_FN(14054ac90);
    SpinLockGuard guard(&g_TESObjectREFR_ForwardToAnimationManagerLocked_data);
    char* result = nullptr;
    uint64_t pairVal = 0;
    char* tablePtr = (char*)((Struct_14054ac90_this*)this)->tableBody;
    uint64_t key = apCharacterC;
    unsigned hash = 0;
    BSCRC32_CRC_8Bytes(&hash, key);

    TableEntry* entries = (TableEntry*)this->tableEntries;
    if (entries) {
        uint32_t mask = this->tableCapacity - 1;
        TableEntry* cur = &entries[hash & mask];
        if (cur->next != nullptr) {
            do {
                if (cur->key == key) {
                    uint32_t valLo = cur->val0;  // src: GUESS (medium)
                    uint32_t valHi = cur->val1;  // src: GUESS (medium)
                    pairVal = (uint64_t)valLo | ((uint64_t)valHi << 32);
                    if (valHi == 0xFFFFFFFF) {
                        // no slot assigned yet: find or grow a free 0x38-byte slot
                        bool found = false;
                        uint32_t chosen = 0;
                        uint32_t idx = 0;
                        uint32_t count = this->cachedRaycasts.size;
                        void** arrPtr = (void**)&this->cachedRaycasts;
                        if (count) {
                            while (!found) {
                                char flag = *(char*)&((Struct_14054ac90_arrPtr_el*)(*arrPtr))[(uint64_t)idx].isFree;
                                found = (flag != 0);
                                uint32_t tmp = idx;
                                if (!flag)
                                    tmp = chosen;
                                chosen = tmp;
                                ++idx;
                                if (idx >= this->cachedRaycasts.size) {
                                    if (found)
                                        break;
                                    goto grow;
                                }
                            }
                        } else {
                        grow:
                            chosen = count;
                            BSTArray_CachedRaycastData_BSTArrayHeapAllocator_SetSize(arrPtr, count + 0x32);
                        }
                        char* base = (char*)*arrPtr;
                        uint64_t off = (uint64_t)chosen * 0x38;
                        *(uint16_t*)&((Struct_14054ac90_base*)((char*)base + off))->isInUse = 1;
                        ((Struct_14054ac90_base*)((char*)base + off))->unk2C = 1;
                        ((Struct_14054ac90_base*)((char*)base + off))->handle = BSUntypedPointerHandle_16_10_hNull;
                        ((Struct_14054ac90_base*)((char*)base + off))->unk10 = 0;
                        ((Struct_14054ac90_base*)((char*)base + off))->unk18 = 0;
                        ((Struct_14054ac90_base*)((char*)base + off))->unk20 = 0;
                        ((Struct_14054ac90_base*)((char*)base + off))->unk28 = 0;
                        unsigned tmpVal = valLo;
                        CachedRaycastData_ExtractCastInfo((char*)*arrPtr + off, &tmpVal);
                        pairVal = (pairVal & 0xFFFFFFFFULL) | ((uint64_t)chosen << 32);
                        char dummy;
                        BSScatterTable_Insert_4bf10(tablePtr, &apCharacterC, &pairVal, &dummy);
                        result = (char*)*arrPtr + off;
                    } else {
                        result = (char*)((Struct_14054ac90_cachedRaycastData_el*)this->cachedRaycasts.items)[(int64_t)(int32_t)valHi].raycastInterface;
                    }
                    break;
                }
                cur = cur->next;
            } while (cur != (TableEntry*)this->tableSentinel);
        }
    }
    return result;
}

// sub_14054c250  name: BGSFootIkRaycastInterfaceDB::`scalar deleting destructor'  // src: LE_MAP (??_GBGSFootIkRaycastInterfaceDB@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSFootIkRaycastInterfaceDB)
// BSIFootIkRaycastInterfaceDB ctor: init subobjects, set vtable, optional delete (flag bit0).
// body: MUDCRAB (unmapped/support/Obj54c250.cpp)
BGSFootIkRaycastInterfaceDB* BGSFootIkRaycastInterfaceDB::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14054c250);
    sub_14054c0c0(&this->cachedRaycasts);  // src: GUESS (low)
    sub_14054c160(((Struct_14054ac90_this*)this)->tableBody);  // src: GUESS (low)
    BGSFootIkRaycastInterfaceDB_pInstance = 0;
    (*(void**)this) = BSIFootIkRaycastInterfaceDB_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x58);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14054a170  name: BGSFootIkRaycastInterfaceDB::BGSFootIkRaycastInterfaceDB  // src: EXE (stores the vtables BSIFootIkRaycastInterfaceDB -> BGSFootIkRaycastInterfaceDB into its object in this order (RTTI))
BSIFootIkRaycastInterfaceDB* BGSFootIkRaycastInterfaceDB::Construct() {
    SKD_FN(14054a170);
    BSIFootIkRaycastInterfaceDB* self = (BSIFootIkRaycastInterfaceDB*)this;
    Guard g((char*)self);  // src: GUESS (low)
    *(void**)self = vtbl_1418e9ce0;
    char* base = (char*)&self->unk08;  // src: GUESS (low)
    if (base == nullptr) {
        BGSFootIkRaycastInterfaceDB_pInstance = nullptr;
    } else {
        BGSFootIkRaycastInterfaceDB_pInstance = base - 8;
    }
    *(void**)self = BGSFootIkRaycastInterfaceDB_vftable;

    // Sub-table header at +0x18: count/capacity fields and element buffer pointer.
    Struct_14054a170_arrInfo* arrInfo = (Struct_14054a170_arrInfo*)((Struct_14054a170_this*)self)->raycastMap;  // src: GUESS (medium)
    unsigned int capacity = 1;  // src: GUESS (medium)
    int shiftsLeft = 0x1F;  // src: GUESS (low)
    do {
        if (!shiftsLeft--)
            break;
        capacity += capacity;
    } while (capacity < 0x32);

    arrInfo->capacity = capacity;
    arrInfo->freeCount = capacity;
    arrInfo->lastFree = capacity;
    arrInfo->sentinel = g_BGSFootIkRaycastInterfaceDB_data;

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }

    char* buf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * capacity, 0, false);  // src: GUESS (medium)
    arrInfo->buffer = buf;
    if (buf) {
        // Zero the 0x18-byte entries' 8-byte field at +0x10 for each element.
        uint32_t count = arrInfo->capacity;  // src: GUESS (medium)
        if (count) {
            char* entry = buf + 0x10;  // src: GUESS (low)
            do {
                *(uint64_t*)entry = 0;
                entry += 0x18;
                --count;
            } while (count);
        }
    }

    Struct_14054a170_subobj* subobj = (Struct_14054a170_subobj*)((Struct_14054a170_this*)self)->cachedRaycasts;  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor(subobj);
    BSTArrayBase_ctor(&subobj->count);
    ((unsigned int (*)(void* arr, unsigned int want))BSTArray_CachedRaycastData_BSTArrayHeapAllocator_SetSize)(subobj, 0x32);
    return self;  // src: GUESS (low)
}

// sub_14054a420  name: BGSFootIkRaycastInterfaceDB::RegisterFootIKData  // src: FO4_PDB (?RegisterFootIKData@BGSFootIkRaycastInterfaceDB@@QEAAXAEAVTESObjectREFR@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 4.6 above the next one)
// Lets an animation graph manager drop its entries from the two tables of cached ray casts.
void BGSFootIkRaycastInterfaceDB::RegisterFootIKData(BSAnimationGraphManager* const* manager) {
    SKD_FN(14054a420);
    spinlock::Lock(&(*(clib::BSSpinLock*)&g_TESObjectREFR_ForwardToAnimationManagerLocked_data));
    const spinlock::ScopedUnlock unlock = {&(*(clib::BSSpinLock*)&g_TESObjectREFR_ForwardToAnimationManagerLocked_data)};
    if (*manager) {
        const RaycastTables tables = {&this->unk08[8], &this->cachedRaycasts};
        const RaycastTables* context = &tables;
        sub_14054bcd0(*manager, &context);
    }
}

// sub_14054a6e0  name: BGSFootIkRaycastInterfaceDB::BGSFootIkRaycastInterfaceDB  // src: LE_MAP (??0BGSFootIkRaycastInterfaceDB@@QAE@XZ, matched by the vtables it references: BGSFootIkRaycastInterfaceDB)
// Lazy one-time init of the global 24-byte-slot pool at 0x1432047e0; publishes active-pool pointers.
long long BGSFootIkRaycastInterfaceDB::Construct_14054a6e0() {
    SKD_FN(14054a6e0);
    long long pool_head = (*(long long*)&BGSFootIkRaycastInterfaceDB_pInstance);  // src: GUESS (medium) (already-initialised pool pointer)
    if (pool_head) {
        BSIFootIkRaycastInterfaceDB_pInstanceS = pool_head;
    } else {
        (*(long long*)&BGSFootIkRaycastInterfaceDB_pInstance) = (long long)&g_BGSFootIkRaycastInterfaceDB;
        g_BGSFootIkRaycastInterfaceDB = (long long)BGSFootIkRaycastInterfaceDB_vftable;
        unsigned slot_count = 1;  // src: GUESS (medium) (smallest power of two >= 0x32, capped at 2^31)
        int shift_left = 0x1f;  // src: GUESS (low) (loop iteration budget)
        do {
            if (!shift_left--)
                break;
            slot_count *= 2;
        } while (slot_count < 0x32);
        g_BGSFootIkRaycastInterfaceDB_ctor_4a6e0_int = slot_count;
        g_BGSFootIkRaycastInterfaceDB_ctor_4a6e0_int_2 = slot_count;
        g_BGSFootIkRaycastInterfaceDB_ctor_4a6e0_int_3 = slot_count;
        g_BGSFootIkRaycastInterfaceDB_ctor_4a6e0_qword = (long long)g_BGSFootIkRaycastInterfaceDB_data;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_14054a6e0_pool_block* pool_block = (Opaque_14054a6e0_pool_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * slot_count, 0, false);  // src: GUESS (medium) (24-byte slot array)
        g_BGSFootIkRaycastInterfaceDB_ctor_4a6e0_qword_2 = (long long)pool_block;
        if (pool_block) {
            int remaining = g_BGSFootIkRaycastInterfaceDB_ctor_4a6e0_int;  // src: GUESS (medium) (slot count left to clear)
            if (remaining) {
                unsigned long long* slot_tail = &((Struct_14054a6e0_pool_block*)pool_block)->next;  // src: GUESS (low) (zeroes the third qword of each slot)
                do {
                    *slot_tail = 0;
                    slot_tail += 3;
                    --remaining;
                } while (remaining);
            }
        }
        BSTArrayHeapAllocator_ctor(g_pCachedRaycastData);
        BSTArrayBase_ctor(g_BGSFootIkRaycastInterfaceDB_ctor_4a6e0_BSTArrayBase);
        pool_head = ((long long (*)(char* a, unsigned n))BSTArray_CachedRaycastData_BSTArrayHeapAllocator_SetSize)(g_pCachedRaycastData, 0x32);  // src: GUESS (low)
        (*(long long*)&BGSFootIkRaycastInterfaceDB_pInstance) = (long long)&g_BGSFootIkRaycastInterfaceDB;
        BSIFootIkRaycastInterfaceDB_pInstanceS = (long long)&g_BGSFootIkRaycastInterfaceDB;
    }
    return pool_head;  // src: GUESS (low)
}

// sub_14054a820  name: BGSFootIkRaycastInterfaceDB::KillSDM  // src: FO4_PDB (order: between 14054a170 and 14054abe0; same size, bytes alike, no other candidate close; FO4 size 50, here 50)
// sub_14054a820: clear DAT_14325bb88; if DAT_1431df418 is set, call its vtable[0](obj,0) and null the global.
// static
void BGSFootIkRaycastInterfaceDB::KillSDM() {
    SKD_FN(14054a820);
    (*(void**)&BSIFootIkRaycastInterfaceDB_pInstanceS) = 0;
    BGSFootIkRaycastInterfaceDB* obj = (BGSFootIkRaycastInterfaceDB*)BGSFootIkRaycastInterfaceDB_pInstance;  // src: GUESS (medium) (object held in global, used as this for vtable[0])
    if (obj) {
        ((void (*)(void*, int))(*(BGSFootIkRaycastInterfaceDB_vtbl**)(obj))->vf0)(obj, 0);
        BGSFootIkRaycastInterfaceDB_pInstance = 0;
    }
}

// sub_14054abe0  name: BGSFootIkRaycastInterfaceDB::GetCastResults  // src: FO4_PDB (BGSFootIkRaycastInterfaceDB::GetCastResults, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.896), agrees with candidate rank 1)
unsigned char BGSFootIkRaycastInterfaceDB::GetCastResults(Actor* arRefr /* name src: FO4_PDB */, char* arbHit /* name src: FO4_PDB */) {
    SKD_FN(14054abe0);
    unsigned char hit = 0;  // src: GUESS (medium) (set when a matching entry is found)
    unsigned index = 0;  // src: GUESS (medium) (loop index over entries)
    if (this->cachedRaycasts.size == 0)
        return 0;
    do {
        if (hit)
            break;
        size_t entryOffset = (size_t)index * 0x38;  // src: GUESS (medium) (entry stride is 0x38)
        char* entry = (char*)this->cachedRaycasts.items;  // src: GUESS (medium) (base of the entry array)
        // skip entries whose flag byte at +0x2E is set
        if (!entry[entryOffset + 0x2E]) {
            unsigned key = ((Struct_14054abe0_cachedRaycastData*)((char*)this->cachedRaycasts.items + entryOffset))->actorHandle;  // src: GUESS (medium) (hashed key stored at entry +8)
            unsigned tmp;  // src: GUESS (low) (scratch out-param for GetHandle)
            if (key == *arRefr->GetHandle(&tmp)) {
                hit = 1;
                *arbHit = ((Struct_14054abe0_cachedRaycastData*)((char*)this->cachedRaycasts.items + entryOffset))->hasHit;
            }
        }
        ++index;
    } while (index < this->cachedRaycasts.size);
    return hit;  // src: GUESS (low)
}

// sub_14054aba0  name: BGSFootIkRaycastInterfaceDB::ClearRecordFlags  // src: GUESS (confidence: low) (loops over 0x38-byte records at +0x40 up to count +0x50, zeroing byte +0x30 unless +0x2e is set)
// sub_14054aba0: clear byte +0x30 of each 0x38-byte record (array at +0x40, count at +0x50) unless +0x2e set
void BGSFootIkRaycastInterfaceDB::ClearRecordFlags() {
    SKD_FN(14054aba0);
    // Walk every 0x38-byte record in the array at +0x40.
    for (unsigned i = 0; i < this->cachedRaycasts.size; i++) {  // src: GUESS (high)
        Struct_14054aba0_record* record = (Struct_14054aba0_record*)((Struct_14054aba0_cachedRaycastData_el*)this->cachedRaycasts.items)[i].record;  // src: GUESS (medium)
        // Byte +0x2e gates whether the flag at +0x30 is cleared.
        if (!record->isKept) record->isUpdated = 0;
    }
}
