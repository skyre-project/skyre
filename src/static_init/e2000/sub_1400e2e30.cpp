// name: InitHkxSparselyAnimatedIntTypeInfo  // src: GUESS (confidence: medium) (fills a 0x30-byte type-info record with names, fn pointers, and size, returns the base)
// sub_1400e2e30: init hkxSparselyAnimatedInt type-info record (names, fn ptrs, size 0x30)
#include "global_names.h"  // global names
struct Opaque_1400e2e30_result;
extern "C" void* GetGlobal_498b0();  // 140c498b0
extern "C" void hkxSparselyAnimatedInt_dtor_470a0(char* a);  // 140c470a0
extern "C" void sub_140c470c0(char* a);
extern "C" char DAT_141a15418[];
extern "C" char DAT_141a15430[];
extern "C" void* DAT_1432720a0;
extern "C" void* DAT_143272080;
extern "C" void* DAT_143272088;
extern "C" void* DAT_143272090;
extern "C" void* DAT_143272098;
extern "C" long long DAT_1432720a8;

extern "C" void* sub_1400e2e30() {
    Opaque_1400e2e30_result* result = (Opaque_1400e2e30_result*)(GetGlobal_498b0());
    DAT_1432720a0 = result;
    hkxSparselyAnimatedIntTypeInfo = (void*)str_hkxSparselyAnimatedInt;
    DAT_143272088 = (void*)str_hkxSparselyAnimatedInt_2;
    DAT_143272090 = (void*)hkxSparselyAnimatedInt_dtor_470a0;
    DAT_143272098 = (void*)sub_140c470c0;
    DAT_1432720a8 = 0x30;
    return result;
}
