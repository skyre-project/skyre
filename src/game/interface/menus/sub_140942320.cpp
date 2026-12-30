// name: MenuEntry::UpdateSelectionState  // src: GUESS (confidence: low) (compares other's type byte to 4, queries target via vcall, stores bool at +0x10, returns its negatio)
// sub_140942320: if a2->[0x1a]==4 and this->[8] set, store vcall(+0x20) result; else store (*this==a2). Stores result to this+0x10, returns the negation.

namespace {
// Struct_140942320_other: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140942320_other {
    unsigned char _pad_0[0x1A];
    unsigned char formType[0x6];  // 1A  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESForm)
};
static_assert(sizeof(Struct_140942320_other) == 0x20, "Struct_140942320_other layout");
}

namespace {
// Struct_140942320_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140942320_self {
    void* selectedForm;                        // 00  src: GUESS (low)
    void* selector;                        // 08  src: GUESS (low)
    unsigned char isSelected;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140942320_self) == 0x18, "Struct_140942320_self layout");
}
extern "C" int sub_140942320(Struct_140942320_self* self /* src: GUESS (medium) */, Struct_140942320_other* other /* src: GUESS (medium) */) {
    if (*((char*)other->formType) == 4) {
        void* target = self->selector;  // src: GUESS (medium)
        if (target) {
            // target reports its own selection state; mirror it into self
            bool isSelected = (*(bool (**)(void*))(*(char**)target + 0x20))(target);  // src: GUESS (medium)
            self->isSelected = isSelected;
            return !isSelected;
        }
    }
    // no target: compare the stored pointer against other
    bool isSame = (self->selectedForm == other);  // src: GUESS (medium)
    self->isSelected = isSame;
    return !isSame;
}
