// name: LZ4_renormDictT  // src: GUESS (confidence: high) (Rebases hash-table offsets by a 64 KiB window, clamps dictSize, and is called from LZ4_compress_fast)
// sub_1415b6170 -- LZ4_renormDictT: when the stream's running offset is about to overflow (or
// exceeds the address of the incoming source), rebase every hash-table entry by
// (currentOffset - 64 KiB), clamp the saved dictionary to 64 KiB and re-point it at its tail.
namespace {
struct LZ4Stream {
    unsigned hashTable[4096];
    unsigned currentOffset;
    unsigned initCheck;
    const unsigned char* dictionary;
    const unsigned char* bufferStart;
    unsigned dictSize;
};
}

extern "C" void sub_1415b6170(LZ4Stream* ctx /* src: GUESS (medium) */, const unsigned char* src /* src: GUESS (medium) */) {
    LZ4Stream* stream = ctx;  // src: GUESS (high)
    if (stream->currentOffset > 0x80000000u || (unsigned long long)stream->currentOffset > (unsigned long long)src) {
        const unsigned char* dictEnd = stream->dictionary + stream->dictSize;  // src: GUESS (medium)
        unsigned delta = stream->currentOffset - 0x10000;  // src: GUESS (high)
        for (int i = 0; i < 4096; i++) {  // src: GUESS (high)
            if (stream->hashTable[i] < delta)
                stream->hashTable[i] = 0;
            else
                stream->hashTable[i] -= delta;
        }
        stream->currentOffset = 0x10000;
        if (stream->dictSize > 0x10000)
            stream->dictSize = 0x10000;
        stream->dictionary = dictEnd - stream->dictSize;
    }
}
