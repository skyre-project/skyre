// name: NiMemStream::Read  // src: GUESS (confidence: low) (copies from buffer at offset +0x20/+0x28 with a size clamp, advances the read cursor, then post-proc)
// Copies up to a3 bytes from a1's buffer at its read offset, advances the offset, then calls sub_140eae2e0.

namespace {
// Struct_14156a7d0_stream: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14156a7d0_stream {
    unsigned char _pad_0[0x20];
    void* buffer;                        // 20  src: GUESS (medium)
    unsigned int readOffset;                 // 28  src: GUESS (low)
    unsigned int bufferSize;                 // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14156a7d0_stream) == 0x30, "Struct_14156a7d0_stream layout");
}
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec
extern "C" void SwapEndianFieldRecords(void* p, unsigned int total, void* sizes, unsigned int count);  // 140eae2e0

extern "C" __int64 sub_14156a7d0(Struct_14156a7d0_stream* stream /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */, unsigned want /* src: GUESS (medium) */, unsigned* sizes /* src: GUESS (low) */, unsigned count /* src: GUESS (low) */) {
    if (!want)
        return 0;
    unsigned readOffset = stream->readOffset;  // src: GUESS (medium)
    unsigned avail = stream->bufferSize - readOffset;  // src: GUESS (medium)
    unsigned bytesToCopy = want;  // src: GUESS (medium)
    if (want > avail)
        bytesToCopy = avail;  // clamp to what remains in the buffer
    crt_memcpy(dst, (char*)stream->buffer + readOffset, bytesToCopy);  // src: GUESS (low)
    stream->readOffset += bytesToCopy;
    SwapEndianFieldRecords(dst, want, sizes, count);
    return bytesToCopy;  // src: GUESS (low)
}
