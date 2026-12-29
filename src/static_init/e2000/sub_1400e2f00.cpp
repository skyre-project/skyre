// name: InitStaticDescriptorTable  // src: GUESS (confidence: low) (fills five globals with strings, two function pointers and a 0x30 size, returns a fresh object)
#include "global_names.h"  // global names
struct Opaque_1400e2f00_r;
extern "C" void* GetGlobal_498c0();  // 140c498c0
extern "C" void hkxSparselyAnimatedString_dtor_470d0(char* a);  // 140c470d0
extern "C" void sub_140c470f0(char* a);
extern "C" char DAT_141a15448[];
extern "C" char str_141a15468[];
extern "C" void* DAT_143272100;
extern "C" void* DAT_143272108;
extern "C" void* DAT_143272110;
extern "C" void* DAT_143272118;
extern "C" void* DAT_143272120;
extern "C" unsigned long long DAT_143272128;

extern "C" void* sub_1400e2f00() {
    Opaque_1400e2f00_r* r = (Opaque_1400e2f00_r*)(GetGlobal_498c0());
    DAT_143272120 = r;
    hkxSparselyAnimatedStringTypeInfo = (void*)str_hkxSparselyAnimatedString;
    DAT_143272108 = (void*)str_hkxSparselyAnimatedString_2;
    DAT_143272110 = (void*)hkxSparselyAnimatedString_dtor_470d0;
    DAT_143272118 = (void*)sub_140c470f0;
    DAT_143272128 = 0x30;
    return r;
}
