// name: ReleaseRecordArray  // src: GUESS (confidence: medium) (loops over 0x18-byte records releasing refcounted handles, then frees the array buffer)
#include "types/NiRefObject.h"
#include <stddef.h>
#include "types/ActorCause.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_1403fc660_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403fc660_record {
    unsigned char _pad_0[0x10];
    char* actorCause;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403fc660_record) == 0x18, "Struct_1403fc660_record layout");
}
// Releases each record of the array at *self (count at self+0x10), clears it, then tail-calls sub_140ce0f30.
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1403fc660(clib::BSTArray<void>* self) {
    Struct_1403fc660_record* record = (Struct_1403fc660_record*)*(char**)&self->data;  // src: GUESS (medium)
    unsigned int* count = &self->size;  // src: GUESS (high)
    if (record) {
        if (*count) {
            ptrdiff_t remaining = (unsigned int)*count;  // src: GUESS (medium)
            do {
                ActorCause* child = (ActorCause*)record->actorCause;  // src: GUESS (low)
                if (child)
                    child->DecRefCount();
                // Drop one reference on the record's refcounted handle; destroy when it reaches zero.
                volatile signed __int32* refHandle = *(volatile signed __int32**)record;  // src: GUESS (low)
                if (*(void**)record && _InterlockedExchangeAdd((volatile long*)refHandle + 2, 0xFFFFFFFF) == 1)
                    ((NiRefObject*)refHandle)->DeleteThis();
                ++record;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(self);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
    BSTArrayHeapAllocator_dtor(self);
}
