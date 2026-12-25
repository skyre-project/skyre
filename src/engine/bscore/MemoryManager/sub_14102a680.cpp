// name: ReleaseHeldPointer  // src: GUESS (confidence: medium) (null-checks *self, calls vtable slot +0x10 on the held object, then zeroes the holder)
// Null-checked virtual release through slot +0x10, then clear the holder pointer.

namespace {
// Struct_14102a680_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14102a680_self {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14102a680_self) == 0x8, "Struct_14102a680_self layout");
}

extern "C" long long sub_14102a680(Struct_14102a680_self* self) {
    long long releaseResult;  // src: GUESS (medium)
    try {
        void* held = self->unk00;  // src: GUESS (medium)
        if (held) {
            releaseResult = (*(long long (**)(void*))(*(char**)held + 0x10))(held);
            self->unk00 = 0;
        }
    } catch (...) {
        throw;  // rethrow only; the try block is kept so the EH frame matches the original
    }
    return releaseResult;  // src: GUESS (low)
}
