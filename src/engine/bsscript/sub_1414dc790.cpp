// name: BSScript_GetArrayElementOrStaticDefault  // src: GUESS (confidence: low) (indexed fast path over a count-at-+0xA array; slow path does a TLS-guarded lazy static init with ate)
#include <intrin.h>
#include <stdint.h>
#include "empty_parameter.h"
#include "global_names.h"  // global names

// Opaque_1414dc790_initValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414dc790_initValue;

// Opaque_1414dc790_staticStorage: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414dc790_staticStorage;

namespace {
// Struct_1414dc790_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414dc790_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x2];
    unsigned short count;  // 0A  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1414dc790_self) == 0x10, "Struct_1414dc790_self layout");
}

extern "C" void* sub_1414dc790(Struct_1414dc790_self* container /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) throw(...) {
    // Index is inside the populated array (count at +0xA, stride 16).
    if (index < container->count)
        return (char*)container->entries + ((uint64_t)index << 4);
    return GetEmptyParameter();
}
