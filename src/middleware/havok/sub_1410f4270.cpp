// name: hkgpConvexHull::getSurfaceArea  // src: FO4_PDB (order: between 1410f4190 and 1410f4350; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 186, here 218)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkError.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410f4270_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410f4270_unk10 {
    unsigned char _pad_0[0x1B4];
    float unk1B4;  // 1B4
};
static_assert(sizeof(Struct_1410f4270_unk10) == 0x1B8, "Struct_1410f4270_unk10 layout");
}

namespace {
// Struct_1410f4270_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkgpConvexHull, field names from there)
struct Struct_1410f4270_a1 {
    unsigned char _pad_0[0x10];
    char* data;  // 10
};
static_assert(sizeof(Struct_1410f4270_a1) == 0x18, "Struct_1410f4270_a1 layout");
}

namespace {
// Struct_1410f4270_v1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410f4270_v1 {
    unsigned char _pad_0[0x1B4];
    float unk1B4;  // 1B4
    unsigned char _pad_1B8[0x8];
    int unk1C0;                         // 1C0
    char unk1C4;                        // 1C4
    unsigned char _pad_1C5[0x3];
};
static_assert(sizeof(Struct_1410f4270_v1) == 0x1C8, "Struct_1410f4270_v1 layout");
}

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char*);  // 140aaf000
extern "C" char* hkOstream_write_unsigned_int(char* self, int a);  // 140aaf120
extern "C" char DAT_141a97790[];
extern "C" char DAT_141a977b0[];
extern "C" char DAT_141a97700[];
extern "C" void* DAT_14325a898;

extern "C" float sub_1410f4270(Struct_1410f4270_a1* self) {
    Struct_1410f4270_v1* unk10 = (Struct_1410f4270_v1*)self->data;
    if (unk10->unk1C4)
        return unk10->unk1B4;
    void* errorStream[4];
    char buffer[520];
    hkErrStream_ctor(errorStream, buffer, 0x200);
    void* messageStream = hkOstream_write_char_const((char*)errorStream, str_NoMassPropertiesAvailable);
    char* numberStream = hkOstream_write_unsigned_int((char*)messageStream, unk10->unk1C0);
    hkOstream_write_char_const(numberStream, str_hkgpConvexHullBuildMassPropertiesNeedTo);
    int r = ((hkError*)hkSingleton_hkError_s_instance)->message(3, 0x79f9d887, buffer, str_PP4OtherDevRelClientsBethesdaTESV20102, 0x16f);
    if (r)
        __debugbreak();
    hkOstream_dtor_aeed0(errorStream);
    return ((Struct_1410f4270_unk10*)self->data)->unk1B4;
}
