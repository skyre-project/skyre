// name: std::_Uninitialized_copy<0x150>  // src: GUESS (confidence: high) (Loop-copies 0x150-byte records [a1,a2) to a3 via BSPlatform::ModDetails::ReleaseNote_Copy(dst,src); returns advanced dst)
// Loop-copies 0x150-byte records [a1,a2) to a3 via sub_141288d20(dst,src); returns advanced dst.
extern "C" void sub_141288d20(void*, void*);

extern "C" void* sub_141288220(void* rangeStart /* src: GUESS (medium) */, void* rangeEnd /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */) {
    char* src = (char*)rangeStart;
    try {
        if (rangeStart != rangeEnd) {
            do {
                sub_141288d20(dst, src);
                dst += 0x150;
                src += 0x150;
            } while (src != (char*)rangeEnd);
        }
    } catch (...) {
        throw;
    }
    return dst;
}
