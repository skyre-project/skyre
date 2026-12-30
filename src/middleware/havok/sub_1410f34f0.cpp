// name: hkgpConvexHull::getNumPlanes  // src: FO4_PDB (order: between 1410f34d0 and 1410f36b0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 187, here 208)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkError.h"
#include "types/Struct_1410f34f0.h"
#include "types/hkgpConvexHull.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410f34f0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410f34f0_data {
    unsigned char _pad_0[0x68];
    unsigned int numIndices;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_1410f34f0_data) == 0x6C, "Struct_1410f34f0_data layout");
}

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char*);  // 140aaf000
extern "C" char* hkOstream_write_unsigned_int(char* self, int a);  // 140aaf120
extern "C" char DAT_141a97698[];
extern "C" char DAT_141a976b0[];
extern "C" char DAT_141a97700[];
extern "C" void* DAT_14325a898;

extern "C" unsigned long long sub_1410f34f0(hkgpConvexHull* self) {
    Struct_1410f34f0* data = (Struct_1410f34f0*)self->data;
    if (data->unk1C6)
        return data->unk68;
    void* errorStream[4];
    char buffer[520];
    hkErrStream_ctor(errorStream, buffer, 0x200);
    void* messageStream = ((void* (*)(void*, char*))hkOstream_write_char_const)(errorStream, str_NoIndexAvailable);
    char* numberStream = hkOstream_write_unsigned_int((char*)messageStream, data->instanceId);
    hkOstream_write_char_const(numberStream, str_hkgpConvexHullBuildIndicesNeedToBeCalled);
    if (((hkError*)hkSingleton_hkError_s_instance)->message(3, 0x79f9d886, buffer, str_PP4OtherDevRelClientsBethesdaTESV20102, 0x167))
        __debugbreak();
    hkOstream_dtor_aeed0(errorStream);
    return ((Struct_1410f34f0_data*)self->data)->numIndices;
}
