// name: hkgpConvexHull::getSurfaceArea  // src: FO4_PDB (order: between 1410f4190 and 1410f4350; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 186, here 218)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkError.h"
#include "types/hkgpConvexHull.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410f4270_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410f4270_unk10 {
    unsigned char _pad_0[0x1B4];
    float volume;  // 1B4  src: GUESS (low)
};
static_assert(sizeof(Struct_1410f4270_unk10) == 0x1B8, "Struct_1410f4270_unk10 layout");
}


namespace {
// Struct_1410f4270_v1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410f4270_v1 {
    unsigned char _pad_0[0x1B4];
    float volume;  // 1B4  src: GUESS (low)
    unsigned char _pad_1B8[0x8];
    int hullId;                         // 1C0  src: GUESS (low)
    char hasMassProperties;                        // 1C4  src: GUESS (medium)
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

extern "C" float sub_1410f4270(hkgpConvexHull* self) {
    Struct_1410f4270_v1* unk10 = (Struct_1410f4270_v1*)self->data;
    if (unk10->hasMassProperties)
        return unk10->volume;
    void* errorStream[4];
    char buffer[520];
    hkErrStream_ctor(errorStream, buffer, 0x200);
    void* messageStream = hkOstream_write_char_const((char*)errorStream, str_NoMassPropertiesAvailable);
    char* numberStream = hkOstream_write_unsigned_int((char*)messageStream, unk10->hullId);
    hkOstream_write_char_const(numberStream, str_hkgpConvexHullBuildMassPropertiesNeedTo);
    int r = ((hkError*)hkSingleton_hkError_s_instance)->message(3, 0x79f9d887, buffer, str_PP4OtherDevRelClientsBethesdaTESV20102, 0x16f);
    if (r)
        __debugbreak();
    hkOstream_dtor_aeed0(errorStream);
    return ((Struct_1410f4270_unk10*)self->data)->volume;
}
