// name: InitTypeInfoRecord_df000  // src: GUESS (confidence: low) (fills name, "!"-name, two fn ptrs, size 0x58 into globals; returns f result)
#include "global_names.h"  // global names
struct Opaque_1400df410_r;
extern "C" void* GetGlobal_fbc30();  // 140bfbc30
extern "C" void hkaQuantizedAnimation_dtor_fac10(char* a, char* b);  // 140bfac10
extern "C" void sub_140bfac30(char* a);
extern "C" char DAT_141a0bb50[];
extern "C" char str_141a0bb68[];
extern "C" void* DAT_14326fcf0;
extern "C" void* DAT_14326fcf8;
extern "C" void* DAT_14326fd00;
extern "C" void* DAT_14326fd08;
extern "C" void* DAT_14326fd10;
extern "C" void* DAT_14326fd18;

// Type-info record init: name, "!"-name, fn ptrs, f() result, size 0x58.
extern "C" void* sub_1400df410() {
    Opaque_1400df410_r* r = (Opaque_1400df410_r*)(GetGlobal_fbc30());
    hkaQuantizedAnimationTypeInfo = (void*)str_hkaQuantizedAnimation;
    DAT_14326fcf8 = (void*)str_hkaQuantizedAnimation_2;
    DAT_14326fd00 = (void*)hkaQuantizedAnimation_dtor_fac10;
    DAT_14326fd08 = (void*)sub_140bfac30;
    DAT_14326fd18 = (void*)0x58;
    DAT_14326fd10 = r;
    return r;
}
