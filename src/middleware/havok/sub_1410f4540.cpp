// name: hkgpConvexHull::getCenterOfMass  // src: LE_MAP (?getCenterOfMass@hkgpConvexHull@@QBEABVhkVector4@@XZ, grow rv6 G3)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a "no mass properties" error message via vcall on the logger; returns this->+0x10 + 0x160.
#include "types/hkError.h"
#include "types/Struct_1410f4540.h"
#include "types/hkgpConvexHull.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410f4540_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410f4540_data {
    unsigned char _pad_0[0x160];
    unsigned char massProperties[0x8];  // 160  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410f4540_data) == 0x168, "Struct_1410f4540_data layout");
}

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char* s);  // 140aaf000
extern "C" char* hkOstream_write_unsigned_int(char* self, int a);  // 140aaf120
extern "C" void* DAT_14325a898;
extern "C" char DAT_141a97790[];
extern "C" char DAT_141a977b0[];
extern "C" char DAT_141a97700[];

extern "C" char* sub_1410f4540(hkgpConvexHull* self) {
    Struct_1410f4540* data = (Struct_1410f4540*)self->data;
    if (!data->unk1C4) {
        void* errorStream[4];
        char buffer[520];
        hkErrStream_ctor(errorStream, buffer, 0x200);
        void* messageStream = hkOstream_write_char_const((char*)errorStream, str_NoMassPropertiesAvailable);
        char* numberStream = hkOstream_write_unsigned_int((char*)messageStream, data->unk1C0);
        hkOstream_write_char_const(numberStream, str_hkgpConvexHullBuildMassPropertiesNeedTo);
        if (((hkError*)hkSingleton_hkError_s_instance)->message(3, 0x79f9d887, buffer, str_PP4OtherDevRelClientsBethesdaTESV20102, 0x16f))
            __debugbreak();
        hkOstream_dtor_aeed0(errorStream);
    }
    return (char*)((Struct_1410f4540_data*)self->data)->massProperties;
}
