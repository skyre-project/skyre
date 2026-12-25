// name: ReadDwordFieldsWithByteSwap  // src: GUESS (confidence: low) (reads 13 dwords via holder cursor, byteswaps when flag set, then releases holder)
// sub_140260630 -- read 13 consecutive dwords of the record (through the scratch holder built by
// sub_1401ceac0, byte-swapped when the record is) into the fields of out: +0x0:q, +0x8:q, +0x10:q, +0x18:q, +0x20:q, +0x28:q, +0x30:d, +0x34:d, +0x38:d, +0x3c:d, +0x40:d, +0x44:d, +0x48:d.
// A field is only filled while a whole dword is left in the holder's block.
#include "types/TESFile.h"
#include <intrin.h>
struct TESFile;

namespace {
// Struct_140260630_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140260630_out {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140260630_out) == 0x50, "Struct_140260630_out layout");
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

extern "C" void sub_140260630(Struct_140260630_out* out /* src: GUESS (medium) */, TESFile* rec /* src: GUESS (medium) */) {
    Holder holder;  // src: GUESS (medium)
    TESFileChunkBuffer_ctor(&holder, rec);
    unsigned long long blockEnd = (unsigned long long)holder.begin + holder.cap;  // src: GUESS (medium)
    volatile unsigned dword;  // src: GUESS (medium)
    if ((unsigned long long)(holder.cur + 4) <= blockEnd) {
        dword = *(unsigned*)holder.cur;
        if (holder.flag) dword = _byteswap_ulong(dword);
        out->unk00 = dword;
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= blockEnd) {
        dword = *(unsigned*)holder.cur;
        if (holder.flag) dword = _byteswap_ulong(dword);
        out->unk08 = dword;
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= blockEnd) {
        dword = *(unsigned*)holder.cur;
        if (holder.flag) dword = _byteswap_ulong(dword);
        out->unk10 = dword;
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= blockEnd) {
        dword = *(unsigned*)holder.cur;
        if (holder.flag) dword = _byteswap_ulong(dword);
        out->unk18 = dword;
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= blockEnd) {
        dword = *(unsigned*)holder.cur;
        if (holder.flag) dword = _byteswap_ulong(dword);
        out->unk20 = dword;
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= blockEnd) {
        dword = *(unsigned*)holder.cur;
        if (holder.flag) dword = _byteswap_ulong(dword);
        out->unk28 = dword;
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= blockEnd) {
        out->unk30 = *(unsigned*)holder.cur;
        if (holder.flag) out->unk30 = _byteswap_ulong(out->unk30);
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= blockEnd) {
        out->unk34 = *(unsigned*)holder.cur;
        if (holder.flag) out->unk34 = _byteswap_ulong(out->unk34);
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= blockEnd) {
        out->unk38 = *(unsigned*)holder.cur;
        if (holder.flag) out->unk38 = _byteswap_ulong(out->unk38);
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= blockEnd) {
        out->unk3C = *(unsigned*)holder.cur;
        if (holder.flag) out->unk3C = _byteswap_ulong(out->unk3C);
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= blockEnd) {
        out->unk40 = *(unsigned*)holder.cur;
        if (holder.flag) out->unk40 = _byteswap_ulong(out->unk40);
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= blockEnd) {
        out->unk44 = *(unsigned*)holder.cur;
        if (holder.flag) out->unk44 = _byteswap_ulong(out->unk44);
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= blockEnd) {
        out->unk48 = *(unsigned*)holder.cur;
        if (holder.flag) out->unk48 = _byteswap_ulong(out->unk48);
        holder.cur += 4;
    }
    // Release the holder's owned buffer (TESFile::FreeOwnedBuffer) once all fields are read.
    TESFileChunkBuffer_dtor(&holder);
}
