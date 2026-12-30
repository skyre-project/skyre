// name: bnet::CustomData::Value::Clone_Bool_1414090c0  // src: GUESS (confidence: low) (Allocates a 0x18-byte object with vtable off_141B105B8, copying dword +8 and byte +0x10 from the source)
// Allocates a 0x18-byte object with vtable off_141B105B8, copying dword +8 and byte +0x10 from the source.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414090c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414090c0_a1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10;  // 10
    unsigned char _pad_11[0x3];
};
static_assert(sizeof(Struct_1414090c0_a1) == 0x14, "Struct_1414090c0_a1 layout");
}

namespace {
// Struct_1414090c0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414090c0_result {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10;  // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1414090c0_result) == 0x18, "Struct_1414090c0_result layout");
}

extern "C" void* (*DAT_143356368)(unsigned __int64);
extern "C" char off_141B10480[];
extern "C" char off_141B105B8[];

extern "C" char* sub_1414090c0(Struct_1414090c0_a1* source /* src: GUESS (high) */) {
    Struct_1414090c0_result* result = (Struct_1414090c0_result*)g_bnet_ModDetails_dtor_pItem(0x18);
    result->unk00 = off_141B10480;
    _ReadWriteBarrier();
    result->unk00 = off_141B105B8;
    result->unk08 = source->unk08;
    result->unk10 = source->unk10;
    return (char*)result;
}
