// name: TESObjectCELL::ClearReferenceParentCellsIterate  // src: COMMUNITY (CrashLogger; the code agrees: visits cell references with callback that sets parent cell null)
// Walks the 16-byte-entry table at a1+0x20, refcounts each live entry, forwards it through sub_1402dc620 and a scrap-array insert.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_Held_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Held_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1402db8a0_unk20: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1402db8a0_unk20 {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_1402db8a0_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402db8a0_p {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1402db8a0_entryRef_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402db8a0_entryRef_el {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1402db8a0_scrapOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402db8a0_scrapOwner {
    unsigned char _pad_0[0x8];
    char* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402db8a0_scrapOwner) == 0x20, "Struct_1402db8a0_scrapOwner layout");
}

namespace {
// Struct_1402db8a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402db8a0_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    long long tableBase;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1402db8a0_self) == 0x28, "Struct_1402db8a0_self layout");
}

namespace {
// Struct_1402db8a0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402db8a0_ctx {
    void* shouldCollect;                        // 00  src: GUESS (low)
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* scrapOwner;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1402db8a0_ctx) == 0x20, "Struct_1402db8a0_ctx layout");
}

extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" unsigned ReleaseCachedSlotEntry(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, void* c /* src: GUESS (low) */, void* d /* src: GUESS (low) */);  // 1402dc620
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct ScrapFn {
    void* vf;
    char* owner;
};

struct Held {
    __int64 p;
    ~Held() {
        if (p) {
            void** obj = (void**)&((Struct_Held_p*)p)->unk20[0];  // src: GUESS (medium) entry object at +0x20
            if (((_InterlockedExchangeAdd((volatile long*)&((Struct_Held_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)obj)->DeleteThis();
        }
    }
};
}

extern "C" __int64 sub_1402db8a0(Struct_1402db8a0_self* self /* src: GUESS (medium) */, s64* ctxPtr /* src: GUESS (low) */) {
    unsigned __int64 endAddr = 0;  // src: GUESS (medium) table end, base + count * 16
    __int64* cur = 0;  // src: GUESS (medium) current entry cursor
    __int64* end = 0;  // src: GUESS (medium) one past last entry
    __int64 tableBase = self->tableBase;  // src: GUESS (high) table pointer at +0x20
    if (tableBase) {
        endAddr = tableBase + 0x10 * self->capacity;
        char found = 0;  // src: GUESS (medium) set once a live entry is seen
        cur = (__int64*)tableBase;
        do {
            if ((unsigned __int64)cur >= endAddr)
                break;
            if (((Struct_1402db8a0_unk20*)cur)->next)
                found = 1;
            else
                cur += 2;
        } while (!found);
        end = (__int64*)endAddr;
    }
    if (cur != end) {
        do {
            Held held;  // src: GUESS (medium) ref-counted entry copy
            held.p = *cur;
            if (held.p)
                _InterlockedIncrement((volatile long*)&((Struct_1402db8a0_p*)held.p)->refCount[0]);
            Struct_1402db8a0_ctx* ctx = (Struct_1402db8a0_ctx*)(*ctxPtr);  // src: GUESS (medium) context record of out-pointers
            *(char*)ctx->shouldCollect = 0;
            *(unsigned*)ctx->unk08 = ReleaseCachedSlotEntry(ctx->unk10, &held.p, ctx->shouldCollect, self);
            if (*(char*)ctx->shouldCollect) {
                Struct_1402db8a0_scrapOwner* scrapOwner = (Struct_1402db8a0_scrapOwner*)ctx->scrapOwner;  // src: GUESS (medium) owner of the scrap array
                ScrapFn scrapFn;  // src: GUESS (low) allocator functor for scrap insert
                scrapFn.vf = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                scrapFn.owner = (char*)scrapOwner;
                unsigned idx = BSTArrayBase_AddUninitialized(&scrapOwner->count, &scrapFn,
                                                             scrapOwner->capacity, 8);  // src: GUESS (low) scrap slot index
                scrapFn.vf = BSTArrayBase_IAllocatorFunctor_vftable;
                if (idx != 0xFFFFFFFFu) {
                    s64* slot = &((s64*)scrapOwner->entries)[idx];  // src: GUESS (medium) scrap slot
                    *slot = held.p;
                    __int64 entryRef = held.p;  // src: GUESS (low) second copy of entry pointer
                    if (entryRef)
                        _InterlockedIncrement((volatile long*)&((Struct_1402db8a0_entryRef_el*)entryRef)->refCount[0]);
                    *slot = entryRef;
                }
            }
            do
                cur += 2;
            while ((unsigned __int64)cur < endAddr && !((Struct_1402db8a0_unk20*)cur)->next);
        } while (cur != end);
    }
    return 1;
}
