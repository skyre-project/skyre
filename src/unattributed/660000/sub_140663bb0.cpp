// name: UpdateTrackedItemLists  // src: GUESS (confidence: low) (recursive-lock guard at +0x48, adds item to one array if absent, then removes it from the +0x30 list)
// Recursive-lock guarded remove of a pointer from one of two arrays and from the a1+0x30 list (sub_140663bb0).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140663bb0_base_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140663bb0_base_3 {
    unsigned char _pad_0[0x18];
    unsigned char pendingRegisters[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingUnregisters[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140663bb0_base_3) == 0x38, "Struct_140663bb0_base_3 layout");
}

namespace {
// Struct_140663bb0_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140663bb0_base_2 {
    unsigned char _pad_0[0x40];
    unsigned int unregisterCount;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0xC];
    char isNotifying;  // 50  src: GUESS (medium)
    unsigned char _pad_51[0x3];
};
static_assert(sizeof(Struct_140663bb0_base_2) == 0x54, "Struct_140663bb0_base_2 layout");
}

// Opaque_140663bb0_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140663bb0_item;

namespace {
// Struct_140663bb0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140663bb0_base {
    unsigned char _pad_0[0x40];
    unsigned int unregisterCount;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0xC];
    char isNotifying;  // 50  src: GUESS (medium)
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_140663bb0_base) == 0x58, "Struct_140663bb0_base layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard /* src: GUESS (low) */, void* lock /* src: GUESS (low) */);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (low) */, void* base /* src: GUESS (low) */, int dstIdx /* src: GUESS (low) */, int srcIdx /* src: GUESS (low) */, int count /* src: GUESS (low) */, int elemSize /* src: GUESS (low) */);  // 140ce0980
extern "C" unsigned int BSTArray_push_back_62300(void* self /* src: GUESS (low) */, void* pv /* src: GUESS (low) */);  // 140662300

namespace {

struct Arr {
    void** data;
    char pad[8];
    unsigned count;
};

struct Lk {
    volatile long owner;
    volatile long count;
};

struct Guard {
    void* owner;
    Guard(char* self /* src: GUESS (medium) */) { BSAutoLock_BSSpinLock_ctor(&owner, (void*)(self + 0x48)); }
    ~Guard() {
        Lk* l = (Lk*)owner;  // src: GUESS (medium)
        if (l) {
            _mm_lfence();
            if ((unsigned)l->owner == GetCurrentThreadId()) {
                if (l->count == 1) {
                    l->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->count, 0, 1);
                } else {
                    _InterlockedDecrement(&l->count);
                }
            }
        }
    }
};

__forceinline unsigned findIdx(Arr* s /* src: GUESS (medium) */, void* v /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned n = s->count;  // src: GUESS (medium)
    if (n) {
        unsigned i = 0;  // src: GUESS (medium)
        do {
            if (idx != 0xFFFFFFFF) break;
            if (s->data[i] == v) idx = i;
            i++;
        } while (i < n);
    }
    return idx;
}

}  // namespace

extern "C" void sub_140663bb0(Struct_140663bb0_base* self, Opaque_140663bb0_item* item /* src: GUESS (medium) */) {
    Struct_140663bb0_base_2* base = (Struct_140663bb0_base_2*)self;  // src: GUESS (medium) object base, same pointer as self
    if (!item) return;
    Opaque_140663bb0_item* itemSlot = item;  // src: GUESS (low) local copy whose address goes to sub_140662300
    Guard g(((char*)base));  // src: GUESS (medium) recursive-lock guard on base+0x48
    Arr* s;  // src: GUESS (medium) selected array (inline or base+0x18)
    if (base->isNotifying != 0)
        s = (Arr*)((Struct_140663bb0_base_3*)base)->pendingRegisters;
    else
        s = (Arr*)base;
    unsigned idx = findIdx(s, item);  // src: GUESS (medium)
    if (idx == 0xFFFFFFFF)
        BSTArray_push_back_62300(s, &itemSlot);  // append item when it is absent
    Arr* t = (Arr*)((Struct_140663bb0_base_3*)base)->pendingUnregisters;  // src: GUESS (medium) list removed from
    idx = findIdx(t, item);
    unsigned count = t->count;  // src: GUESS (medium) element count of list t
    if (idx != 0xFFFFFFFF) {
        int k = 1;  // src: GUESS (low) number of elements removed
        if (count - idx == 1)
            k = (int)(count - idx - 1);
        BSTArrayBase_MoveItems(&base->unregisterCount, t->data, idx, count - k, k, 8);
        --*(unsigned*)&base->unregisterCount;
    }
}
