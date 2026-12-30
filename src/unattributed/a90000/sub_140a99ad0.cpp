// name: deflateResetKeep  // src: FO4_PDB (deflateResetKeep, obj ?, exact hash of the masked bytes, unique on both sides)
// sub_140a99ad0: validate state block, init inflate-like tracker fields, select helper by mode, call _tr_init; returns 0 or -2

namespace {
// Struct_140a99ad0_inner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a99ad0_inner {
    unsigned char _pad_0[0x8];
    unsigned int status;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long pendingBuffer;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned long long pendingOut;           // 20  src: GUESS (medium)
    unsigned int pendingCount;                 // 28  src: GUESS (medium)
    int wrapMode;                          // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x10];
    unsigned int lastFlush;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140a99ad0_inner) == 0x48, "Struct_140a99ad0_inner layout");
}

namespace {
// Struct_140a99ad0_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a99ad0_state {
    unsigned char _pad_0[0xC];
    unsigned int totalIn;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0xC];
    unsigned int totalOut;                 // 1C  src: GUESS (medium)
    unsigned long long message;           // 20  src: GUESS (medium)
    void* state;                        // 28  src: GUESS (medium)
    void* allocFunc;                        // 30  src: GUESS (medium)
    void* freeFunc;                        // 38  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    unsigned int dataType;                 // 48  src: GUESS (medium)
    unsigned int checksum;                 // 4C  src: GUESS (low)
};
static_assert(sizeof(Struct_140a99ad0_state) == 0x50, "Struct_140a99ad0_state layout");
}
extern "C" unsigned int adler32(unsigned int adler, const void* buf, unsigned int len);  // 140a9a8b0
extern "C" unsigned int crc32(unsigned int crc, const void* buf, unsigned int len);  // 140a9ac80
extern "C" void sub_140a9c300(void* a);

extern "C" long long sub_140a99ad0(Struct_140a99ad0_state* state /* src: GUESS (medium) */) {
    if (!state)
        return 0xFFFFFFFELL;
    Struct_140a99ad0_inner* inner = (Struct_140a99ad0_inner*)state->state;  // src: GUESS (medium) inner tracker block at +0x28
    if (!inner || !state->allocFunc || !state->freeFunc)
        return 0xFFFFFFFELL;
    state->dataType = 2;
    state->totalOut = 0;
    state->totalIn = 0;
    state->message = 0;
    int wrapMode = inner->wrapMode;  // src: GUESS (medium) negative means raw mode
    inner->pendingOut = inner->pendingBuffer;
    inner->pendingCount = 0;
    if (wrapMode < 0) {
        wrapMode = -wrapMode;
        inner->wrapMode = wrapMode;
    }
    unsigned status = 0x71;  // src: GUESS (low) state code, 0x2a when wrapped
    if (wrapMode)
        status = 0x2a;
    inner->status = status;
    unsigned checksum;  // src: GUESS (medium) result of empty-buffer checksum init
    if (wrapMode == 2)
        checksum = crc32(0, nullptr, 0);
    else
        checksum = adler32(0, nullptr, 0);
    state->checksum = checksum;
    inner->lastFlush = 0;
    sub_140a9c300(inner);
    return 0;
}
