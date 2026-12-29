// name: hkxIndexBuffer::InitTypeInfo  // src: GUESS (confidence: medium) (fills a static type-info record with name strings, two function pointers, and size 0x40 for hkxIndex)
// sub_1400e2080: init hkxIndexBuffer type-info record (name, !name, 2 fn ptrs, f(), size=0x40)
#include "global_names.h"  // global names
struct Opaque_1400e2080_r;
extern "C" void* GetGlobal_49670();  // 140c49670
extern "C" void hkxIndexBuffer_dtor_47700(char* a);  // 140c47700
extern "C" void sub_140c47720(char* a);
extern "C" char str_141a15a88[];
extern "C" char str_141a15a98[];
extern "C" void* DAT_143272ac0;
extern "C" void* DAT_143272ac8;
extern "C" void* DAT_143272ad0;
extern "C" void* DAT_143272ad8;
extern "C" void* DAT_143272ae0;
extern "C" unsigned long long DAT_143272ae8;

extern "C" void* sub_1400e2080() {
    Opaque_1400e2080_r* r = (Opaque_1400e2080_r*)(GetGlobal_49670());
    hkxIndexBufferTypeInfo = (void*)str_hkxIndexBuffer;
    DAT_143272ac8 = (void*)str_hkxIndexBuffer_2;
    DAT_143272ad0 = (void*)hkxIndexBuffer_dtor_47700;
    DAT_143272ad8 = (void*)sub_140c47720;
    DAT_143272ae8 = 0x40;
    DAT_143272ae0 = r;
    return r;
}
