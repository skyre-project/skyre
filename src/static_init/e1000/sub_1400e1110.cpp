// name: RegisterHkpExtendedMeshShapeClass  // src: GUESS (confidence: medium) (stores "hkpExtendedMeshShape" and "!hkpExtendedMeshShape" name strings, two callbacks, and size 0x15)
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_1400e1110_r;
extern "C" void* hkpExtendedMeshShape_getVtable();  // 140c2ceb0
extern "C" void hkpExtendedMeshShape_hkpExtendedMeshShape_IfNotNull(char* a);  // 140c2cde0
extern "C" void sub_140c2cdf0(char* a);
extern "C" void* DAT_143271800;
extern "C" void* DAT_1432717e0;
extern "C" void* DAT_1432717e8;
extern "C" void* DAT_1432717f0;
extern "C" void* DAT_1432717f8;
extern "C" long long DAT_143271808;
extern "C" void* sub_1400e1110() {
    Opaque_1400e1110_r* r = (Opaque_1400e1110_r*)(hkpExtendedMeshShape_getVtable());
    DAT_143271800 = r;
    hkpExtendedMeshShapeTypeInfo = (void*)"hkpExtendedMeshShape";
    DAT_1432717e8 = (void*)"!hkpExtendedMeshShape";
    DAT_1432717f0 = (void*)hkpExtendedMeshShape_hkpExtendedMeshShape_IfNotNull;
    DAT_1432717f8 = (void*)sub_140c2cdf0;
    DAT_143271808 = 0x150;
    return r;
}
