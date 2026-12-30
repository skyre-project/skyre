// name: BSPlatform_ResetHandle  // src: GUESS (confidence: low) (calls a teardown on self+8, then writes -1 invalid handle value to self+0x38)
// sub_14060bb60: calls sub_14060ca70(a1+8), sets *(int64*)(a1+0x38) = -1, returns the call result.

namespace {
// Struct_14060bb60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060bb60_self {
    unsigned char _pad_0[0x8];
    unsigned char fileEntries[0x30];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk38;                    // 38
};
static_assert(sizeof(Struct_14060bb60_self) == 0x40, "Struct_14060bb60_self layout");
}
extern "C" void ClearContentFileEntries(void*);  // 14060ca70

extern "C" void sub_14060bb60(Struct_14060bb60_self* self /* src: GUESS (medium) */) {
    ClearContentFileEntries(&self->fileEntries);
    self->unk38 = -1;
}
