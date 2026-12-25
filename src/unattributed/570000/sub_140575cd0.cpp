// name: ClearSmartPointerArray  // src: GUESS (confidence: medium) (walks 16-byte slots releasing refcounted objects with destructor/weak-ref dispatch, then zeroes coun)
#include <intrin.h>
#include <windows.h>

// Opaque_140575cd0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140575cd0_p;

extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0

namespace {
struct Obj {
    void** vt;
    volatile long rc;
    volatile long wrc;
};
struct Arr {
    char* data;
    char pad[8];
    unsigned int count;
};
}

extern "C" void sub_140575cd0(Opaque_140575cd0_p* p /* src: GUESS (low) */, char freeHolder /* src: GUESS (low) */) {
    Arr* arr = (Arr*)p;  // src: GUESS (medium)
    if (arr->data) {
        unsigned int remaining = arr->count;  // src: GUESS (medium)
        if (remaining) {
            char* entry = arr->data + 8;  // src: GUESS (medium) first object slot, 16-byte stride
            do {
                Obj* obj = *(Obj**)entry;  // src: GUESS (medium)
                if (obj) {
                    // release strong ref; on last release run destructor, then weak ref
                    if (_InterlockedExchangeAdd(&obj->rc, -1) == 1) {
                        ((void (*)(void*))(obj->vt[0]))(obj);
                        if (_InterlockedExchangeAdd(&obj->wrc, -1) == 1)
                            ((void (*)(void*))(obj->vt[1]))(obj);
                    }
                }
                entry += 0x10;
                remaining--;
            } while (remaining);
        }
        if (freeHolder)
            BSTArrayHeapAllocator_Deallocate(p);
        arr->count = 0;
    }
}
