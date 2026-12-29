// name: RegisterClassDescriptor  // src: GUESS (confidence: low) (static init fills a global descriptor: two name strings, two function pointers, a 0x88 size, and a r)
#include "global_names.h"  // global names
struct Opaque_1400e3240_r;
extern "C" void* hkxVertexBuffer_getVtable(void);  // 140c49960
extern "C" void hkxVertexBuffer_hkxVertexBuffer_IfNotNull(char* a);  // 140c47870
extern "C" void sub_140c47880(char* a);
extern "C" char str_141a15b98[];
extern "C" char str_141a15ba8[];
extern "C" void* DAT_143272d10;
extern "C" void* DAT_143272d18;
extern "C" void* DAT_143272d20;
extern "C" void* DAT_143272d28;
extern "C" void* DAT_143272d30;
extern "C" long long DAT_143272d38;

extern "C" void* sub_1400e3240(void) {
    Opaque_1400e3240_r* r = (Opaque_1400e3240_r*)(hkxVertexBuffer_getVtable());
    DAT_143272d30 = r;
    hkxVertexBufferTypeInfo = (void*)str_hkxVertexBuffer;
    DAT_143272d18 = (void*)str_hkxVertexBuffer_2;
    DAT_143272d20 = (void*)hkxVertexBuffer_hkxVertexBuffer_IfNotNull;
    DAT_143272d28 = (void*)sub_140c47880;
    DAT_143272d38 = 0x88;
    return r;
}
