// name: AddChildNode  // src: GUESS (confidence: low) (stores owner at node+0x30, then appends node pointer to owner's end-pointer vector +0x38, growing vi)

namespace {
// Struct_1415e7310_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e7310_node {
    unsigned char _pad_0[0x30];
    long long parent;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e7310_node) == 0x38, "Struct_1415e7310_node layout");
}

namespace {
// Struct_1415e7310_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e7310_owner {
    unsigned char _pad_0[0x38];
    long long children;                    // 38  src: GUESS (medium)
    char* vecEnd;                        // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e7310_owner) == 0x48, "Struct_1415e7310_owner layout");
}
extern "C" void* std_vector_void_Reallocate_insert_2cb60(void* vec, void* pos, void* val);  // 14012cb60
extern "C" void** sub_1415e7310(Struct_1415e7310_owner* owner /* src: GUESS (low) */, Struct_1415e7310_node* node /* src: GUESS (low) */) {
    node->parent = (long long)owner;
    char* vecEnd = owner->vecEnd;  // src: GUESS (medium) end pointer read at +0x40
    long long* vec = &owner->children;  // src: GUESS (medium) vector-like header at +0x38
    if ((char*)vec[2] == vecEnd)
        return (void**)std_vector_void_Reallocate_insert_2cb60(vec, vecEnd, &node);  // full: reallocate and insert
    *(long long*)vecEnd = (long long)node;
    vec[1] += 8;
    return (void**)node;
}
