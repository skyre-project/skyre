// name: InitHkxVertexIntDataChannelTypeInfo  // src: GUESS (confidence: medium) (fills a 0x20-size type-info record with name strings and two function pointers, returns the base rec)
// sub_1400e3550: init 6-slot hkxVertexIntDataChannel type-info record (name, !name, fn ptrs, result, size 0x20)
#include "global_names.h"  // global names
struct Opaque_1400e3550_r;
extern "C" void* GetGlobal_49990();  // 140c49990
extern "C" void hkxVertexIntDataChannel_dtor_47640(char* a);  // 140c47640
extern "C" void sub_140c47660(char* a);
extern "C" char str_141a15958[];
extern "C" char str_141a15970[];
extern "C" void* DAT_143272960;
extern "C" void* DAT_143272940;
extern "C" void* DAT_143272948;
extern "C" void* DAT_143272950;
extern "C" void* DAT_143272958;
extern "C" long long DAT_143272968;

extern "C" void* sub_1400e3550() {
    Opaque_1400e3550_r* r = (Opaque_1400e3550_r*)(GetGlobal_49990());
    DAT_143272960 = r;
    hkxVertexIntDataChannelTypeInfo = (void*)str_hkxVertexIntDataChannel;
    DAT_143272948 = (void*)str_hkxVertexIntDataChannel_2;
    DAT_143272950 = (void*)hkxVertexIntDataChannel_dtor_47640;
    DAT_143272958 = (void*)sub_140c47660;
    DAT_143272968 = 0x20;
    return r;
}
