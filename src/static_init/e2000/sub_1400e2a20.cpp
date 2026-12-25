// name: RegisterHkxNodeTypeInfo  // src: GUESS (confidence: medium) (fills a type-info record with name strings, fn ptrs, size 0x70; static init folder)
// Initializes the hkxNode type-info record (names, fn ptrs, f() result, size 0x70).
#include "global_names.h"  // global names
struct Opaque_1400e2a20_result;
extern "C" void* hkxNode_getVtable();  // 140c497d0
extern "C" char* hkxNode_finishLoadedObject(char* p, unsigned a2);  // 140c47240
extern "C" void sub_140c47290(char* a);
extern "C" char str_141a15578[];
extern "C" char str_141a15580[];
extern "C" void* DAT_143272320;
extern "C" void* DAT_143272328;
extern "C" void* DAT_143272330;
extern "C" void* DAT_143272338;
extern "C" void* DAT_143272340;
extern "C" long long DAT_143272348;

extern "C" void* sub_1400e2a20() {
    Opaque_1400e2a20_result* result = (Opaque_1400e2a20_result*)(hkxNode_getVtable());
    DAT_143272340 = result;
    hkxNodeTypeInfo = (void*)str_141a15578;
    DAT_143272328 = (void*)str_141a15580;
    DAT_143272330 = (void*)hkxNode_finishLoadedObject;
    DAT_143272338 = (void*)sub_140c47290;
    DAT_143272348 = 0x70;
    return result;
}
