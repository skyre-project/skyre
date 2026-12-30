// name: ForwardVisitToSubObject  // src: GUESS (confidence: low) (thin wrapper passing this+8, a callback, and flag=true to one callee; no class or callers pin it dow)
// sub_140865c80: forwards this+8 with the 0x140865e40 callback and flag=1 to sub_1408658a0 (EH-wrapped).

namespace {
// Struct_140865c80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140865c80_self {
    unsigned char _pad_0[0x8];
    unsigned char map[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140865c80_self) == 0x10, "Struct_140865c80_self layout");
}
extern "C" long long sub_1408658a0(void* self /* src: GUESS (low) */, void* fn /* src: GUESS (medium) */, bool flag /* src: GUESS (medium) */);
extern "C" void EmptyFunction_65e40(void*, void*);  // 140865e40

extern "C" long long sub_140865c80(Struct_140865c80_self* self /* src: GUESS (low) */) {
    try {
        // +8 selects the embedded sub-object that the callee operates on
        return sub_1408658a0(&self->map, (void*)EmptyFunction_65e40, true);
    } catch (...) {
        throw;
    }
}
