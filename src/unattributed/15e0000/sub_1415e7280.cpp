// name: NiNode_InsertChildFront  // src: GUESS (confidence: low) (stores parent link at +0x30, then inserts child at front of the vector at +0x38 with grow/shift logi)
// Links child to parent and inserts child at the front of the vector at parent+0x38.
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_1415e7280_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e7280_child {
    unsigned char _pad_0[0x30];
    unsigned long long parent;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e7280_child) == 0x38, "Struct_1415e7280_child layout");
}

namespace {
// Struct_1415e7280_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e7280_parent {
    unsigned char _pad_0[0x38];
    unsigned char children[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* childrenEnd;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e7280_parent) == 0x48, "Struct_1415e7280_parent layout");
}

namespace {
// Struct_1415e7280_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e7280_vec {
    long long begin;                    // 00  src: GUESS (medium)
    long long end;                    // 08  src: GUESS (medium)
    long long capacityEnd;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e7280_vec) == 0x18, "Struct_1415e7280_vec layout");
}

extern "C" void* std_vector_void_Reallocate_insert_2cb60(void* vec, void* pos, void* val);  // 14012cb60
extern "C" void* crt_memmove(void* dst, const void* src, size_t size);  // 1415a97f2

extern "C" void sub_1415e7280(Struct_1415e7280_parent* parent /* src: GUESS (high) */, u64 unusedKey /* src: GUESS (medium) */, Struct_1415e7280_child* child /* src: GUESS (high) */) {
    (void)unusedKey;
    child->parent = (uint64_t)parent;  // child stores its parent link at +0x30
    char* last = parent->childrenEnd;  // src: GUESS (medium) (end of parent's vector)
    Struct_1415e7280_vec* vec = (Struct_1415e7280_vec*)&parent->children;  // src: GUESS (high) (vector at parent+0x38 per header comment)
    char* first = (char*)vec->begin;  // src: GUESS (medium) (vector begin)
    if ((char*)vec->capacityEnd == last) {
        // vector full: grow via helper
        std_vector_void_Reallocate_insert_2cb60(vec, first, &child);
    } else if (first == last) {
        // empty vector: append at end
        *(long long*)last = (long long)child;
        vec->end += 8;
    } else {
        // shift existing elements up by one slot, then place child at front
        *(long long*)last = *((long long*)last - 1);
        vec->end += 8;
        size_t n = last - first - 8;  // src: GUESS (medium) (bytes to move)
        crt_memmove(last - n, first, n);
        *(long long*)first = (long long)child;
    }
}
