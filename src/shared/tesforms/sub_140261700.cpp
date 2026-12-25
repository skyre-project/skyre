// name: ReadRecordDwordFields  // src: GUESS (confidence: low) (reads eleven sequential dwords via a reader holder, byteswapping when flagged, with bounds checks)
// sub_140261700 -- read 11 consecutive dwords of the record (through the scratch holder built by
// sub_1401ceac0, byte-swapped when the record is) into the fields of a1: +0x0:d, +0x4:d, +0x8:d, +0x10:q, +0x18:q, +0x20:d, +0x24:d, +0x28:q, +0x30:q, +0x38:d, +0x40:q.
// A field is only filled while a whole dword is left in the holder's block.
#include "types/TESFile.h"
#include <intrin.h>
struct TESFile;

namespace {
// Struct_140261700_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140261700_dst {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x4];
    unsigned long long unk40;  // 40
};
static_assert(sizeof(Struct_140261700_dst) == 0x48, "Struct_140261700_dst layout");
}

extern "C" void TESFileChunkBuffer_dtor(void* p);  // 1401cec10

namespace {
struct Holder {
    char* begin;
    char* cur;
    unsigned long long cap;
    char owns;
    char flag;
};
}
extern "C" void* TESFileChunkBuffer_ctor(void* self, TESFile* rec);  // 1401ceac0

extern "C" void sub_140261700(Struct_140261700_dst* dst /* src: GUESS (medium) */, TESFile* rec /* src: GUESS (medium) */) {
    Holder reader;  // src: GUESS (medium)
    TESFileChunkBuffer_ctor(&reader, rec);
    unsigned long long limit = (unsigned long long)reader.begin + reader.cap;  // src: GUESS (medium)
    volatile unsigned value;  // src: GUESS (low) -- volatile keeps the 64-bit stores in order
    if ((unsigned long long)(reader.cur + 4) <= limit) {
        dst->unk00 = *(unsigned*)reader.cur;
        if (reader.flag) dst->unk00 = _byteswap_ulong(dst->unk00);
        reader.cur += 4;
    }
    if ((unsigned long long)(reader.cur + 4) <= limit) {
        dst->unk04 = *(unsigned*)reader.cur;
        if (reader.flag) dst->unk04 = _byteswap_ulong(dst->unk04);
        reader.cur += 4;
    }
    if ((unsigned long long)(reader.cur + 4) <= limit) {
        dst->unk08 = *(unsigned*)reader.cur;
        if (reader.flag) dst->unk08 = _byteswap_ulong(dst->unk08);
        reader.cur += 4;
    }
    if ((unsigned long long)(reader.cur + 4) <= limit) {
        value = *(unsigned*)reader.cur;
        if (reader.flag) value = _byteswap_ulong(value);
        dst->unk10 = value;
        reader.cur += 4;
    }
    if ((unsigned long long)(reader.cur + 4) <= limit) {
        value = *(unsigned*)reader.cur;
        if (reader.flag) value = _byteswap_ulong(value);
        dst->unk18 = value;
        reader.cur += 4;
    }
    if ((unsigned long long)(reader.cur + 4) <= limit) {
        dst->unk20 = *(unsigned*)reader.cur;
        if (reader.flag) dst->unk20 = _byteswap_ulong(dst->unk20);
        reader.cur += 4;
    }
    if ((unsigned long long)(reader.cur + 4) <= limit) {
        dst->unk24 = *(unsigned*)reader.cur;
        if (reader.flag) dst->unk24 = _byteswap_ulong(dst->unk24);
        reader.cur += 4;
    }
    if ((unsigned long long)(reader.cur + 4) <= limit) {
        value = *(unsigned*)reader.cur;
        if (reader.flag) value = _byteswap_ulong(value);
        dst->unk28 = value;
        reader.cur += 4;
    }
    if ((unsigned long long)(reader.cur + 4) <= limit) {
        value = *(unsigned*)reader.cur;
        if (reader.flag) value = _byteswap_ulong(value);
        dst->unk30 = value;
        reader.cur += 4;
    }
    if ((unsigned long long)(reader.cur + 4) <= limit) {
        dst->unk38 = *(unsigned*)reader.cur;
        if (reader.flag) dst->unk38 = _byteswap_ulong(dst->unk38);
        reader.cur += 4;
    }
    if ((unsigned long long)(reader.cur + 4) <= limit) {
        value = *(unsigned*)reader.cur;
        if (reader.flag) value = _byteswap_ulong(value);
        dst->unk40 = value;
        reader.cur += 4;
    }
    TESFileChunkBuffer_dtor(&reader);
}
