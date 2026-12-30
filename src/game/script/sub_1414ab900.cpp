// name: CompareConditionValue  // src: GUESS (confidence: low) (switches on self+0x10 mode, dispatches to two target helpers, returns result==0 or true)
// sub_1414ab900: mode switch on *(int*)(a1+0x10); mode 0 -> sub_1409bb300()==0, mode 1 -> sub_1409b0ce0()==0, else 1

namespace {
// Struct_1414ab900_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ab900_self {
    unsigned char _pad_0[0x10];
    int mode;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1414ab900_self) == 0x18, "Struct_1414ab900_self layout");
}
struct SaveStorageWrapper;
extern "C" int Stream_WriteU16(void* self, unsigned short v);  // 1409bb300
extern "C" int BSStream_WriteUInt32(void* self, unsigned int value);  // 1409b0ce0

extern "C" char sub_1414ab900(Struct_1414ab900_self* self /* src: GUESS (low) */, unsigned value /* src: GUESS (low) */, char* target /* src: GUESS (low) */) {
    int mode = self->mode;  // src: GUESS (medium) mode selector at +0x10
    if (!mode)
        return Stream_WriteU16(target, value) == 0;
    if (mode == 1)
        // void callee read through an unsigned-returning pointer type; the cast must stay
        return BSStream_WriteUInt32(target, value) == 0;
    return 1;
}
