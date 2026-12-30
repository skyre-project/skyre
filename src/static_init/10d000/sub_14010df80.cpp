// name: StaticInit_Shutdown  // src: GUESS (confidence: low) (calls sub_14010e050this,true then tail-calls a member-offset this+0x18 cleanup routine; teardown-lik)
// sub_14010df80: calls sub_14010e050(this,1), then tail-jumps sub_140ce0ca0(this+0x18).

namespace {
// Struct_14010df80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010df80_a1 {
    unsigned char _pad_0[0x18];
    unsigned char count[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14010df80_a1) == 0x20, "Struct_14010df80_a1 layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void ScrapArray_Clear_0e050(void* self, bool flag);  // 14010e050

extern "C" void sub_14010df80(Struct_14010df80_a1* array /* src: GUESS (medium) */) {
    try {
        ScrapArray_Clear_0e050(array, true);
    } catch (...) {
        throw;
    }
    BSTArrayBase_dtor_e0ca0((char*)&array->count);
}
