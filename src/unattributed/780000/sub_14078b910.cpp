// name: AppendRefIfFilterAccepts  // src: GUESS (confidence: low) (filter vfn 1 gates the append; refcount bumped, slot reserved via BSTArrayBase::ReserveSlot, then st)
// sub_14078b910 -- conditional append: if the filter object (self[1], vfn 1) accepts *item, copy the
// refcounted pointer (rc@+0x28) into a temp, grow the target array (self[0]) via the shared scrap-array
// grow routine and store a new reference into the slot.
#include "types/ProcessLists__GetActorsFilter.h"
#include "types/Struct_14078a860.h"
#include "ref28_spin_guards.h"

namespace {
// Struct_14078b910_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078b910_held {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14078b910_held) == 0x2C, "Struct_14078b910_held layout");
}

namespace {
// Struct_14078b910_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078b910_obj {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14078b910_obj) == 0x2C, "Struct_14078b910_obj layout");
}

namespace {
// Struct_14078b910_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14078b910_array {
    unsigned char _pad_0[0x8];
    long long entries;                    // 08  src: GUESS (medium)
    long long capacity;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14078b910_array) == 0x18, "Struct_14078b910_array layout");
}
extern "C" char vtbl_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
namespace {
struct AF {
    void* vt;
    void* arr;
};
}
extern "C" void sub_14078b910(Struct_14078a860* self, long long* item /* src: GUESS (medium) */) {
    char* filter = (char*)self->unk08;  // src: GUESS (medium)
    if (((ProcessLists__GetActorsFilter*)filter)->IsValid((Actor*)(*item)) != 0) {
        Ref28 ref;  // src: GUESS (medium)
        Struct_14078b910_obj* obj = (Struct_14078b910_obj*)*item;  // src: GUESS (medium)
        ref.p = (char*)obj;
        if (obj) _InterlockedIncrement((volatile long*)&obj->refCount);
        ref.p = (char*)obj;
        char** volatile pp = &ref.p;  // src: GUESS (low)
        Struct_14078b910_array* array = (Struct_14078b910_array*)self->unk00;  // src: GUESS (medium)
        AF f;  // src: GUESS (low)
        f.vt = vtbl_1417efb40;
        f.arr = array;
        unsigned slot = BSTArrayBase_AddUninitialized((long long*)array + 3, &f, array->capacity, 8);  // src: GUESS (medium)
        if (slot != 0xffffffff) {
            Struct_14078b910_held* held = (Struct_14078b910_held*)ref.p;  // src: GUESS (medium)
            if (held) _InterlockedIncrement((volatile long*)&held->refCount);
            *(char**)(array->entries + (unsigned long long)slot * 8) = (char*)held;
            if (held) {
                _InterlockedIncrement((volatile long*)&held->refCount);
                Ref28 t(((char*)held));  // src: GUESS (low)
            }
        }
    }
}
