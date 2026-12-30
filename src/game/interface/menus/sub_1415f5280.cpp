// name: MenuComponent::SetIndexAndReleaseHandle  // src: GUESS (confidence: low) (sets int at +0x9C only on change, releases handle at +0xD8 via sub_140cf3270)
// sub_1415f5280: if (self->+0x9C != a2) { if (self->+0xD8) sub_140cf3270(self->+0xD8); self->+0xD8 = 0; self->+0x9C = a2; }

namespace {
// Struct_1415f5280_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f5280_self {
    unsigned char _pad_0[0x9C];
    int alignment;  // 9C  src: GUESS (low)
    unsigned char _pad_A0[0x38];
    long long cachedLayout;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_1415f5280_self) == 0xE0, "Struct_1415f5280_self layout");
}
extern "C" __int64 GRefCountNTSImpl_Release(__int64);  // 140cf3270

extern "C" __int64 sub_1415f5280(Struct_1415f5280_self* self /* src: GUESS (medium) */, int newValue /* src: GUESS (medium) */) {
    __int64 result;  // src: GUESS (low) (return value, only set when the old handle is non-null)
    if (self->alignment != newValue) {
        __int64 oldHandle = self->cachedLayout;  // src: GUESS (low) (previous handle at +0xD8)
        if (oldHandle)
            result = GRefCountNTSImpl_Release(oldHandle);
        self->cachedLayout = 0;
        self->alignment = newValue;
    }
    return result;
}
