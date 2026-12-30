// name: deflateSetDictionary  // src: FO4_PDB (deflateSetDictionary, obj ?, Diaphora partial match (Same constants, ratio 0.825), agrees with candidate rank 1)
// sub_140a99b90: validates state, rebuilds decode tables (Huffman-style bit reader), returns 0 or -2
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140a99b90_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a99b90_state {
    unsigned char _pad_0[0x8];
    int status;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x20];
    int wrapMode;  // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x14];
    unsigned int wsize;  // 44  src: GUESS (low)
    unsigned char _pad_48[0x4];
    unsigned int windowMask;                 // 4C  src: GUESS (medium)
    void* window;                        // 50  src: GUESS (medium)
    unsigned char _pad_58[0x8];
    void* prev;                        // 60  src: GUESS (low)
    void* hashHeads;                        // 68  src: GUESS (medium)
    unsigned int hash;                 // 70  src: GUESS (low)
    unsigned int hashSize;                 // 74  src: GUESS (medium)
    unsigned char _pad_78[0x4];
    unsigned int hashMask;                 // 7C  src: GUESS (medium)
    unsigned int hashShift;                 // 80  src: GUESS (medium)
    unsigned int blockStart;                 // 84  src: GUESS (low)
    unsigned int prevLength;                 // 88  src: GUESS (low)
    unsigned char _pad_8C[0x4];
    unsigned int unk90;                 // 90
    unsigned int stringStart;                 // 94  src: GUESS (medium)
    unsigned char _pad_98[0x4];
    unsigned int lookahead;                 // 9C  src: GUESS (medium)
    unsigned int matchLength;                 // A0  src: GUESS (low)
    unsigned char _pad_A4[0x1668];
    unsigned int insertCount;  // 170C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a99b90_state) == 0x1710, "Struct_140a99b90_state layout");
}

namespace {
// Struct_140a99b90_strm: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a99b90_strm {
    void* next;                        // 00  src: GUESS (medium)
    unsigned int avail;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x1C];
    void* state;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x1C];
    unsigned int checksum;  // 4C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a99b90_strm) == 0x50, "Struct_140a99b90_strm layout");
}

extern "C" unsigned int adler32(unsigned int adler, const void* buf, unsigned int len);  // 140a9a8b0
extern "C" void deflate_fill_window(void* self);  // 140a9a3a0
extern "C" void* crt_memset(void* dst, int val, unsigned long long n);  // 1415a97f8

extern "C" int sub_140a99b90(Struct_140a99b90_strm* strm /* src: GUESS (medium) */, char* dictionary /* src: GUESS (high) */, unsigned dictLength /* src: GUESS (high) */) {
    unsigned avail = dictLength;  // src: GUESS (medium) (working copy of dictLength)
    char* next = dictionary;  // src: GUESS (medium) (write cursor into dictionary)
    if (!strm) return 0xFFFFFFFE;
    Struct_140a99b90_state* state = (Struct_140a99b90_state*)strm->state;  // src: GUESS (medium) (internal state pointer)
    if (!state) return 0xFFFFFFFE;
    if (!dictionary) return 0xFFFFFFFE;
    int mode = state->wrapMode;  // src: GUESS (medium) (mode field, checked against 1 and 2)
    if (mode == 2 || (mode == 1 && state->status != 0x2a)) return 0xFFFFFFFE;
    if (state->lookahead) return 0xFFFFFFFE;
    if (mode == 1)
        strm->checksum = adler32(strm->checksum, dictionary, dictLength);
    unsigned wsize = state->wsize;  // src: GUESS (medium) (window size)
    state->wrapMode = 0;
    if (avail >= wsize) {
        if (!mode) {
            unsigned n = state->hashSize;
            ((uint16_t*)state->hashHeads)[n - 1] = 0;
            crt_memset(state->hashHeads, 0, 2ULL * (unsigned)(state->hashSize - 1));
            wsize = state->wsize;
            state->stringStart = 0;
            state->blockStart = 0;
            state->insertCount = 0;
        }
        unsigned skip = avail - wsize;  // src: GUESS (low) (bytes to skip at the front)
        avail = wsize;
        next += skip;
    }
    unsigned savedAvail = strm->avail;  // src: GUESS (medium) (saved avail_in)
    char* savedNext = (char*)strm->next;  // src: GUESS (medium) (saved next_in)
    strm->avail = avail;
    strm->next = next;
    deflate_fill_window(state);
    unsigned remaining;  // src: GUESS (low) (entries still to load)
    for (remaining = state->lookahead; remaining >= 3; remaining = state->lookahead) {
        unsigned pos = state->stringStart;  // src: GUESS (low) (current window position)
        unsigned count = remaining - 2;  // src: GUESS (low) (iterations for this batch)
        unsigned srcIdx = pos + 2;  // src: GUESS (low) (index into the input table)
        do {
            uint16_t* head = (uint16_t*)state->hashHeads;  // src: GUESS (low) (hash head table)
            unsigned ch = (unsigned char)((unsigned char*)state->window)[srcIdx];  // src: GUESS (low) (input byte)
            srcIdx = srcIdx + 1;
            uint16_t* prev = (uint16_t*)state->prev;  // src: GUESS (low) (hash prev table)
            unsigned hash = state->hashMask &  // src: GUESS (low)
                            ((state->hash << state->hashShift) ^ ch);  // src: GUESS (low) (rolling hash)
            unsigned idx = pos & state->windowMask;  // src: GUESS (low) (masked window index)
            state->hash = hash;
            prev[idx] = head[hash];
            ((uint16_t*)state->hashHeads)[state->hash] = pos;
            pos++;
            --count;
        } while (count);
        state->stringStart = pos;
        state->lookahead = 2;
        deflate_fill_window(state);
    }
    state->stringStart += remaining;
    state->blockStart = state->stringStart;
    state->lookahead = 0;
    state->unk90 = 0;
    state->insertCount = remaining;
    state->matchLength = 2;
    state->prevLength = 2;
    strm->next = savedNext;
    strm->avail = savedAvail;
    state->wrapMode = mode;
    return 0;
}
