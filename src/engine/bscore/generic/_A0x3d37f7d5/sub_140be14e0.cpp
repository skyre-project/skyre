// name: `anonymous namespace'::BSResourceAssetLoader::~BSResourceAssetLoader  // src: FO4_PDB (`anonymous namespace'::BSResourceAssetLoader::~BSResourceAssetLoader, grow rv6 G1)
// sub_140be14e0 -- (anon)::BSResourceAssetLoader::~BSResourceAssetLoader
#include "types/BShkbHkxDB__DBData.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140be14e0_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be14e0_mgr {
    unsigned char _pad_0[0x1F8];
    unsigned char entryQueue[0x8];  // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_200[0x28];
    int queueIndex;  // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_140be14e0_mgr) == 0x22C, "Struct_140be14e0_mgr layout");
}

namespace {
// Struct_140be14e0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be14e0_o {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140be14e0_o) == 0x8, "Struct_140be14e0_o layout");
}

namespace {
struct Struct_140be14e0_itBlock;
}

namespace {
// Struct_140be14e0_itBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be14e0_itBlock {
    unsigned char _pad_0[0x200];
    Struct_140be14e0_itBlock* next;  // 200  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be14e0_itBlock) == 0x208, "Struct_140be14e0_itBlock layout");
}

namespace {
// Struct_140be14e0_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be14e0_block {
    unsigned char _pad_0[0x200];
    void* next;  // 200  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be14e0_block) == 0x208, "Struct_140be14e0_block layout");
}

namespace {
// Struct_140be14e0_queue: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be14e0_queue {
    unsigned char _pad_0[0x8];
    void* itBlock;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* headBlock;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* writeCursor;                        // 28  src: GUESS (medium)
    void* readCursor;                        // 30  src: GUESS (medium)
    unsigned int count;                 // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140be14e0_queue) == 0x40, "Struct_140be14e0_queue layout");
}

struct IAllocatorFunctor;

extern "C" void* vtbl_141a08e28[];
extern "C" void* vtbl_1417e16e8[];
extern "C" void* vtbl_1417e1408[];
extern "C" char* DAT_1432045f0;

extern "C" bool BShkbHkxDB_ProjectDBData_BeginPopulateHandles(void* self, void* out);  // 140bc4cd0
extern "C" unsigned int BShkbHkxDB_ProjectDBData_EndPopulateHandles(void* job);  // 140bc4d70
extern "C" void BSResource_EntryQueue_Push_c8620(void* base, void* node, unsigned int selector);  // 140bc8620
extern "C" void* hkbAssetLoader_dtor(void* self);  // 140be3740
extern "C" long long sub_140be4330(void* self, unsigned char flag);
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" void ScrapHeapAllocator_Dtor(void* self);  // 140ce3f60

struct IAllocatorFunctor {
    void** vptr;
    void* arr;
};

namespace {
struct Item {
    void* a;
    void* asset;
};

struct DestArr {
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};

struct AllocFn : IAllocatorFunctor {
    __forceinline AllocFn(void* a) {
        vptr = vtbl_1417e16e8;
        arr = a;
    }
};

struct Fn2 : IAllocatorFunctor {
    __forceinline Fn2(void* a) {
        vptr = vtbl_1417e16e8;
        arr = a;
    }
    __forceinline ~Fn2() {
        vptr = vtbl_1417e1408;
    }
};

struct DestGuard {
    DestArr* target;
    char* job;
    __forceinline DestGuard(DestArr* d) : target(d), job(0) {}
    __forceinline ~DestGuard() {
        if (job && target)
            BShkbHkxDB_ProjectDBData_EndPopulateHandles(job);
    }
};

struct Stream {
    char pad[0xc];
    volatile long state;
    char pad2[0x18];
    void** owner;
};

struct Loader {
    void** vptr;
    char base_raw[0x18];
    char q[0x40];
    unsigned long long sub[2];
    Stream* stream;
    DestArr* dest;
};

struct Unwind {
    Loader* self;
    __forceinline ~Unwind() {
        MemoryManager_AutoScrapBuffer_dtor(self->sub);
        sub_140be4330(self->q, true);
        ScrapHeapAllocator_Dtor(self->q);
    }
};

typedef char* (*Vf58)(void*);
}  // namespace

extern "C" void* sub_140be14e0(Loader* self) {
    {
        Unwind u = {self};
        self->vptr = vtbl_141a08e28;
        Struct_140be14e0_queue* queue = (Struct_140be14e0_queue*)self->q;  // src: GUESS (low) (queue block at self->q)
        Item* end = (Item*)queue->writeCursor;
        Item* it;
        Struct_140be14e0_itBlock* itBlock;  // src: GUESS (low) (current 0x200-byte block of the queue)
        Struct_140be14e0_block* block;  // src: GUESS (low) (next chained block)
        if ((Item*)queue->readCursor == end) {
            it = end;
            block = (Struct_140be14e0_block*)queue->headBlock;
            if (block && (char*)it >= (char*)&block->next && block->next)
                it = (Item*)block->next;
            itBlock = 0;
        } else {
            itBlock = (Struct_140be14e0_itBlock*)queue->itBlock;
            it = itBlock ? (Item*)queue->readCursor : 0;
            block = (Struct_140be14e0_block*)queue->headBlock;
        }
        if (block && (char*)end >= (char*)&block->next && block->next)
            end = (Item*)block->next;
        {
            DestGuard g(self->dest);
            if (!g.target && self->stream) {
                // resolve the destination array through the stream owner's vcall at 0x58
                Struct_140be14e0_o* o = (Struct_140be14e0_o*)self->stream->owner;
                g.job = ((char* (*)(void*))(*(const BShkbHkxDB__DBData_vtbl**)o)->QProjectData)(o);
                BShkbHkxDB_ProjectDBData_BeginPopulateHandles(g.job, &g.target);
            }
            DestArr* target = g.target;
            if (target) {
                unsigned need = queue->count + target->size;
                if (need > target->cap) {
                    AllocFn f(target);
                    BSTArrayBase_SetAllocSize(&target->size, &f, target->cap, need, 8);
                }
            }
            while (it != end) {
                target = g.target;
                if (target && it->asset != self->stream) {
                    unsigned idx;
                    {
                        Fn2 f(target);
                        idx = BSTArrayBase_AddUninitialized(&target->size, &f, target->cap, 8);
                    }
                    if (idx != 0xffffffffu) {
                        target->data[idx] = it->asset;
                        it->asset = 0;
                    }
                }
                ++it;
                if ((char*)it >= (char*)&itBlock->next) {
                    itBlock = itBlock->next;
                    if (itBlock)
                        it = (Item*)itBlock;
                }
            }
        }
        Stream* loadStream = self->stream;  // src: GUESS (medium) (renamed from s)
        if (loadStream) {
            Struct_140be14e0_mgr* mgr = (Struct_140be14e0_mgr*)BSResource_EntryDB_BShkbHkxDB_pInstance;
            long v = loadStream->state;
            for (;;) {
                // state 0x30000001 -> 0x40000000 claims the stream; otherwise decrement the state
                if (v == 0x30000001) {
                    long prev = _InterlockedCompareExchange(&loadStream->state, 0x40000000, v);
                    if (prev == v) {
                        BSResource_EntryQueue_Push_c8620(&mgr->entryQueue, loadStream, (unsigned int)(mgr->queueIndex + 1));
                        break;
                    }
                    v = prev;
                    continue;
                }
                long prev = _InterlockedCompareExchange(&loadStream->state, v - 1, v);
                bool ok = prev == v;
                v = prev;
                if (ok)
                    break;
            }
        }
    }
    return hkbAssetLoader_dtor(self);
}
