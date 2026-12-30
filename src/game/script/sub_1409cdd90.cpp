// name: ScriptEventList::DispatchAndClear  // src: GUESS (confidence: low) (loops elements calling vfunc 0x158 with id and context, then releases refcounted objects, frees the )
// sub_1409cdd90: dispatch vfunc +0x158 on array elements and clear/release the array
#include "polymorphic_object.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_1409cdd90_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409cdd90_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cdd90_obj) == 0x10, "Struct_1409cdd90_obj layout");
}

extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0

namespace {
struct Elem {
    unsigned int id;
    unsigned int pad;
    void* obj;
};

struct Container {
    void* vftbl;
    Elem* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
};
}

extern "C" void sub_1409cdd90(Container* self, __int64 context /* src: GUESS (low) */) {
    for (unsigned int i = 0; i < self->size; ++i) {  // src: GUESS (medium)
        Elem* e = &self->data[i];  // src: GUESS (medium)
        void* obj = e->obj;  // src: GUESS (medium)
        // vfunc slot 0x158 takes the element id and the extra context value
        (*(void (**)(void*, unsigned int, __int64))(*(char**)obj + 0x158))(obj, e->id, context);
    }
    Elem* data = self->data;
    void** holder = (void**)&self->data;  // src: GUESS (medium)
    if (data) {
        unsigned int count = self->size;
        if (count) {
            void** slot = &data->obj;  // src: GUESS (medium)
            u64 remaining = count;  // src: GUESS (medium)
            do {
                Struct_1409cdd90_obj* obj = (Struct_1409cdd90_obj*)*slot;  // src: GUESS (medium)
                if (obj) {
                    // refcount at +8; release the object when this drops the last reference
                    if (_InterlockedExchangeAdd((volatile long*)obj->refCount, -1) == 1) {
                        ((PolymorphicObject*)obj)->DeletingDtor(1);
                    }
                }
                slot += 2;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(holder);
        self->size = 0;
    }
}
