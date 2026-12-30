// name: hkgpConvexHull::getWorldInertia  // src: LE_MAP (?getWorldInertia@hkgpConvexHull@@QBEABVhkMatrix3@@XZ, grow rv6 G3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410f4470: if mass properties are missing, log the error via vtable call, then return this->+0x10 + 0x180.
#include "types/hkError.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410f4470_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkgpConvexHull, field names from there)
struct Struct_1410f4470_a1 {
    unsigned char _pad_0[0x10];
    char* data;  // 10
};
static_assert(sizeof(Struct_1410f4470_a1) == 0x18, "Struct_1410f4470_a1 layout");
}

namespace {
// Struct_1410f4470_v1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410f4470_v1 {
    unsigned char _pad_0[0x1C0];
    unsigned int instanceId;                // 1C0  src: GUESS (medium)
    char hasMassProperties;                        // 1C4  src: GUESS (medium)
    unsigned char _pad_1C5[0x3];
};
static_assert(sizeof(Struct_1410f4470_v1) == 0x1C8, "Struct_1410f4470_v1 layout");
}

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char*);  // 140aaf000
extern "C" char* hkOstream_write_unsigned_int(char* self, int a);  // 140aaf120

extern "C" char DAT_141a97790[];
extern "C" char DAT_141a977b0[];
extern "C" char DAT_141a97700[];
extern "C" void* DAT_14325a898;

extern "C" char* sub_1410f4470(Struct_1410f4470_a1* self) {
    Struct_1410f4470_v1* unk10 = (Struct_1410f4470_v1*)self->data;
    if (!unk10->hasMassProperties) {
        void* errorStream[4];
        char buffer[520];
        hkErrStream_ctor(errorStream, buffer, 0x200);
        char* messageStream = (char*)hkOstream_write_char_const((char*)errorStream, str_NoMassPropertiesAvailable);
        char* numberStream = hkOstream_write_unsigned_int(messageStream, unk10->instanceId);
        hkOstream_write_char_const(numberStream, str_hkgpConvexHullBuildMassPropertiesNeedTo);
        void* obj = hkSingleton_hkError_s_instance;
        int r = ((hkError*)obj)->message(3, 0x79f9d887u, buffer, str_PP4OtherDevRelClientsBethesdaTESV20102, 0x16f);
        if (r) {
            __debugbreak();
        }
        hkOstream_dtor_aeed0(errorStream);
    }
    return self->data + 0x180;
}
