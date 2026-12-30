// name: png_convert_from_time_t  // src: FO4_PDB (png_convert_from_time_t, obj ?, exact hash of the masked bytes, unique on both sides)
// Converts a __time64_t to UTC broken-down time and packs year/month/day/hour/min/sec into a record.
#include <stdint.h>

namespace {
// Struct_141198f50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141198f50_a1 {
    unsigned short year;               // 00  src: GUESS (medium)
    unsigned char month;                // 02  src: GUESS (medium)
    unsigned char day;                // 03  src: GUESS (medium)
    unsigned char hour;                // 04  src: GUESS (medium)
    unsigned char minute;                // 05  src: GUESS (medium)
    unsigned char second;                // 06  src: GUESS (medium)
    unsigned char _pad_7[0x1];
};
static_assert(sizeof(Struct_141198f50_a1) == 0x8, "Struct_141198f50_a1 layout");
}

namespace {
// Struct_141198f50_tm: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141198f50_tm {
    unsigned char second;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x3];
    unsigned char minute;  // 04  src: GUESS (medium)
    unsigned char _pad_5[0x3];
    unsigned char hour;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x3];
    unsigned char day;  // 0C  src: GUESS (medium)
    unsigned char _pad_D[0x3];
    unsigned char month;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0x3];
    unsigned short year;  // 14  src: GUESS (medium)
    unsigned char _pad_16[0x2];
};
static_assert(sizeof(Struct_141198f50_tm) == 0x18, "Struct_141198f50_tm layout");
}

extern "C" void* crt_gmtime64(void* p);  // 1415a9b82

extern "C" void sub_141198f50(Struct_141198f50_a1* timeOut /* src: GUESS (medium) */, long long timeValue /* src: GUESS (medium) */) {
    long long Time = timeValue;
    Struct_141198f50_tm* tm = (Struct_141198f50_tm*)crt_gmtime64(&Time);
    timeOut->year = tm->year + 0x76c;
    timeOut->month = tm->month + 1;
    timeOut->day = tm->day;
    timeOut->hour = tm->hour;
    timeOut->minute = tm->minute;
    timeOut->second = tm->second;
}
