// name: ProcessVector3Components  // src: GUESS (confidence: low) (calls the same vtable slot 1 on obj for vec, vec+4, vec+8 three floats of a 3-vector)
// sub_141237a50: calls vtable slot 1 of a2 with a1, a1+4, a1+8; returns the last result (tail call).

namespace {
// Struct_141237a50_vec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141237a50_vec {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141237a50_vec) == 0x10, "Struct_141237a50_vec layout");
}
extern "C" long long sub_141237a50(Struct_141237a50_vec* vec /* src: GUESS (medium) */, char* obj /* src: GUESS (medium) */) {
    (*(long long (**)(void*, void*))(*(char**)obj + 8))(obj, vec);
    (*(long long (**)(void*, void*))(*(char**)obj + 8))(obj, &vec->unk04);
    return (*(long long (**)(void*, void*))(*(char**)obj + 8))(obj, &vec->unk08);
}
