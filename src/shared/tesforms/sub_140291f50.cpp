// name: BGSLargeRefData::DemoteAllLargeRefs  // src: GUESS (confidence: medium) (copies the promoted-cell table, then demotes the large references of each cell; on worldspace change and shutdown)
// sub_140291f50: iterates a scatter table under a critical section lock via a temporary scrap-allocated copy and invokes sub_140292990 on each entry.
#include "types/MemoryManager.h"
#include "types/Struct_140291f50.h"
#include "types/ScrapHeap.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140291f50_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140291f50_owner {
    unsigned char _pad_0[0x90];
    unsigned int lock;  // 90  src: GUESS (medium)
    unsigned char _pad_94[0x34];
    unsigned char gridTable[0x8];  // C8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140291f50_owner) == 0xD0, "Struct_140291f50_owner layout");
}

namespace {
struct ScrapArray {
    void* unk0;
    void* data;
    uint32_t unk10;
};
}  // namespace

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" char HashMap_InsertOrAssign_935f0(void* table, void* key, void* val, void* out);  // 1402935f0
extern "C" void BSScatterTable_dtor(void* table);  // 140293d50
extern "C" void TESWorldSpace_UnloadGridCell(Struct_140291f50* self, int gridX, int gridY);  // 140292990

extern "C" void* vtbl_1417efb40;
extern "C" void* vtbl_1417e1408;
extern "C" char DAT_14207b650[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct LockGuard {
    volatile long* lock;
    __forceinline LockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }
    __forceinline ~LockGuard() {
        volatile long* p = lock;
        if (p) {
            _mm_lfence();
            DWORD tid = GetCurrentThreadId();
            if (*(volatile DWORD*)p == tid) {
                if (p[1] == 1) {
                    *(volatile DWORD*)p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(p + 1, 0, 1);
                } else {
                    _InterlockedDecrement(p + 1);
                }
            }
        }
    }
};

struct BSTArrayBaseWrap {
    uint32_t size;
    uint32_t pad;
    __forceinline BSTArrayBaseWrap() {
        BSTArrayBase_ctor(this);
    }
    __forceinline ~BSTArrayBaseWrap() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct ScrapVector {
    ScrapArray alloc;
    BSTArrayBaseWrap base;

    __forceinline ScrapVector() : alloc{nullptr, nullptr, 0}, base() {}
    __forceinline ~ScrapVector() {
        if (alloc.data) {
            BSScrapArrayAllocator_Deallocate(&alloc);
            base.size = 0;
        }
    }
};

struct AllocFunctor {
    void** vftable;
    ScrapArray* alloc;
    __forceinline AllocFunctor(ScrapArray* a) : vftable(&vtbl_1417efb40), alloc(a) {}
    __forceinline ~AllocFunctor() {
        vftable = &vtbl_1417e1408;
    }
};

struct Entry {
    uint32_t key;
    uint32_t val[3];
    uint64_t next;
};

struct TempTable {
    uint64_t pad0;
    uint32_t pad8;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    void* sentinel;
    void* allocator;
    Entry* entries;

    __forceinline TempTable() {
        capacity = 0;
        freeCount = 0;
        lastFree = 0;
        sentinel = g_TES_FlushPendingExteriorEntries_data;
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        allocator = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
        entries = nullptr;
    }
    __forceinline ~TempTable() {
        BSScatterTable_dtor(&pad8);  // retail passes table+8 (callee: capacity +4, allocator +0x18, entries +0x20)
    }
};

}  // namespace

extern "C" void sub_140291f50(Struct_140291f50_owner* owner /* src: GUESS (low) */) {
    Struct_140291f50* const self_ = (Struct_140291f50*)owner;
    LockGuard guard((volatile unsigned long*)&owner->lock);

    unsigned int count = self_->gridTableCapacity - self_->gridTableFreeCount;

    ScrapVector vec;
    {
        AllocFunctor func(&vec.alloc);
        BSTArrayBase_InitialReserve(&vec.base, &func.vftable, count, 4);
    }

    TempTable table;
    Entry* scanEntries = nullptr;  // src: GUESS (medium) entries of the table used for the final scan
    uint32_t scanCap = 0;  // src: GUESS (medium) capacity matching scanEntries

    TempTable* src = (TempTable*)&owner->gridTable;
    if (src != &table) {
        scanCap = 0;
        table.capacity = 0;
        table.freeCount = 0;
        table.lastFree = 0;

        Entry* cur = nullptr;
        Entry* end1 = nullptr;
        Entry* srcEntries = src->entries;
        Entry* end2;
        if (srcEntries) {
            end1 = srcEntries + src->capacity;
            bool found = false;
            cur = srcEntries;
            do {
                if (cur >= end1)
                    break;
                if (cur->next != 0)
                    found = true;
                else
                    ++cur;
            } while (!found);
            end2 = srcEntries ? (srcEntries + src->capacity) : nullptr;
        } else {
            end2 = nullptr;
        }

        if (cur != end2) {
            do {
                char dummy;
                HashMap_InsertOrAssign_935f0(&table.pad8, &cur->key, &cur->val[0], &dummy);
                do {
                    ++cur;
                } while (cur < end1 && cur->next == 0);
            } while (cur != end2);
            scanEntries = table.entries;
            scanCap = table.capacity;
        }
    }

    Entry* cur = nullptr;
    Entry* end1 = nullptr;
    Entry* end2;
    if (scanEntries) {
        end1 = scanEntries + scanCap;
        bool found = false;
        cur = scanEntries;
        do {
            if (cur >= end1)
                break;
            if (cur->next != 0)
                found = true;
            else
                ++cur;
        } while (!found);
        end2 = scanEntries ? (scanEntries + scanCap) : nullptr;
    } else {
        end2 = nullptr;
    }

    while (cur != end2) {
        uint32_t k = cur->key;
        TESWorldSpace_UnloadGridCell(self_, (int16_t)(k >> 16), (int16_t)k);
        do {
            ++cur;
        } while (cur < end1 && cur->next == 0);
    }
}
