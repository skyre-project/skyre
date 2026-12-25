// name: ReadFixedBlock28Bytes  // src: GUESS (confidence: low) (reads eight u32s and one zero-extended qword from a buffer reader, with byte-swap on a file flag)
// sub_140155a00 -- deserialise a 0x28-byte block from the sub-record buffer: eight bounds-checked u32
// reads (the first two are staged in stack temps and stored together), then a u32 zero-extended into a
// qword at +0x20. u32 values are byte-swapped when the file's swap flag is set.
#include "types/TESFile.h"
#include "mem_tag_aligned_stl_free.h"
#include <stdlib.h>

namespace {
// Struct_140155a00_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140155a00_a0 {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
};
}

extern "C" {
void TESFileChunkBuffer_ctor(void* reader, void* file);     // buffer reader ctor
void TESFileChunkBuffer_dtor(void* reader);                 // buffer reader dtor
}

struct Reader {
    char*     base;
    unsigned* cur;
    size_t    size;
    char      pad[1];
    volatile char swap;     // +0x19 (retail re-reads it from the reader object each time)
    char      pad2[6];     // reader object is 0x20 bytes
};

#define RD_U32(OFF)                                                                  if ((char*)(r.cur + 1) <= end) {                                                    FLD<unsigned>(dst, OFF) = *r.cur;                                                r.cur = r.cur + 1;                                                               if (r.swap) FLD<unsigned>(dst, OFF) = _byteswap_ulong(FLD<unsigned>(dst, OFF));  }
#define RD_Q(OFF)                                                                    if ((char*)(r.cur + 1) <= end) {                                                    unsigned t = *r.cur;                                                             if (r.swap) t = _byteswap_ulong(t);                                              FLD<unsigned long long>(dst, OFF) = t;                                           r.cur = r.cur + 1;                                                           }
#define RD_QV(OFF, TMP)                                                              if ((char*)(r.cur + 1) <= end) {                                                    TMP = *r.cur;                                                                    if (r.swap) TMP = _byteswap_ulong(TMP);                                          FLD<unsigned long long>(dst, OFF) = TMP;                                         r.cur = r.cur + 1;                                                           }
#define RD_U16(OFF)                                                                  if ((char*)r.cur + 2 <= end) {                                                      FLD<unsigned short>(dst, OFF) = (unsigned short)*r.cur;                          r.cur = (unsigned*)((char*)r.cur + 2);                                           if (r.swap) FLD<unsigned short>(dst, OFF) = _byteswap_ushort(FLD<unsigned short>(dst, OFF));  }
#define SKIP_U8()                                                                    if ((char*)r.cur + 1 <= end) r.cur = (unsigned*)((char*)r.cur + 1);

extern "C" void sub_140155a00(char* dst /* src: GUESS (medium) */, TESFile* file /* src: GUESS (low) */) {
    Reader r;   // src: GUESS (medium) -- buffer reader object filled by the ctor
    volatile unsigned lo, hi;   // src: GUESS (low) -- staged first two u32 values
    TESFileChunkBuffer_ctor(&r, file);
    char* end = r.base + r.size;   // src: GUESS (medium) -- end of the reader's buffer
    if ((char*)(r.cur + 1) <= end) {
        lo = *r.cur;
        r.cur = r.cur + 1;
        if (r.swap) lo = _byteswap_ulong(lo);
    }
    if ((char*)(r.cur + 1) <= end) {
        hi = *r.cur;
        r.cur = r.cur + 1;
        if (r.swap) hi = _byteswap_ulong(hi);
    }
    FLD<unsigned>(dst, 0x00) = lo;
    ((Struct_140155a00_a0*)dst)->unk04 = hi;
    RD_U32(0x08)
    RD_U32(0x0c)
    RD_U32(0x10)
    RD_U32(0x14)
    RD_U32(0x18)
    RD_U32(0x1c)
    RD_Q(0x20)
    TESFileChunkBuffer_dtor(&r);
}
