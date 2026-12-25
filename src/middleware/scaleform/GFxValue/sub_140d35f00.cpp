// name: GFxASCharacter::IsUsedAsMask  // src: LE_MAP (matched by hand, confidence: medium: body, callers; GFxASCharacter::IsUsedAsMask: tests the character that this one masks, on request also of its parents; the mouse functions leave out such characters)
// sub_140d35f00: checks if field +0x70 is non-null, optionally walking parent chain at +0x30

namespace {
// Struct_140d35f00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d35f00_a1 {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
    unsigned char _pad_38[0x38];
    void* unk70;  // 70
};
static_assert(sizeof(Struct_140d35f00_a1) == 0x78, "Struct_140d35f00_a1 layout");
}
extern "C" bool sub_140d35f00(Struct_140d35f00_a1* object /* src: GUESS (low) */, bool a2) {
    if (a2) {
        while (object->unk70 == nullptr) {
            void* parent = object->unk30;
            if (!parent)
                return object->unk70 != nullptr;
            object = (Struct_140d35f00_a1*)parent;
        }
        return true;
    }
    return object->unk70 != nullptr;
}
