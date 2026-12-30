// name: ReleaseEntryArray  // src: GUESS (confidence: low) (tears down 0x18-stride entries at self+0x20, frees payloads via MemoryManager::Deallocate, optional )
// Teardown of a 0x18-stride entry array at this+0x20 (count at +4), optional full release when a3 is set.
#include "types/BSResource__StreamBase.h"
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
struct Struct_14020e220_inner;
}
namespace {
// Struct_14020e220_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020e220_entry {
    unsigned char _pad_0[0x8];
    Struct_14020e220_inner* mappedValue;      // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020e220_entry) == 0x18, "Struct_14020e220_entry layout");
}

namespace {
// Struct_14020e220_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020e220_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14020e220_unk00) == 0x18, "Struct_14020e220_unk00 layout");
}

namespace {
struct Struct_14020e220_inner;
}

// Opaque_14020e220_param2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14020e220_param2;

// Opaque_14020e220_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14020e220_payload;

namespace {
// Struct_14020e220_arrayBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020e220_arrayBase {
    unsigned char _pad_0[0x8];
    Struct_14020e220_inner* unk08;      // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_14020e220_arrayBase) == 0x18, "Struct_14020e220_arrayBase layout");
}

namespace {
struct Struct_14020e220_refHolder;
}
namespace {
// Struct_14020e220_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020e220_inner {
    unsigned char _pad_0[0x8];
    void* buffer;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    Struct_14020e220_refHolder* stream;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned char name[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14020e220_inner) == 0x30, "Struct_14020e220_inner layout");
}

namespace {
// Struct_14020e220_refHolder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14020e220_refHolder {
    Struct_14020e220_unk00* unk00;  // 00
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14020e220_refHolder) == 0x18, "Struct_14020e220_refHolder layout");
}

namespace {
// Struct_14020e220_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14020e220_self {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
    int freeCount;                          // 08  src: GUESS (medium)
    int freeIndex;                          // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    void* arrayBase;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14020e220_self) == 0x28, "Struct_14020e220_self layout");
}

extern "C" MemoryManager DAT_14369a810;
struct BSStringPool__Entry;
extern "C" int DAT_14369ac98;

extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void sub_14020e220(Struct_14020e220_self* self /* src: GUESS (high) */, Opaque_14020e220_param2* param2 /* src: GUESS (low) */, bool releaseAll /* src: GUESS (high) */) {
    Struct_14020e220_entry* entry = (Struct_14020e220_entry*)self->arrayBase;  // src: GUESS (medium)
    if (entry) {
        int remaining = self->capacity;  // src: GUESS (medium)
        if (remaining) {
            do {
                --remaining;
                if (entry->next) {
                    Struct_14020e220_inner* inner = entry->mappedValue;  // src: GUESS (medium)
                    if (inner) {
                        Struct_14020e220_refHolder* refHolder = inner->stream;  // src: GUESS (medium)
                        if (refHolder) {
                            _mm_prefetch((char*)&refHolder->refCount, _MM_HINT_T0);
                            // lock-free clear of the low flag bits in the holder's state word
                            int observed;  // src: GUESS (medium)
                            do {
                                observed = refHolder->refCount;
                            } while (observed != _InterlockedCompareExchange((volatile long*)&refHolder->refCount,
                                                                             observed & 0xFFFFFFF1, observed));
                            ((BSResource__StreamBase*)refHolder)->DoClose();  // class: GUESS (confidence: medium) (read, not recorded)
                        }
                        Opaque_14020e220_payload* payload = (Opaque_14020e220_payload*)inner->buffer;  // src: GUESS (medium)
                        if (MemoryManager_Instance_uiinitFence != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        MemoryManager_Instance_cbuffer.Deallocate(payload, false);
                        BSFixedString_Release((clib::BSFixedString*)&inner->name);
                        Struct_14020e220_refHolder* sharedRef = inner->stream;  // src: GUESS (medium)
                        if (sharedRef) {
                            // drop one count (0x1000 step) atomically; release when the high bits reach zero
                            int curVal = sharedRef->refCount;  // src: GUESS (medium)
                            int prevVal, newVal;  // src: GUESS (medium)
                            do {
                                prevVal = curVal;
                                newVal = curVal - 0x1000;
                                curVal = _InterlockedCompareExchange((volatile long*)&sharedRef->refCount,
                                                                     curVal - 0x1000, curVal);
                            } while (curVal != prevVal);
                            if ((newVal & 0xFFFFF000) == 0)
                                ((PolymorphicObject*)sharedRef)->DeletingDtor(1);
                        }
                        operator_delete_sized(inner, 0x38);
                    }
                    entry->next = 0;
                    BSFixedString_Release((clib::BSFixedString*)entry);
                }
                ++entry;
            } while (remaining);
            remaining = self->capacity;
        }
        if (releaseAll) {
            Struct_14020e220_arrayBase* arrayBase = (Struct_14020e220_arrayBase*)self->arrayBase;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(arrayBase, false);
            self->capacity = 0;
            self->arrayBase = 0;
            remaining = 0;
        }
        self->freeCount = remaining;
        self->freeIndex = remaining;
    } else {
        *(void**)&self->capacity = 0;
        self->freeIndex = 0;
    }
}
