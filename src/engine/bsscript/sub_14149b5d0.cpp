// name: BSTHashMap::Destroy  // src: GUESS (confidence: medium) (walks occupied buckets, frees the array via MemoryManager::Deallocate, zeroes capacity/array/freeInd)
// sub_14149b5d0 -- ErrorLogger per-thread counter map teardown: for every occupied 0x18-byte bucket (occupied = +0x10 chain word
// non-zero) run the (empty) value dtor, clear the chain word, then free the bucket array through the MemoryManager and zero
// {capacity@+4/+8 qword, array@+0x20, freeIndex@+0xC}.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14149b5d0_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14149b5d0_e {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14149b5d0_e) == 0x18, "Struct_14149b5d0_e layout");
}

namespace {
// Struct_14149b5d0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14149b5d0_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14149b5d0_self) == 0x8, "Struct_14149b5d0_self layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void EmptyFunction_9b760(void*, void*);  // 14149b760

namespace {
struct G {
    char* e;  // src: GUESS (medium) bucket being torn down
    ~G() { EmptyFunction_9b760(e, e + 4); }
};
}

extern "C" void sub_14149b5d0(clib::BSTScatterTableBody* self) {
    Struct_14149b5d0_e* e = (Struct_14149b5d0_e*)self->entries;  // src: GUESS (medium) bucket array base
    if (e) {
        int n = self->capacity;  // src: GUESS (medium) bucket count
        if (n) {
            do {
                --n;
                if (e->next) {
                    {
                        G g;  // src: GUESS (low) scope guard for the value dtor
                        g.e = (char*)e;
                    }
                    e->next = 0;
                }
                ++e;
            } while (n);
            e = (Struct_14149b5d0_e*)self->entries;
        }
        // one-time init of the MemoryManager handle before the free
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(e, 0);  // MemoryManager::Deallocate
        *(long long*)((Struct_14149b5d0_self*)self)->unk04 = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        *(long long*)((Struct_14149b5d0_self*)self)->unk04 = 0;
        self->good = 0;
    }
}
