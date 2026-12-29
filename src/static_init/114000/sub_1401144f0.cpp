// name: CopyBufferWithTrailingByte  // src: GUESS (confidence: low) (memcpy of n bytes, then writes byte a5 at dst[n] and a null at dst[n+1]; no class context)
extern "C" void* crt_memcpy(void* dst, const void* src, size_t n);  // 1415a97ec

extern "C" __int64 sub_1401144f0(__int64 unusedArg /* src: GUESS (low) */, char* out /* src: GUESS (medium) */, const void* text /* src: GUESS (low) */, size_t size /* src: GUESS (medium) */, unsigned char appendedChar /* src: GUESS (medium) */) {
    crt_memcpy(out, text, size);
    out[size] = (char)appendedChar;
    out[size + 1] = 0;
    return appendedChar;
}
