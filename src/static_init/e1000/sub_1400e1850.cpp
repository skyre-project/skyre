// name: InitHkxAnimatedMatrixTypeInfo  // src: GUESS (confidence: medium) (fills a global type-info record with name strings, two function pointers, and size 0x28 for hkxAnima)
#include "global_names.h"  // global names
struct Opaque_1400e1850_r;
extern "C" void* GetGlobal_495e0();  // 140c495e0
extern "C" void hkxAnimatedMatrix_dtor_46e10(char* a);  // 140c46e10
extern "C" void sub_140c46e30(char* a);
extern "C" char desc_141a15160[];
extern "C" char desc_141a15178[];
extern "C" void* DAT_143271c30;
extern "C" void* DAT_143271c10;
extern "C" void* DAT_143271c18;
extern "C" void* DAT_143271c20;
extern "C" void* DAT_143271c28;
extern "C" long long DAT_143271c38;

// Type-info record init for "hkxAnimatedMatrix": stores name, bang-name, two fn ptrs, result of sub_140c495e0, size 0x28.
extern "C" void* sub_1400e1850() {
    Opaque_1400e1850_r* r = (Opaque_1400e1850_r*)(GetGlobal_495e0());
    DAT_143271c30 = r;
    hkxAnimatedMatrixTypeInfo = (void*)desc_141a15160;
    DAT_143271c18 = (void*)desc_141a15178;
    DAT_143271c20 = (void*)hkxAnimatedMatrix_dtor_46e10;
    DAT_143271c28 = (void*)sub_140c46e30;
    DAT_143271c38 = 0x28;
    return r;
}
