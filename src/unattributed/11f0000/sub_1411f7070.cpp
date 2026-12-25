// name: `anonymous namespace'::ClearDataMapFunctor::operator()  // src: FO4_PDB (??RClearDataMapFunctor@?A0x7f693179@@QEAA?AW4ForEachResult@BSContainer@@PEAVBSPathingRequest@@AEBV?$BSTSmartPointer@VPathingTaskData@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.6, 3.5 above the next one)
// sub_1411f7070: clear scatter table of refcounted entries and optionally free buffer
#include "types/_nested.h"
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MovementControllerAI;

namespace {
// Struct_1411f7070_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f7070_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411f7070_self) == 0x8, "Struct_1411f7070_self layout");
}

// Opaque_1411f7070_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411f7070_mem;

extern "C" void BSPathingSolution_dtor(MovementControllerAI* self);  // 1411d7300
extern "C" char BSActorPathingMessageQueue_Push(void* self, void* p);  // 1411f2ab0
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct InnerObj {
    volatile long refCount;
    char pad[0xAC];
    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }
    __forceinline ~InnerObj() {
        BSPathingSolution_dtor((MovementControllerAI*)this);
    }
};

struct RefObj {
    void (**vftable)(RefObj*, unsigned);
    char pad20[0x20];
    volatile long refCount;
    char pad2c[0x0C];
    InnerObj* inner;
    char pad40[0x40];
    char* target80;
};

struct SmartRefObj {
    RefObj* p;
    __forceinline SmartRefObj(RefObj* r) : p(r) {
        if (r) {
            _InterlockedIncrement(&r->refCount);
        }
    }
    __forceinline ~SmartRefObj() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            p->vftable[0](p, 1);
        }
    }
};

struct MsgPacket {
    int type;
    InnerObj* inner;
    __forceinline MsgPacket(int t, InnerObj* i) : type(t), inner(i) {
        if (i) {
            _InterlockedIncrement(&i->refCount);
        }
    }
    __forceinline ~MsgPacket() {
        if (inner && _InterlockedExchangeAdd(&inner->refCount, -1) == 1) {
            delete inner;
        }
    }
};

struct Bucket {
    uint64_t key;
    RefObj* val;
    void* next;
};

}  // namespace

extern "C" void sub_1411f7070(clib::BSTScatterTableBody* self /* src: GUESS (high) */, u64 unused /* src: GUESS (high) */, bool freeBuffer /* src: GUESS (medium) */) {
    (void)unused;
    Bucket* buckets = (Bucket*)self->entries;  // src: GUESS (medium) (bucket array at self+0x20)
    if (buckets) {
        unsigned count = self->capacity;  // src: GUESS (medium) (bucket count at self+4)
        if (count) {
            RefObj** slot = &buckets[0].val;  // src: GUESS (low) (walks the val/next pairs)
            do {
                --count;
                if (slot[1]) {
                    {
                        // keep the value alive while its inner object is used
                        SmartRefObj guard(slot[0]);  // src: GUESS (medium)
                        MsgPacket pkt(1, guard.p->inner);  // src: GUESS (medium)
                        BSActorPathingMessageQueue_Push(guard.p->target80, &pkt);
                    }
                    slot[1] = nullptr;
                    RefObj* old = slot[0];  // src: GUESS (medium) (value being released)
                    if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                        ((PolymorphicObject*)old)->DeletingDtor(1);
                    }
                }
                slot += 3;
            } while (count);
            count = self->capacity;
        }
        if (freeBuffer) {
            Opaque_1411f7070_mem* mem = (Opaque_1411f7070_mem*)self->entries;  // src: GUESS (medium) (buffer to free)
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(mem, false);
            self->capacity = 0;
            self->entries = nullptr;
            count = 0;
        }
        self->free = count;
        self->good = count;
    } else {
        *(uint64_t*)((Struct_1411f7070_self*)self)->unk04 = 0;
        self->good = 0;
    }
}
