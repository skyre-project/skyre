// name: png_write_oFFs  // src: FO4_PDB (png_write_oFFs, obj ?, string sim 0.79)
// Writes oFFs chunk header (unit type check, big-endian packed fields) to a1 stream.
#include "types/Struct_141196a30.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct PngReadContext;

namespace {
// Struct_1411aeb10_body: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411aeb10_body {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char unk03;                // 03
    unsigned char unk04;                // 04
    unsigned char unk05;                // 05
    unsigned char unk06;                // 06
    unsigned char unk07;                // 07
    unsigned char unitType;                // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1411aeb10_body) == 0x10, "Struct_1411aeb10_body layout");
}

extern "C" int png_warning_a16f0(PngReadContext* self, const char* msg);  // 1411a16f0
extern "C" void png_write_data_a1850(char* self, void* buf, int n);  // 1411a1850
extern "C" void png_reset_crc(Struct_141196a30* self);  // 141197330
extern "C" void png_calculate_crc(Struct_141196a30* self, const unsigned char*, unsigned);
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" unsigned long long DAT_1420da488;

extern "C" void sub_1411aeb10(Struct_141196a30* stream /* src: GUESS (medium) */, int value0 /* src: GUESS (low) */, int value1 /* src: GUESS (low) */, int unitType /* src: GUESS (medium) */) {
    unsigned char header[0x18];  // src: GUESS (medium)
    Struct_1411aeb10_body* body = (Struct_1411aeb10_body*)(header + 8);  // src: GUESS (medium) - packed payload starts 8 bytes in
    // stack cookie guards the local buffer
    u64 cookie = security_cookie ^ (unsigned long long)header;  // src: GUESS (medium) [retyped cookie -> u64: GUESS (confidence: low), read off the code]
    if (unitType >= 2)
        png_warning_a16f0((PngReadContext*)stream, "Unrecognized unit type for oFFs chunk");
    body->unk03 = value0;
    body->unk00 = value0 >> 24;
    body->unk01 = value0 >> 16;
    body->unk02 = value0 >> 8;
    body->unk04 = value1 >> 24;
    body->unk05 = value1 >> 16;
    body->unk06 = value1 >> 8;
    body->unk07 = value1;
    body->unitType = unitType;
    if (stream) {
        *(unsigned*)header = 0x9000000u;
        png_write_data_a1850((char*)stream, header, 4);
        png_write_data_a1850((char*)stream, "oFFs", 4);
        png_reset_crc(stream);
        ((void (*)(char*, const char*, int))png_calculate_crc)((char*)stream, "oFFs", 4);
        ((void (*)(char*, void*, int))png_calculate_crc)((char*)stream, body, 9);
        png_write_data_a1850((char*)stream, body, 9);
        unsigned fieldValue = stream->unk238;  // src: GUESS (low)
        header[3] = fieldValue;
        header[0] = fieldValue >> 24;
        header[1] = fieldValue >> 16;
        header[2] = fieldValue >> 8;
        png_write_data_a1850((char*)stream, header, 4);
    }
    crt_security_check_cookie(cookie ^ (unsigned long long)header);
}
