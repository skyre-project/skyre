// name: clib::BSTArray<LoadedAnimation>::Clear  // src: GUESS (confidence: low) (frees each element's pointer at +8, resets size, then calls two teardown helpers)
#include "types/_nested.h"

namespace {
// Struct_140beae10_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140beae10_entries {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140beae10_entries) == 0x10, "Struct_140beae10_entries layout");
}
extern "C" void sub_140bebc80(void* p);  // LoadedAnimation::Release
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_140beae10(clib::BSTArray<void>* animations /* src: GUESS (medium) */) {
    try {
        Struct_140beae10_entries* entries = (Struct_140beae10_entries*)*(char**)&animations->data;  // src: GUESS (medium)
        if (entries) {
            unsigned int count = animations->size;  // src: GUESS (medium)
            if (count) {
                char* entry = (char*)&entries->unk08;  // src: GUESS (medium) first pointer field at +8 of each 16-byte element
                unsigned int remaining = count;  // src: GUESS (high)
                do {
                    sub_140bebc80(*(char**)entry);
                    entry += 16;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(animations);
            animations->size = 0;  // reset count after releasing elements
        }
        BSTArrayBase_dtor_e0ca0(&animations->size);
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(animations);
    } catch (...) {
        throw;
    }
}
