// name: TESFile::ReadFixedRecordFields  // src: GUESS (confidence: low) (bounded reader with swap flag; reads byte, dword, word and dword fields in sequence; sole caller is )
// Parses a sized binary record from a bounded reader (endianness flag at Holder+0x19) into a1.
#include "types/TESFile.h"
#include <intrin.h>

namespace {
// Struct_1404a8390_pos_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404a8390_pos_2 {
    unsigned char _pad_0[0x1];
    unsigned char unk01[0x1];           // 01  src: SHAPE (embedded object: address only)
    unsigned char unk02[0x6];           // 02  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404a8390_pos_2) == 0x8, "Struct_1404a8390_pos_2 layout");
}

namespace {
// Struct_1404a8390_pos: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404a8390_pos {
    unsigned int unk00;                 // 00
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404a8390_pos) == 0x8, "Struct_1404a8390_pos layout");
}

namespace {
// Struct_1404a8390_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404a8390_record {
    char unk00;  // 00
    unsigned char _pad_1[0x7];
    unsigned long long unk08;           // 08
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x6];
    unsigned char unk18[0x10];          // 18
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1404a8390_record) == 0x38, "Struct_1404a8390_record layout");
}

extern "C" void* TESFileChunkBuffer_ctor(void* self, TESFile* rec);  // 1401ceac0
extern "C" void TESFileChunkBuffer_dtor(void* p);  // 1401cec10

namespace {
struct Holder {
    char* base;
    char* cur;
    unsigned long long len;
    char pad;
    unsigned char swap;
};
}  // namespace
extern "C" void sub_1404a8390(Struct_1404a8390_record* record /* src: GUESS (medium) */, TESFile* reader /* src: GUESS (medium) */) {
    Holder holder;  // src: GUESS (high)
    TESFileChunkBuffer_ctor(&holder, reader);
    char* start = holder.cur;  // src: GUESS (medium)
    Struct_1404a8390_pos* pos = (Struct_1404a8390_pos*)start;  // src: GUESS (medium)
    char* end = holder.base + holder.len;  // src: GUESS (high)
    if ((char*)((Struct_1404a8390_pos_2*)pos)->unk01 <= end) {
        pos = (Struct_1404a8390_pos*)(start + 1);
        record->unk00 = *start;
    }
    if ((char*)((Struct_1404a8390_pos_2*)pos)->unk01 <= end) pos = (Struct_1404a8390_pos*)((Struct_1404a8390_pos_2*)pos)->unk01;
    if ((char*)((Struct_1404a8390_pos_2*)pos)->unk01 <= end) pos = (Struct_1404a8390_pos*)((Struct_1404a8390_pos_2*)pos)->unk01;
    if ((char*)((Struct_1404a8390_pos_2*)pos)->unk01 <= end) pos = (Struct_1404a8390_pos*)((Struct_1404a8390_pos_2*)pos)->unk01;
    holder.cur = (char*)pos;
    if ((char*)&pos->unk04 <= end) {
        unsigned int value = pos->unk00;  // src: GUESS (medium)
        if (holder.swap) value = _byteswap_ulong(value);
        record->unk08 = value;
        pos = (Struct_1404a8390_pos*)&pos->unk04;
        holder.cur = (char*)pos;
    }
    if ((char*)((Struct_1404a8390_pos_2*)pos)->unk02 <= end) {
        record->unk10 = *(unsigned short*)pos;
        if (holder.swap) record->unk10 = _rotr16(record->unk10, 8);
        pos = (Struct_1404a8390_pos*)((Struct_1404a8390_pos_2*)pos)->unk02;
    }
    int remaining = 2;  // src: GUESS (medium) (loop count of 8-byte slots)
    char* field = (char*)&record->unk18;  // src: GUESS (medium)
    if ((char*)((Struct_1404a8390_pos_2*)pos)->unk01 <= end) pos = (Struct_1404a8390_pos*)((Struct_1404a8390_pos_2*)pos)->unk01;
    if ((char*)((Struct_1404a8390_pos_2*)pos)->unk01 <= end) pos = (Struct_1404a8390_pos*)((Struct_1404a8390_pos_2*)pos)->unk01;
    holder.cur = (char*)pos;
    do {
        if ((char*)&pos->unk04 <= end) {
            unsigned int value = pos->unk00;  // src: GUESS (medium)
            if (holder.swap) value = _byteswap_ulong(value);
            *(unsigned long long*)field = value;
            pos = (Struct_1404a8390_pos*)&pos->unk04;
            holder.cur = (char*)pos;
        }
        field += 8;
        --remaining;
    } while (remaining);
    if ((char*)&pos->unk04 <= end) {
        record->unk28 = pos->unk00;
        if (holder.swap) record->unk28 = _byteswap_ulong(record->unk28);
        pos = (Struct_1404a8390_pos*)&pos->unk04;
        holder.cur = (char*)pos;
    }
    if ((char*)&pos->unk04 <= end) {
        record->unk2C = pos->unk00;
        if (holder.swap) record->unk2C = _byteswap_ulong(record->unk2C);
        pos = (Struct_1404a8390_pos*)&pos->unk04;
        holder.cur = (char*)pos;
    }
    if ((char*)&pos->unk04 <= end) {
        record->unk30 = pos->unk00;
        if (holder.swap) record->unk30 = _byteswap_ulong(record->unk30);
        holder.cur = (char*)&pos->unk04;
    }
    TESFileChunkBuffer_dtor(&holder);
}
