// name: ReadSixDwordsSwapped  // src: GUESS (confidence: low) (builds a stream view, reads up to six dwords into qword slots, byteswaps when flag set)
// sub_140146c70 -- read up to six 32-bit fields from a stream view into an output
// record, byte-swapping each when the view's endian flag is set. sub_1401ceac0 builds
// the stream view (cursor/end/flag); sub_1401cec10 tears it down. First five fields are
// zero-extended into qword slots (each via its own spilled temp); the sixth is a bare
// dword store byte-swapped in place.
#include "types/TESFile.h"
#include <intrin.h>

namespace {
// Struct_140146c70_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140146c70_out {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140146c70_out) == 0x30, "Struct_140146c70_out layout");
}

extern "C" void TESFileChunkBuffer_ctor(void*, TESFile*);  // 1401ceac0
extern "C" void TESFileChunkBuffer_dtor(void*);  // 1401cec10

struct SV {
    long long      size;   // +0x00
    unsigned char* cur;    // +0x08 : read cursor
    long long      off;    // +0x10 : base offset (end = off + size)
    char           b18;    // +0x18
    char           flag;   // +0x19 : non-zero => byte-swap
    char           _pad[6];
};

extern "C" void sub_140146c70(void* record /* src: GUESS (medium) */, TESFile* rec /* src: GUESS (medium) */) {
    SV sv;
    TESFileChunkBuffer_ctor(&sv, rec);

    unsigned char* cur = sv.cur;
    unsigned char* end = (unsigned char*)(sv.off + sv.size);
    Struct_140146c70_out* out = (Struct_140146c70_out*)record;

    if (cur + 4 <= end) {
        unsigned v = *(unsigned*)cur;
        if (sv.flag != 0) v = _byteswap_ulong(v);
        out->unk00 = v;
        cur += 4; sv.cur = cur;
    }
    if (cur + 4 <= end) {
        unsigned v = *(unsigned*)cur;
        if (sv.flag != 0) v = _byteswap_ulong(v);
        out->unk08 = v;
        cur += 4; sv.cur = cur;
    }
    if (cur + 4 <= end) {
        unsigned v = *(unsigned*)cur;
        if (sv.flag != 0) v = _byteswap_ulong(v);
        out->unk10 = v;
        cur += 4; sv.cur = cur;
    }
    if (cur + 4 <= end) {
        unsigned v = *(unsigned*)cur;
        if (sv.flag != 0) v = _byteswap_ulong(v);
        out->unk18 = v;
        cur += 4; sv.cur = cur;
    }
    if (cur + 4 <= end) {
        unsigned v = *(unsigned*)cur;
        if (sv.flag != 0) v = _byteswap_ulong(v);
        out->unk20 = v;
        cur += 4; sv.cur = cur;
    }
    if (cur + 4 <= end) {
        out->unk28 = *(unsigned*)cur;
        if (sv.flag != 0)
            out->unk28 = _byteswap_ulong(out->unk28);
        cur += 4; sv.cur = cur;
    }

    TESFileChunkBuffer_dtor(&sv);
}
