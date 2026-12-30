// name: png_write_tIME  // src: FO4_PDB (png_write_tIME, obj ?, string sim 0.78)
// Writes a PNG tIME chunk after validating the date/time fields; returns the last call's result or the raw hour-byte path.
#include "skd_ints.h"
#include "types/Struct_141196a30.h"
#include "global_names.h"

namespace {
// Struct_1411afa40_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411afa40_a2 {
    unsigned short year;               // 00  src: GUESS (medium)
    unsigned char month;                // 02  src: GUESS (medium)
    unsigned char day;                // 03  src: GUESS (medium)
    unsigned char hour;                // 04  src: GUESS (medium)
    unsigned char minute;                // 05  src: GUESS (medium)
    unsigned char second;                // 06  src: GUESS (medium)
    unsigned char _pad_7[0x1];
};
static_assert(sizeof(Struct_1411afa40_a2) == 0x8, "Struct_1411afa40_a2 layout");
}

namespace {
// Struct_1411afa40_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411afa40_v9 {
    unsigned char yearHigh;                // 00  src: GUESS (medium)
    unsigned char yearLow;                // 01  src: GUESS (medium)
    unsigned char month;                // 02  src: GUESS (medium)
    unsigned char day;                // 03  src: GUESS (medium)
    unsigned char hour;                // 04  src: GUESS (medium)
    unsigned char minute;                // 05  src: GUESS (medium)
    unsigned char second;                // 06  src: GUESS (medium)
    unsigned char _pad_7[0x1];
};
static_assert(sizeof(Struct_1411afa40_v9) == 0x8, "Struct_1411afa40_v9 layout");
}
extern "C" long long png_write_data_a1850(char* self, const void* data, unsigned int n);  // 1411a1850
extern "C" long long png_warning_a16f0(char* self, const char* msg);  // 1411a16f0
extern "C" char DAT_141ab826c[];
extern "C" char DAT_141abb138[];
extern "C" void png_calculate_crc(char* self, const unsigned char*, unsigned);  // 141196a30
extern "C" void png_reset_crc(Struct_141196a30* self);  // 141197330

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1411afa40(Struct_141196a30* readContext /* src: GUESS (medium) */, Struct_1411afa40_a2* modTime /* src: GUESS (medium) */) {
    unsigned char unk02 = modTime->month;
    if ((unsigned char)(unk02 - 1) > 0xB)
        return png_warning_a16f0((char*)readContext, str_InvalidTimeSpecifiedForTIMEChunk);
    unsigned char unk03 = modTime->day;
    if ((unsigned char)(unk03 - 1) > 0x1E)
        return png_warning_a16f0((char*)readContext, str_InvalidTimeSpecifiedForTIMEChunk);
    unsigned char unk04 = modTime->hour;
    if (unk04 > 0x17)
        return png_warning_a16f0((char*)readContext, str_InvalidTimeSpecifiedForTIMEChunk);
    unsigned char unk06 = modTime->second;
    if (unk06 > 0x3C)
        return png_warning_a16f0((char*)readContext, str_InvalidTimeSpecifiedForTIMEChunk);
    unsigned short w = modTime->year;
    unsigned char b[12];
    Struct_1411afa40_v9* timeBytes = (Struct_1411afa40_v9*)(b + 4);
    timeBytes->yearHigh = w >> 8;
    timeBytes->yearLow = w;
    s64 result = modTime->minute;
    timeBytes->minute = modTime->minute;
    timeBytes->month = unk02;
    timeBytes->day = unk03;
    timeBytes->hour = unk04;
    timeBytes->second = unk06;
    if (readContext) {
        *(unsigned int*)b = 0x7000000;
        png_write_data_a1850((char*)readContext, b, 4);
        png_write_data_a1850((char*)readContext, str_tIME, 4);
        png_reset_crc(readContext);
        ((void (*)(char*, const void*, unsigned int))png_calculate_crc)((char*)readContext, str_tIME, 4);
        ((void (*)(char*, const void*, unsigned int))png_calculate_crc)((char*)readContext, timeBytes, 7);
        png_write_data_a1850((char*)readContext, timeBytes, 7);
        unsigned int e = readContext->unk238;
        b[3] = e;
        b[0] = e >> 24;
        b[1] = e >> 16;
        b[2] = e >> 8;
        return png_write_data_a1850((char*)readContext, b, 4);
    }
    return result;
}
