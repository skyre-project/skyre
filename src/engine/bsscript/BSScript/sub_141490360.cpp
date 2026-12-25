// name: ShiftElementsUpForInsert  // src: GUESS (confidence: low) (memmoves 8-byte slots from start..end up one slot, with errno guards; likely an array insert helper)
// sub_141490360: shift a range of 8-byte slots up by one (two overlapping memmove windows), with errno/invalid-param guards.
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" void* crt_memmove(void*, const void*, size_t);  // 1415a97f2

extern "C" void sub_141490360(char* base /* src: GUESS (medium) */, unsigned int start /* src: GUESS (medium) */, int end /* src: GUESS (medium) */) {
    unsigned int count = (unsigned int)(end - (int)start);  // src: GUESS (medium)
    if (!count)
        return;
    size_t byte_count = (size_t)count << 3;  // src: GUESS (medium)
    char* dst = base + ((size_t)start << 3);  // src: GUESS (medium)
    // First window: move slots [dst, dst + count) up by one slot.
    if (byte_count) {
        if (dst + 8 && dst) {
            crt_memmove(dst + 8, dst, byte_count);
        } else {
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
    }
    // Second window: same shift, offset by 0x38 bytes from dst.
    if (byte_count) {
        if (dst + 0x40 && dst + 0x38) {
            crt_memmove(dst + 0x40, dst + 0x38, byte_count);
        } else {
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
    }
}
