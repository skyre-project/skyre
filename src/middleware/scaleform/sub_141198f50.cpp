// name: png_convert_from_time_t  // src: FO4_PDB (png_convert_from_time_t, obj ?, exact hash of the masked bytes, unique on both sides)
// Converts a __time64_t to UTC broken-down time and packs year/month/day/hour/min/sec into a record.
#include <stdint.h>

namespace {
// Struct_141198f50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141198f50_a1 {
    unsigned short unk00;               // 00
    unsigned char unk02;                // 02
    unsigned char unk03;                // 03
    unsigned char unk04;                // 04
    unsigned char unk05;                // 05
    unsigned char unk06;                // 06
    unsigned char _pad_7[0x1];
};
static_assert(sizeof(Struct_141198f50_a1) == 0x8, "Struct_141198f50_a1 layout");
}

namespace {
// Struct_141198f50_tm: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141198f50_tm {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x3];
    unsigned char unk04;  // 04
    unsigned char _pad_5[0x3];
    unsigned char unk08;  // 08
    unsigned char _pad_9[0x3];
    unsigned char unk0C;  // 0C
    unsigned char _pad_D[0x3];
    unsigned char unk10;  // 10
    unsigned char _pad_11[0x3];
    unsigned short unk14;  // 14
    unsigned char _pad_16[0x2];
};
static_assert(sizeof(Struct_141198f50_tm) == 0x18, "Struct_141198f50_tm layout");
}

extern "C" void* crt_gmtime64(void* p);  // 1415a9b82

extern "C" void sub_141198f50(Struct_141198f50_a1* timeOut /* src: GUESS (medium) */, long long timeValue /* src: GUESS (medium) */) {
    long long Time = timeValue;
    Struct_141198f50_tm* tm = (Struct_141198f50_tm*)crt_gmtime64(&Time);
    timeOut->unk00 = tm->unk14 + 0x76c;
    timeOut->unk02 = tm->unk10 + 1;
    timeOut->unk03 = tm->unk0C;
    timeOut->unk04 = tm->unk08;
    timeOut->unk05 = tm->unk04;
    timeOut->unk06 = tm->unk00;
}
