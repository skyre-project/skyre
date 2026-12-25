// name: ShiftHashEntriesUp  // src: GUESS (confidence: low) (memmoves a 4-byte array and an 8-byte array up one slot from first to last, with errno/invalid-param)
// sub_1414cd730: shift a range of 4-byte and 8-byte entries up by one slot (memmove with errno/invalid-param checks)

namespace {
// Struct_1414cd730_src4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414cd730_src4 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414cd730_src4) == 0x8, "Struct_1414cd730_src4 layout");
}

// Opaque_1414cd730_dst8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414cd730_dst8;

// Opaque_1414cd730_src8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414cd730_src8;
extern "C" void* crt_memmove(void*, const void*, size_t);  // 1415a97f2
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);

extern "C" void sub_1414cd730(__int64 base /* src: GUESS (medium) */, unsigned int first /* src: GUESS (medium) */, int last /* src: GUESS (medium) */) {
    unsigned int count = (unsigned int)last - first;  // src: GUESS (medium)
    if (count) {
        size_t firstIndex = first;  // src: GUESS (medium)
        size_t count4 = count;  // src: GUESS (medium)
        size_t byteCount4 = (size_t)count * 4;  // src: GUESS (medium)
        Struct_1414cd730_src4* src4 = (Struct_1414cd730_src4*)(base + 4 * (size_t)first);  // src: GUESS (medium)
        char* dst4 = (char*)&src4->unk04;  // src: GUESS (medium)
        if (byteCount4) {
            if (dst4 && src4) {
                crt_memmove(dst4, src4, byteCount4);
            } else {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            }
        }
        const Opaque_1414cd730_src8* src8 = (Opaque_1414cd730_src8*)(base + 8 * (firstIndex + 5));  // src: GUESS (low)
        Opaque_1414cd730_dst8* dst8 = (Opaque_1414cd730_dst8*)(base + 8 * (firstIndex + 6));  // src: GUESS (low)
        if (8 * count4) {
            if (dst8 && src8) {
                crt_memmove(dst8, src8, 8 * count4);
            } else {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            }
        }
    }
}
