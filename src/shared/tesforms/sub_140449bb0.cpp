// name: ReadDwordFieldsWithEndianSwap  // src: GUESS (confidence: low) (reads 11 dword fields from a Holder cursor, byteswaps when flag set, bounds-checked)
// Reads 11 big/little-endian dwords from a Holder cursor into out (bounds-checked), then releases the holder.
#include "types/TESFile.h"
#include <stdint.h>
#include <stdlib.h>
#include <intrin.h>

namespace {
// Struct_140449bb0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140449bb0_out {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140449bb0_out) == 0x38, "Struct_140449bb0_out layout");
}

extern "C" void* TESFileChunkBuffer_ctor(void* self, TESFile* rec);  // 1401ceac0
extern "C" void TESFileChunkBuffer_dtor(void* p);  // 1401cec10

namespace {
struct Holder {
    char* base;                         // +0x00
    unsigned int* cur;                  // +0x08
    unsigned long long len;             // +0x10
    char pad;                           // +0x18
    unsigned char flag;                 // +0x19
};
}  // namespace

extern "C" void sub_140449bb0(Struct_140449bb0_out* out /* src: GUESS (medium) */, TESFile* src /* src: GUESS (medium) */) {
    Holder holder;  // src: GUESS (high)
    TESFileChunkBuffer_ctor(&holder, src);  // opens a chunk cursor over src (TESFileChunkBuffer ctor)
    unsigned int* cursor = holder.cur;  // src: GUESS (high)
    unsigned long long end = (unsigned long long)holder.base + holder.len;  // src: GUESS (high)

    // Each field: bounds-check the next dword, copy it, byteswap if flag is set, advance cursor.
    unsigned int* next1 = cursor + 1;  // src: GUESS (medium)
    if ((unsigned long long)next1 <= end) {
        out->unk00 = *cursor;
        if (holder.flag) out->unk00 = _byteswap_ulong(out->unk00);
        cursor = next1;
        holder.cur = next1;
    }
    unsigned int* next2 = cursor + 1;  // src: GUESS (medium)
    if ((unsigned long long)next2 <= end) {
        out->unk04 = *cursor;
        if (holder.flag) out->unk04 = _byteswap_ulong(out->unk04);
        ++cursor;
        holder.cur = next2;
    }
    unsigned int* next3 = cursor + 1;  // src: GUESS (medium)
    if ((unsigned long long)next3 <= end) {
        unsigned int value8 = *cursor;  // src: GUESS (low)
        if (holder.flag) value8 = _byteswap_ulong(*cursor);
        out->unk08 = value8;
        ++cursor;
        holder.cur = next3;
    }
    unsigned int* next4 = cursor + 1;  // src: GUESS (medium)
    if ((unsigned long long)next4 <= end) {
        out->unk10 = *cursor;
        if (holder.flag) out->unk10 = _byteswap_ulong(out->unk10);
        ++cursor;
        holder.cur = next4;
    }
    unsigned int* next5 = cursor + 1;  // src: GUESS (medium)
    if ((unsigned long long)next5 <= end) {
        out->unk14 = *cursor;
        if (holder.flag) out->unk14 = _byteswap_ulong(out->unk14);
        ++cursor;
        holder.cur = next5;
    }
    unsigned int* next6 = cursor + 1;  // src: GUESS (medium)
    if ((unsigned long long)next6 <= end) {
        out->unk18 = *cursor;
        if (holder.flag) out->unk18 = _byteswap_ulong(out->unk18);
        ++cursor;
        holder.cur = next6;
    }
    unsigned int* next7 = cursor + 1;  // src: GUESS (medium)
    if ((unsigned long long)next7 <= end) {
        out->unk1C = *cursor;
        if (holder.flag) out->unk1C = _byteswap_ulong(out->unk1C);
        ++cursor;
        holder.cur = next7;
    }
    unsigned int* next8 = cursor + 1;  // src: GUESS (medium)
    if ((unsigned long long)next8 <= end) {
        unsigned int value20 = *cursor;  // src: GUESS (low)
        if (holder.flag) value20 = _byteswap_ulong(*cursor);
        out->unk20 = value20;
        ++cursor;
        holder.cur = next8;
    }
    unsigned int* next9 = cursor + 1;  // src: GUESS (medium)
    if ((unsigned long long)next9 <= end) {
        out->unk28 = *cursor;
        if (holder.flag) out->unk28 = _byteswap_ulong(out->unk28);
        ++cursor;
        holder.cur = next9;
    }
    unsigned int* next10 = cursor + 1;  // src: GUESS (medium)
    if ((unsigned long long)next10 <= end) {
        out->unk2C = *cursor;
        if (holder.flag) out->unk2C = _byteswap_ulong(out->unk2C);
        ++cursor;
        holder.cur = next10;
    }
    // Last field: no cursor advance is needed after it, so holder.cur is set directly.
    if ((unsigned long long)(cursor + 1) <= end) {
        out->unk30 = *cursor;
        if (holder.flag) out->unk30 = _byteswap_ulong(out->unk30);
        holder.cur = cursor + 1;
    }
    TESFileChunkBuffer_dtor(&holder);  // releases the holder (TESFile::FreeOwnedBuffer)
}
