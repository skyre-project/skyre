// name: BSScrapArray::Clear  // src: GUESS (confidence: medium) (releases held entries, calls ScrapHeap::Deallocate on the buffer, then zeroes count and buffer heade)
// flags: -EHs -Ot
// sub_1414e3260: clear an array of 0x18-byte entries (release each held entry), free the buffer, reset header.
#include "types/_nested.h"
#include <stdint.h>
struct ScrapHeap;

namespace {
// Struct_1414e3260_buffer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414e3260_buffer {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // +08
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e3260_buffer) == 0x18, "Struct_1414e3260_buffer layout");
}

namespace {
// Struct_1414e3260_array: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414e3260_array {
    unsigned char _pad_0[0x4];
    unsigned char capacity[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e3260_array) == 0x8, "Struct_1414e3260_array layout");
}

extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" void EmptyFunction_e4150(void* entry /* src: GUESS (low) */, void* key /* src: GUESS (low) */);  // 1414e4150

extern "C" void sub_1414e3260(clib::BSTScatterTableBody* array /* src: GUESS (medium) */) {
    try {
        // Buffer pointer at +0x20; null means nothing to free.
        char* buffer = (char*)array->entries;  // src: GUESS (medium)
        if (buffer) {
            int remaining = array->capacity;  // src: GUESS (medium)
            if (remaining) {
                do {
                    --remaining;
                    // Entries with a non-zero owner at +0x10 are released before the buffer is freed.
                    if (((Struct_1414e3260_buffer*)buffer)->next) {
                        EmptyFunction_e4150(buffer, (char*)&((Struct_1414e3260_buffer*)buffer)->unk08[0]);
                        ((Struct_1414e3260_buffer*)buffer)->next = 0;
                        BSFixedString_Release(buffer);  // BSFixedString::Release
                    }
                    buffer += 0x18;
                } while (remaining);
                buffer = (char*)array->entries;
            }
            ScrapHeap_Deallocate((ScrapHeap*)array->allocPad, buffer);  // ScrapHeap::Deallocate
            *(uint64_t*)((Struct_1414e3260_array*)array)->capacity = 0;
            array->entries = 0;
            array->good = 0;
        } else {
            *(uint64_t*)((Struct_1414e3260_array*)array)->capacity = 0;
            array->good = 0;
        }
    } catch (...) { throw; }
}
