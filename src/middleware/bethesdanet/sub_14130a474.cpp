// name: sub_14130a474 thunk  // src: GUESS (confidence: medium) (12-byte entry that subtracts 0x120 from its first argument and tail-jumps into sub_14130a6e0)
// sub_14130a474: adjusts the object pointer back by 0x120 to reach the enclosing object, then jumps to sub_14130a6e0 with the second argument unchanged.

namespace {
// Struct_14130a390: the object sub_14130a6e0 works on; only the pointer is used here; src: SHAPE (no class identity; forward declaration)
struct Struct_14130a390;
}

extern "C" char* bnet_StepsOperation_delete(Struct_14130a390* self /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 14130a6e0

extern "C" char* sub_14130a474(char* subobject /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return bnet_StepsOperation_delete((Struct_14130a390*)(subobject - 0x120), flags);
}
