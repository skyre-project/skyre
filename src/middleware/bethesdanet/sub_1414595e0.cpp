// name: BethesdaNetRequest::MoveToHeap  // src: GUESS (confidence: low) (area middleware/bethesdanet; the returned pair is the new object and the function that releases it)
// sub_1414595e0: allocates a 0xB0-byte object, takes the holder's heap buffer (or copies its inline bytes), empties the holder,
// and returns the object together with sub_1414579f0 as its release function.

#include <cstddef>
#include <cstdint>
#include "global_names.h"  // global names

// The allocator the game uses for its heap objects; src: GUESS (high) (called with the size in ECX)
extern "C" void* (*DAT_143356368)(unsigned int size);

// Base vtable address written first and then replaced by the final vtable; src: GUESS (medium) (intermediate value of retail's constructor)
extern "C" char DAT_141b10480;
// Final vtable of the new object; src: GUESS (medium) (the vtable slot 3 owner)
extern "C" char vtbl_141b1a888;

extern "C" void* bnet_DeleteObject_579f0(void* p);  // 1414579f0

namespace {

// Struct_1414595e0_holder: the holder this function reads and empties; its size is the known prefix; src: SHAPE (a view, class not known)
struct Struct_1414595e0_holder {
    unsigned char _pad_0[0x8];
    unsigned int handle;  // 08  // src: GUESS (medium) (copied into the new object)
    unsigned char _pad_c[0x4];
    unsigned char* begin;               // 10  // src: GUESS (medium) (vector-like buffer: begin, end, capacity)
    unsigned char* end;                 // 18
    unsigned char* capacity;            // 20
    unsigned long long count;           // 28  // src: GUESS (medium) (number of inline bytes in use)
    unsigned char inlineBytes[0x80];    // 30  // src: GUESS (medium) (used while begin == end)
};
static_assert(offsetof(Struct_1414595e0_holder, handle) == 0x08, "Struct_1414595e0_holder handle");
static_assert(offsetof(Struct_1414595e0_holder, begin) == 0x10, "Struct_1414595e0_holder begin");
static_assert(offsetof(Struct_1414595e0_holder, count) == 0x28, "Struct_1414595e0_holder count");
static_assert(offsetof(Struct_1414595e0_holder, inlineBytes) == 0x30, "Struct_1414595e0_holder inlineBytes");

// Struct_1414595e0_clone: the new 0xB0-byte object; src: SHAPE (class not known)
struct Struct_1414595e0_clone {
    void* vtable;                       // 00
    unsigned int handle;                // 08
    unsigned char _pad_c[0x4];
    unsigned char* begin;               // 10
    unsigned char* end;                 // 18
    unsigned char* capacity;            // 20
    unsigned long long count;           // 28
    unsigned char inlineBytes[0x80];    // 30
};
static_assert(sizeof(Struct_1414595e0_clone) == 0xB0, "Struct_1414595e0_clone layout");

// Struct_1414595e0_result: the pair written to the caller's output; src: SHAPE (two words, no class identity)
struct Struct_1414595e0_result {
    void* object;                       // 00
    void* releaseFn;                    // 08
};
static_assert(sizeof(Struct_1414595e0_result) == 0x10, "Struct_1414595e0_result layout");

// Stores a value with the width and count retail uses, even where the store looks redundant to the compiler.
template <typename T>
__forceinline void KeepStore(T* dst, T value) {
    *(volatile T*)dst = value;
}

}  // namespace

extern "C" Struct_1414595e0_result* sub_1414595e0(Struct_1414595e0_holder* source /* src: GUESS (high) */,
                                                  Struct_1414595e0_result* result /* src: GUESS (high) */) {
    Struct_1414595e0_clone* clone = (Struct_1414595e0_clone*)g_bnet_ModDetails_dtor_pItem(0xB0);

    KeepStore<void*>(&clone->vtable, &bnet_CustomData_Value_vftable);
    clone->handle = source->handle;
    clone->vtable = &vtbl_141b1a888;

    clone->begin = nullptr;
    clone->end = nullptr;
    clone->capacity = nullptr;
    clone->count = 0;
    KeepStore<unsigned long long>(&clone->count, 0ULL);

    if (source->begin == source->end) {
        // No heap buffer: copy the inline bytes, then the count.
        for (unsigned long long i = 0; i < source->count; ++i)
            KeepStore<unsigned char>(&clone->inlineBytes[i], source->inlineBytes[i]);
        clone->count = source->count;
    } else {
        // A heap buffer: move it to the new object and empty the holder's pointers.
        clone->begin = source->begin;
        clone->end = source->end;
        clone->capacity = source->capacity;
        source->begin = nullptr;
        source->end = nullptr;
        source->capacity = nullptr;
        clone->count = source->count;
    }
    source->count = 0;

    result->object = clone;
    result->releaseFn = (void*)&bnet_DeleteObject_579f0;
    return result;
}
