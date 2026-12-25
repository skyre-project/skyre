// name: ReadRecordDwordFields  // src: GUESS (confidence: low) (Reads twelve sequential dwords from a holder cursor, byte-swapping when flagged, into fixed offsets )
// sub_1402618f0 -- read 12 consecutive dwords of the record (through the scratch holder built by
// sub_1401ceac0, byte-swapped when the record is) into the fields of a1: +0x0:q, +0x8:q, +0x10:q, +0x18:q, +0x20:q, +0x28:d, +0x2c:d, +0x30:d, +0x34:d, +0x38:d, +0x3c:d, +0x40:d.
// A field is only filled while a whole dword is left in the holder's block.
#include "types/TESFile.h"
#include <intrin.h>
struct TESFile;

namespace {
// Struct_1402618f0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402618f0_out {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1402618f0_out) == 0x48, "Struct_1402618f0_out layout");
}

extern "C" void TESFileChunkBuffer_dtor(void* p);  // 1401cec10

namespace {
struct Holder {
    char* begin;
    char* cur;
    unsigned long long cap;
    char owns;
    char flag;  // nonzero: record is byte-swapped
};
}
extern "C" void* TESFileChunkBuffer_ctor(void* self, TESFile* rec);  // 1401ceac0

// Each field is read only if a full dword fits before the end of the holder's block.
extern "C" void sub_1402618f0(Struct_1402618f0_out* out /* src: GUESS (medium) */, TESFile* rec /* src: GUESS (medium) */) {
    Holder holder;  // src: GUESS (high)
    TESFileChunkBuffer_ctor(&holder, rec);
    unsigned long long end = (unsigned long long)holder.begin + holder.cap;  // src: GUESS (medium)
    volatile unsigned tmp;  // src: GUESS (medium)
    if ((unsigned long long)(holder.cur + 4) <= end) {
        tmp = *(unsigned*)holder.cur;
        if (holder.flag) tmp = _byteswap_ulong(tmp);
        out->unk00 = tmp;
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= end) {
        tmp = *(unsigned*)holder.cur;
        if (holder.flag) tmp = _byteswap_ulong(tmp);
        out->unk08 = tmp;
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= end) {
        tmp = *(unsigned*)holder.cur;
        if (holder.flag) tmp = _byteswap_ulong(tmp);
        out->unk10 = tmp;
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= end) {
        tmp = *(unsigned*)holder.cur;
        if (holder.flag) tmp = _byteswap_ulong(tmp);
        out->unk18 = tmp;
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= end) {
        tmp = *(unsigned*)holder.cur;
        if (holder.flag) tmp = _byteswap_ulong(tmp);
        out->unk20 = tmp;
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= end) {
        out->unk28 = *(unsigned*)holder.cur;
        if (holder.flag) out->unk28 = _byteswap_ulong(out->unk28);
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= end) {
        out->unk2C = *(unsigned*)holder.cur;
        if (holder.flag) out->unk2C = _byteswap_ulong(out->unk2C);
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= end) {
        out->unk30 = *(unsigned*)holder.cur;
        if (holder.flag) out->unk30 = _byteswap_ulong(out->unk30);
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= end) {
        out->unk34 = *(unsigned*)holder.cur;
        if (holder.flag) out->unk34 = _byteswap_ulong(out->unk34);
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= end) {
        out->unk38 = *(unsigned*)holder.cur;
        if (holder.flag) out->unk38 = _byteswap_ulong(out->unk38);
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= end) {
        out->unk3C = *(unsigned*)holder.cur;
        if (holder.flag) out->unk3C = _byteswap_ulong(out->unk3C);
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= end) {
        out->unk40 = *(unsigned*)holder.cur;
        if (holder.flag) out->unk40 = _byteswap_ulong(out->unk40);
        holder.cur += 4;
    }
    TESFileChunkBuffer_dtor(&holder);  // TESFile::FreeOwnedBuffer: release the holder's buffer
}
