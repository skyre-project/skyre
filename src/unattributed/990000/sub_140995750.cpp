// name: LocalMapMenu_CollectCellMarkers  // src: GUESS (confidence: medium) (goes through a hash table and adds the counted elements without flag bit 11 to a scrap array; LocalMapMenu::ResetMarkers uses it)
// sub_140995750: iterates a scatter table and appends the ref-counted elements of the wanted owner (flag bit 11 clear) to a scrap array
// (map markers of a cell, called by sub_140993880). Draft checked line by line against the retail asm (2026-11-26; it did not compile:
// the release took the address of a member as void***); it was a trap stub (map / local map, cov1).
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140995750_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140995750_arr {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140995750_arr) == 0x20, "Struct_140995750_arr layout");
}

namespace {
// Struct_140995750_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140995750_ctx {
    void* resultArray;                        // 00  src: GUESS (medium)
    void* ownerFilter;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140995750_ctx) == 0x10, "Struct_140995750_ctx layout");
}

struct IAllocatorFunctor;

extern "C" void* vtbl_1417efb40[];
extern "C" void* vtbl_1417e1408[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

struct IAllocatorFunctor {
    void** vptr;
    void* alloc;
    __forceinline IAllocatorFunctor(void* a) : vptr(vtbl_1417efb40), alloc(a) {}
    __forceinline ~IAllocatorFunctor() { vptr = vtbl_1417e1408; }
};

namespace {
struct RefObj {
    char pad0[0x10];
    uint32_t flags;
    char pad14[0x0c];
    void** refVptr;
    volatile long refCount;
    char pad2c[0x14];
    void* owner;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr(RefObj* obj) : p(obj) {
        if (obj) {
            _InterlockedIncrement(&obj->refCount);
        }
    }
    __forceinline ~SmartPtr() {
        if (p) {
            void** rc = (void**)&p->refVptr;
            if ((_InterlockedExchangeAdd(&p->refCount, -1) - 1 & 0x3ff) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct Slot {
    RefObj* key;
    uint64_t next;
};
}  // namespace

extern "C" int sub_140995750(clib::BSTScatterTableBody* hashTable /* src: GUESS (medium) */, void*** contextSlot /* src: GUESS (medium) */) {
    Slot* end = nullptr;
    Slot* cur = nullptr;
    Slot* limit = nullptr;
    Slot* table = (Slot*)hashTable->entries;
    if (table) {
        limit = table + hashTable->capacity;
        bool found = false;
        cur = table;
        do {
            if (cur >= limit)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
        if (table) {
            end = table + hashTable->capacity;
        }
    }

    while (cur != end) {
        Struct_140995750_ctx* ctx = (Struct_140995750_ctx*)*contextSlot;
        RefObj* item = cur->key;
        if (item->owner == ctx->ownerFilter && ((uint8_t)(item->flags >> 11) & 1) == 0) {
            SmartPtr sp(item);
            sp.p = item;
            SmartPtr* pSp = &sp;
            (void)pSp;
            Struct_140995750_arr* arr = (Struct_140995750_arr*)ctx->resultArray;
            unsigned idx;
            {
                IAllocatorFunctor func(((char*)arr));
                idx = BSTArrayBase_AddUninitialized(&arr->count, &func, arr->capacity, 8);
            }
            if (idx != 0xFFFFFFFF) {
                RefObj* val = sp.p;
                if (val) {
                    _InterlockedIncrement(&val->refCount);
                }
                ((RefObj**)arr->entries)[idx] = val;
                if (val) {
                    void** rc = (void**)&val->refVptr;
                    if ((_InterlockedExchangeAdd(&val->refCount, -1) - 1 & 0x3ff) == 0) {
                        ((NiRefObject*)rc)->DeleteThis();
                    }
                }
            }
        }
        do {
            ++cur;
        } while (cur < limit && !cur->next);
    }
    return 1;
}
