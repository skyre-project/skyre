// name: AccessArray::ReleaseItems  // src: GUESS (confidence: low) (releases refcounted entries, then clears count)
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_1412168a0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412168a0_obj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1412168a0_obj) == 0x10, "Struct_1412168a0_obj layout");
}

namespace {
// Struct_1412168a0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412168a0_arr {
    unsigned char _pad_0[0x8];
    void* items;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412168a0_arr) == 0x20, "Struct_1412168a0_arr layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

namespace {
struct TailGuard {
    char* s;
    ~TailGuard() { BSTArrayBase_dtor_e0ca0(s + 0x18); }
};
}

extern "C" void sub_1412168a0(Struct_1412168a0_arr* self) {
    TailGuard guard{(char*)self};  // src: GUESS (low)
    Struct_1412168a0_arr* arr = self;  // src: GUESS (medium)
    void** items = (void**)arr->items;  // src: GUESS (medium)
    if (items) {
        unsigned count = arr->count;  // src: GUESS (medium)
        if (count) {
            do {
                Struct_1412168a0_obj* obj = (Struct_1412168a0_obj*)items[0];  // src: GUESS (high)
                // drop one reference; destroy the object when the count hits zero
                if (obj && _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
                    ((PolymorphicObject*)obj)->DeletingDtor(1);
                items++;
                count--;
            } while (count);
        }
        BSScrapArrayAllocator_Deallocate(arr);
        arr->count = 0;
    }
}
