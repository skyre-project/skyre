// name: bnet::Callback::~Callback_FunctionOnly_1412ac630  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// Calls the manager fn at this+0x10 with payload this+0x8 (if set), then clears the payload slot.

namespace {
// Struct_1412ac630_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ac630_a1 {
    unsigned char _pad_0[0x8];
    void* resource;                        // 08  src: GUESS (medium)
    unsigned char deleter[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ac630_a1) == 0x18, "Struct_1412ac630_a1 layout");
}
typedef void* (*sub_1412ac630_mgr_t)(void*);

extern "C" void* sub_1412ac630(Struct_1412ac630_a1* block /* src: GUESS (medium) */) {
    try {
        sub_1412ac630_mgr_t f = *(sub_1412ac630_mgr_t*)&block->deleter;
        if (f) {
            void* r = f(block->resource);
            block->resource = 0;
            return r;
        }
        block->resource = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
