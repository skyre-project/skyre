// name: SetStateReleaseHeldRef  // src: GUESS (confidence: low) (on value change, releases held pointer at +0xd8, nulls it, stores new int at +0x98)

namespace {
// Struct_141608630_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141608630_self {
    unsigned char _pad_0[0x98];
    int unk98;  // 98
    unsigned char _pad_9C[0x3C];
    long long cachedRef;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_141608630_self) == 0xE0, "Struct_141608630_self layout");
}
extern "C" __int64 GRefCountNTSImpl_Release(__int64 p);  // 140cf3270

extern "C" __int64 sub_141608630(Struct_141608630_self* self /* src: GUESS (medium) */, int newValue /* src: GUESS (low) */) {
    __int64 result;  // src: GUESS (medium)
    if (self->unk98 != newValue) {
        __int64 held = self->cachedRef;  // src: GUESS (low)
        if (held)
            result = GRefCountNTSImpl_Release(held);
        self->cachedRef = 0;
        self->unk98 = newValue;
    }
    return result;
}
