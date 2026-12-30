// name: SkyrimScript_NotifyBoolListeners  // src: GUESS (confidence: low) (loops listeners calling vslot 0x158 with a bool Variant, then releases and clears the listener array)
// sub_1409c91e0: notifies all registered listeners in the array with a boolean Variant and clears the array.
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "polymorphic_object.h"

namespace {
// Struct_1409c91e0_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c91e0_entries {
    unsigned char _pad_0[0x10];
    unsigned char callback[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c91e0_entries) == 0x18, "Struct_1409c91e0_entries layout");
}

namespace {
// Struct_1409c91e0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c91e0_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c91e0_obj) == 0x10, "Struct_1409c91e0_obj layout");
}

namespace {
// Struct_1409c91e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c91e0_self {
    unsigned char _pad_0[0x8];
    void* listeners;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int listenerCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1409c91e0_self) == 0x20, "Struct_1409c91e0_self layout");
}

namespace {
// Struct_1409c91e0_listenerArr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409c91e0_listenerArr {
    void* entries;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int entryCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1409c91e0_listenerArr) == 0x18, "Struct_1409c91e0_listenerArr layout");
}

namespace {
struct Variant;
}

extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00

namespace {
struct Variant {
    unsigned long long type;
    unsigned long long val;
    unsigned long long pad;
    __forceinline Variant(bool b) {
        unsigned long long t = 0;
        *(unsigned*)&t = 5;
        type = t;
        val = (unsigned char)b;
    }
    __forceinline ~Variant() {
        BSScript_Variable_Cleanup(this);
    }
};

struct Elem {
    unsigned f0;
    unsigned f4;
    unsigned arg;
    unsigned fC;
    void* obj;
};
}

extern "C" void sub_1409c91e0(Struct_1409c91e0_self* self /* src: GUESS (medium) */, bool flag /* src: GUESS (medium) */) {
    // notify each listener with a fresh bool payload
    for (unsigned idx = 0; idx < self->listenerCount; ++idx) {  // src: GUESS (medium)
        Elem* listeners = (Elem*)self->listeners;  // src: GUESS (medium)
        void* listener = listeners[idx].obj;  // src: GUESS (medium)
        Variant payload(flag);  // src: GUESS (medium)
        (*(void (**)(void*, unsigned, Variant*))(*(char**)listener + 0x158))(listener, listeners[idx].arg, &payload);
    }
    // release the listener entries and clear the array
    Struct_1409c91e0_listenerArr* listenerArr = (Struct_1409c91e0_listenerArr*)&self->listeners;  // src: GUESS (medium)
    Struct_1409c91e0_entries* entries = (Struct_1409c91e0_entries*)listenerArr->entries;  // src: GUESS (medium)
    if (entries) {
        unsigned entryCount = listenerArr->entryCount;  // src: GUESS (medium)
        if (entryCount) {
            void** entryPtr = (void**)&entries->callback;  // src: GUESS (medium)
            u64 remaining = entryCount;  // src: GUESS (low)
            do {
                Struct_1409c91e0_obj* obj = (Struct_1409c91e0_obj*)*entryPtr;  // src: GUESS (medium)
                if (obj) {
                    // refcount release; the last reference runs the object's destructor slot
                    if (_InterlockedExchangeAdd((volatile long*)obj->refCount, -1) == 1)
                        ((PolymorphicObject*)obj)->DeletingDtor(1);
                }
                entryPtr += 3;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(listenerArr);
        listenerArr->entryCount = 0;
    }
}
