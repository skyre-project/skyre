// name: bnet::File::Close  // src: GUESS (confidence: high) (if FILE* at +0x18 is set, fclose it and null the slot; then set state at +0 to 1 unless it is 2)
// sub_141388cf0: if FILE* at +0x18 is set, fclose it and null the slot; then set state at +0 to 1 unless it is 2.

namespace {
// Struct_141388cf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141388cf0_self {
    int state;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x14];
    void* file;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141388cf0_self) == 0x20, "Struct_141388cf0_self layout");
}
extern "C" __declspec(dllimport) int fclose(void* f);

extern "C" int sub_141388cf0(Struct_141388cf0_self* self) {
    int result;
    void* f = self->file;
    if (f) {
        result = fclose(f);
        self->file = 0;
    }
    if (self->state != 2)
        self->state = 1;
    return result;
}
