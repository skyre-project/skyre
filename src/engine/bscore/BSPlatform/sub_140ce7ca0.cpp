// name: BSPlatform::SetIntAndFormattedString  // src: GUESS (confidence: low) (sets int at +0, formats "%d" into string at +8)

namespace {
// Struct_140ce7ca0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce7ca0_self {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ce7ca0_self) == 0x10, "Struct_140ce7ca0_self layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void FormatString_27190(void* a, void* b, void* c, void* d);  // 140127190

extern "C" bool sub_140ce7ca0(Struct_140ce7ca0_self* self /* src: GUESS (medium) */, int value /* src: GUESS (low) */, const char* text /* src: GUESS (low) */) {
    // Mark the int slot invalid while the string is rebuilt.
    self->unk00 = -1;
    // Format the "%d" template into the string slot at +8.
    FormatString_27190(&self->unk08, "%d", nullptr, nullptr);
    bool ok = BSString_Set_0d710(&self->unk08, text, 0);  // src: GUESS (medium)
    self->unk00 = value;
    return ok;  // src: GUESS (low)
}
