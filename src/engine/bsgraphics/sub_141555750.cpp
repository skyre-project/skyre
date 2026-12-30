// name: BSGraphics::ShaderRecord::Init  // src: GUESS (confidence: low) (initializes a 0x48-byte record, copies up to 16 qwords into a buffer at +0x38, returns self)
#include "skd_ints.h"
// Init 0x48-byte record; copy a6 qwords from a7 into *(this+0x38), zero-fill to 16 qwords; returns this.

// Opaque_141555750_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141555750_src;

namespace {
// Struct_141555750_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141555750_record {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned int flags;                 // 18  src: GUESS (low)
    unsigned short unk1C;               // 1C
    unsigned char unk1E;                // 1E
    unsigned char count;                // 1F  src: GUESS (low)
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    void* entries;                        // 38  src: GUESS (medium)
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_141555750_record) == 0x48, "Struct_141555750_record layout");
}
extern "C" void* sub_141555750(Struct_141555750_record* self /* src: GUESS (high) */, u64 word0 /* src: GUESS (low) */, u64 word1 /* src: GUESS (low) */, u64 word2 /* src: GUESS (low) */, int flags /* src: GUESS (low) */, unsigned char count /* src: GUESS (medium) */, const Opaque_141555750_src* src /* src: GUESS (medium) */) {
    Struct_141555750_record* record = self;  // src: GUESS (medium)
    record->unk10 = word2;
    record->unk00 = word0;
    record->unk08 = word1;
    record->flags = flags;
    record->unk1C = 0;
    record->unk1E = 3;
    record->unk20 = 0;
    record->unk28 = 0;
    record->unk30 = 0;
    record->unk40 = 0;
    record->count = count;
    if (count) {
        u64 off = 0;  // src: GUESS (medium)
        u64 remaining = count;  // src: GUESS (medium)
        do {
            u64 qword = *(const unsigned long long*)((const char*)src + off);  // src: GUESS (medium)
            off += 8;
            *(unsigned long long*)((char*)record->entries + off - 8) = qword;
            --remaining;
        } while (remaining);
    }
    if (count < 0x10u) {
        u64 dstOff = 8ULL * count;  // src: GUESS (medium)
        u64 zeroCount = (unsigned char)(0x10 - count);  // src: GUESS (medium)
        do {
            dstOff += 8;
            *(unsigned long long*)((char*)record->entries + dstOff - 8) = 0;
            --zeroCount;
        } while (zeroCount);
    }
    return self;  // src: GUESS (low)
}
