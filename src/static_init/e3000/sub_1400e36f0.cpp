// name: InitHkxVertexVectorDataChannelTypeInfo  // src: GUESS (confidence: medium) (fills six slots of a type-info record with name strings, function pointers and size 0x20, returns th)
// sub_1400e36f0: init 6-slot hkxVertexVectorDataChannel type-info record; returns sub_140c499b0() result.
#include "global_names.h"  // global names
struct Opaque_1400e36f0_result;
extern "C" void* GetGlobal_499b0();  // 140c499b0
extern "C" void hkxVertexVectorDataChannel_dtor_476c0(char* a);  // 140c476c0
extern "C" void sub_140c476e0(char* a);
extern "C" char str_141a15a10[];
extern "C" char str_141a15a30[];
extern "C" void* DAT_143272a40;
extern "C" void* DAT_143272a48;
extern "C" void* DAT_143272a50;
extern "C" void* DAT_143272a58;
extern "C" void* DAT_143272a60;
extern "C" long long DAT_143272a68;

extern "C" void* sub_1400e36f0() {
    Opaque_1400e36f0_result* result;
    result = (Opaque_1400e36f0_result*)(GetGlobal_499b0());
    DAT_143272a60 = result;
    hkxVertexVectorDataChannelTypeInfo = (void*)str_hkxVertexVectorDataChannel;
    DAT_143272a48 = (void*)str_hkxVertexVectorDataChannel_2;
    DAT_143272a50 = (void*)hkxVertexVectorDataChannel_dtor_476c0;
    DAT_143272a58 = (void*)sub_140c476e0;
    DAT_143272a68 = 0x20;
    return result;
}
