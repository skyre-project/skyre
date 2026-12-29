// name: LZ4_decompress_safe_Variant1  // src: GUESS (confidence: low) (forwards to sub_1415b63c0 (LZ4 decoder) with 1 as its last argument)
// sub_1415b7e30: forwards 6 args to sub_1415b63c0 with flag=1 (7th arg) and returns its result.

// Opaque_1415b7e30_flags: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415b7e30_flags;
extern "C" char* LZ4HC_compress_generic(__int64 state, char* source, unsigned char* target, int size, unsigned int capacity, int level, int isLimited);  // 1415b63c0

extern "C" char* sub_1415b7e30(__int64 owner /* src: GUESS (low) */, char* buffer /* src: GUESS (low) */, Opaque_1415b7e30_flags* flags /* src: GUESS (low) */, int count /* src: GUESS (low) */, unsigned int size /* src: GUESS (low) */, int index /* src: GUESS (low) */) {
    // Fixed flag value 1 is passed as the trailing argument to the shared implementation.
    return LZ4HC_compress_generic(owner, buffer, (unsigned char*)flags, count, size, index, 1);
}
