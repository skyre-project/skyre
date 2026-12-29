// name: ReadPackedRecord  // src: GUESS (confidence: low) (reads fixed-offset dword/byte/qword fields from a buffer holder with optional byteswap and bounds ch)
// sub_140389910 -- read a packed record (through the scratch holder built by sub_1401ceac0, byte-swapped
// when the record is) into dst: dwords/bytes/zero-extended qwords with padding bytes skipped, plus two
// 12-byte headers at +0x44 and +0x50 (sub_1401cec70). Every field is only read while it fits in the block.
#include "types/TESFile.h"
#include <intrin.h>
#include "skd_ints.h"
namespace {
// Struct_140389910_dst_head: the fields this code uses; src: SHAPE (class not known)
struct Struct_140389910_dst_head {
    unsigned int unk00;                 // 00
    char unk04;                         // 04
    char unk05;                         // 05
    char unk06;                         // 06
    char unk07;                         // 07
};
}

namespace {
// Struct_140389910_dst: the fields this code uses; src: SHAPE (16 accesses, class not known)
struct Struct_140389910_dst {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x1];           // 08
    unsigned char unk09[0x1];           // 09
    unsigned char unk0A[0x6];           // 0A
    unsigned char unk10[0x8];           // 10
    unsigned char unk18[0x8];           // 18
    unsigned char unk20[0x4];           // 20
    unsigned char unk24[0x4];           // 24
    unsigned char unk28[0x8];           // 28
    unsigned char unk30[0x8];           // 30
    unsigned char unk38[0x8];           // 38
    unsigned char unk40[0x20];          // 40
    unsigned char unk60[0x8];           // 60
    unsigned char unk68[0x8];           // 68
    unsigned char unk70[0x1];           // 70
    unsigned char unk71[0x3];           // 71
    unsigned char unk74[0x8];           // 74
};
}
struct TESFile;

extern "C" void TESFileChunkBuffer_dtor(void* p);  // 1401cec10
extern "C" unsigned int TESFileChunkBuffer_ReadPoint3(void* s, void* out);  // 1401cec70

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

namespace {
volatile unsigned tmp;

inline bool fits(Holder& h /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */, unsigned long long end /* src: GUESS (medium) */) {
    return (unsigned long long)h.cur + n <= end;
}
// dword -> dword field (stored, then swapped in place)
inline void rdD(Holder& h /* src: GUESS (medium) */, unsigned long long end /* src: GUESS (medium) */, char* off /* src: GUESS (medium) */) {
    if (fits(h, 4, end)) {
        *(unsigned*)(off) = *(unsigned*)h.cur;
        if (h.flag) *(unsigned*)(off) = _byteswap_ulong(*(unsigned*)(off));
        h.cur += 4;
    }
}
// dword -> zero-extended qword field
inline void rdQ(Holder& h /* src: GUESS (medium) */, unsigned long long end /* src: GUESS (medium) */, char* off /* src: GUESS (medium) */) {
    if (fits(h, 4, end)) {
        tmp = *(unsigned*)h.cur;
        if (h.flag) tmp = _byteswap_ulong(tmp);
        *(unsigned long long*)(off) = tmp;
        h.cur += 4;
    }
}
inline void rdB(Holder& h /* src: GUESS (medium) */, unsigned long long end /* src: GUESS (medium) */, char* off /* src: GUESS (medium) */) {
    if (fits(h, 1, end)) {
        *(char*)(off) = *h.cur;
        h.cur += 1;
    }
}
// padding byte: advance without storing
inline void skip1(Holder& h /* src: GUESS (medium) */, unsigned long long end /* src: GUESS (medium) */) {
    if (fits(h, 1, end)) h.cur += 1;
}
}  // namespace

extern "C" void sub_140389910(char* dst /* src: GUESS (medium) */, TESFile* rec /* src: GUESS (high) */) {
    Holder h;  // src: GUESS (medium)
    TESFileChunkBuffer_ctor(&h, rec);
    u64 blockEnd = (unsigned long long)h.begin + h.cap;  // src: GUESS (medium)
    rdD(h, blockEnd, dst);
    rdB(h, blockEnd, (char*)&((Struct_140389910_dst_head*)dst)->unk04);
    rdB(h, blockEnd, (char*)&((Struct_140389910_dst_head*)dst)->unk05);
    rdB(h, blockEnd, (char*)&((Struct_140389910_dst_head*)dst)->unk06);
    rdB(h, blockEnd, (char*)&((Struct_140389910_dst_head*)dst)->unk07);
    rdB(h, blockEnd, (char*)&((Struct_140389910_dst*)dst)->unk08[0]);
    rdB(h, blockEnd, (char*)&((Struct_140389910_dst*)dst)->unk09[0]);
    rdB(h, blockEnd, (char*)&((Struct_140389910_dst*)dst)->unk0A[0]);
    skip1(h, blockEnd);
    rdQ(h, blockEnd, (char*)&((Struct_140389910_dst*)dst)->unk10[0]);
    rdQ(h, blockEnd, (char*)&((Struct_140389910_dst*)dst)->unk18[0]);
    rdD(h, blockEnd, (char*)&((Struct_140389910_dst*)dst)->unk20[0]);
    rdD(h, blockEnd, (char*)&((Struct_140389910_dst*)dst)->unk24[0]);
    rdB(h, blockEnd, (char*)&((Struct_140389910_dst*)dst)->unk28[0]);
    skip1(h, blockEnd);
    skip1(h, blockEnd);
    skip1(h, blockEnd);
    rdQ(h, blockEnd, (char*)&((Struct_140389910_dst*)dst)->unk30[0]);
    rdQ(h, blockEnd, (char*)&((Struct_140389910_dst*)dst)->unk38[0]);
    rdD(h, blockEnd, (char*)&((Struct_140389910_dst*)dst)->unk40[0]);
    TESFileChunkBuffer_ReadPoint3(&h, (char*)&((Struct_140389910_dst*)dst)->unk40[4]);
    TESFileChunkBuffer_ReadPoint3(&h, (char*)&((Struct_140389910_dst*)dst)->unk40[16]);
    blockEnd = (unsigned long long)h.begin + h.cap;
    rdQ(h, blockEnd, (char*)&((Struct_140389910_dst*)dst)->unk60[0]);
    rdQ(h, blockEnd, (char*)&((Struct_140389910_dst*)dst)->unk68[0]);
    rdB(h, blockEnd, (char*)&((Struct_140389910_dst*)dst)->unk70[0]);
    rdB(h, blockEnd, (char*)&((Struct_140389910_dst*)dst)->unk71[0]);
    skip1(h, blockEnd);
    skip1(h, blockEnd);
    rdD(h, blockEnd, (char*)&((Struct_140389910_dst*)dst)->unk74[0]);
    TESFileChunkBuffer_dtor(&h);
}
