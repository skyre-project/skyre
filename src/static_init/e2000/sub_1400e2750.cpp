// name: InitTypeInfoRecord_e2000  // src: GUESS (confidence: low) (caches a type id from sub_140c49760, stores name strings, fn ptrs, and size 0x30 into globals)
#include "global_names.h"  // global names
extern "C" long long hkxMesh_getVtable(void);  // 140c49760
extern "C" void sub_140c47800(char* a);
extern "C" void sub_140c47810(char* a);
extern "C" char DAT_141a15b20[];
extern "C" char DAT_141a15b28[];
extern "C" long long DAT_143272be0;
extern "C" void* DAT_143272bc0;
extern "C" void* DAT_143272bc8;
extern "C" void* DAT_143272bd0;
extern "C" void* DAT_143272bd8;
extern "C" long long DAT_143272be8;

// Type-info record init: caches sub_140c49760() result, name strings, fn ptrs, size 0x30.
extern "C" long long sub_1400e2750() {
    long long result = hkxMesh_getVtable();
    DAT_143272be0 = result;
    hkxMeshTypeInfo = (void*)DAT_141a15b20;
    DAT_143272bc8 = (void*)DAT_141a15b28;
    DAT_143272bd0 = (void*)sub_140c47800;
    DAT_143272bd8 = (void*)sub_140c47810;
    DAT_143272be8 = 0x30;
    return result;
}
