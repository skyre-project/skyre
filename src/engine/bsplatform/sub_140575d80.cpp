// name: BSTArray_ReleaseRefEntries  // src: GUESS (confidence: medium) (walks 16-byte entries releasing refcounted objects at +8, optional free of holder, zeroes count at +)
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140575d80_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140575d80_data {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140575d80_data) == 0x10, "Struct_140575d80_data layout");
}

// Opaque_140575d80_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140575d80_self;
// Release array of ref-counted entries (16-byte stride, obj at +8); optional sub_140ce0ed0; zero count.
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0

extern "C" void sub_140575d80(Opaque_140575d80_self* self /* src: GUESS (medium) */, bool releaseHolder /* src: GUESS (low) */) {
    clib::BSTArray<void>* base = (clib::BSTArray<void>*)self;  // src: GUESS (medium)
    if (base->data) {
        unsigned entryCount = base->size;  // src: GUESS (medium)
        if (entryCount) {
            char* entry = (char*)((Struct_140575d80_data*)base->data)->unk08;  // src: GUESS (medium)
            u64 remaining = entryCount;  // src: GUESS (medium)
            do {
                NiRefObject* obj = (NiRefObject*)*(void**)entry;  // src: GUESS (medium)
                if (obj) {
                    // Last strong ref drops: call vtbl slot 0 (destroy), then release the weak count at +0xC.
                    if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) {
                        ((void (*)(void*))(*(NiRefObject_vtbl**)obj)->__vecDelDtor)(obj);
                        if (_InterlockedExchangeAdd((volatile long*)&obj->unk0C, -1) == 1)
                            obj->DeleteThis();
                    }
                }
                entry += 16;
                --remaining;
            } while (remaining);
        }
        if (releaseHolder)
            BSTArrayHeapAllocator_Deallocate(self);
        base->size = 0;
    }
}
