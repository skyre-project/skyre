// name: std::vector<0x30>::_Destroy_all  // src: GUESS (confidence: high) (for each 0x30-byte element in [begin,end) of the given range, call FreeBlockAndNull(&elem->+8))
// sub_1412890a0: for each 0x30-byte element in [begin,end) of the given range, call sub_14010d6a0(&elem->+8).

namespace {
// Struct_1412890a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412890a0_self {
    char* begin;                        // 00  src: GUESS (medium)
    char* end;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412890a0_self) == 0x10, "Struct_1412890a0_self layout");
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

extern "C" void sub_1412890a0(Struct_1412890a0_self* self) {
    char* end = self->end;
    for (char* i = self->begin; i != end; i += 0x30)
        FreeBlockAndNull((void**)(i + 0x8));
}
