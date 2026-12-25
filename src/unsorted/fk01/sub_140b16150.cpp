// name: hkbKeyframeBonesModifier::Activate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of hkbNode; the name our header has for it from CommonLib; LE: activate)
// sub_140b16150: clears byte +0x22 in each 0x30-byte entry of array at +0x50 (count at +0x58)

namespace {
struct Entry30 {
    char pad[0x22];
    char flag;
    char tail[0x30 - 0x23];
};

struct Holder {
    char pad[0x50];
    Entry30* data;
    int count;
};
}  // namespace

extern "C" void sub_140b16150(Holder* self) {
    for (int i = 0; i < self->count; ++i) {
        self->data[i].flag = 0;
    }
}
