// name: hkxAttributeHolder_InitTypeInfo  // src: GUESS (confidence: medium) (fills a static type-info record name, fn ptrs, size 0x20, per the comment on hkxAttributeHolder)
#include "global_names.h"  // global names
extern "C" void* GetGlobal_49610();  // 140c49610
extern "C" void hkxAttributeHolder_dtor_46fb0(char* a);  // 140c46fb0
extern "C" void sub_140c46fd0(char* a);
extern "C" char DAT_141a15340[];
extern "C" char DAT_141a15358[];
extern "C" void* DAT_143271e30;
extern "C" void* DAT_143271e38;
extern "C" void* DAT_143271e40;
extern "C" void* DAT_143271e48;
extern "C" void* DAT_143271e50;
extern "C" long long DAT_143271e58;

// hkxAttributeHolder type-info record init (name, "!"-name, 2 fn-ptrs, [4]=f(), [5]=size)
extern "C" long long sub_1400e1ba0() {
    long long result = (long long)GetGlobal_49610();
    DAT_143271e50 = (void*)result;
    hkxAttributeHolderTypeInfo = (void*)str_hkxAttributeHolder;
    DAT_143271e38 = (void*)str_hkxAttributeHolder_2;
    DAT_143271e40 = (void*)hkxAttributeHolder_dtor_46fb0;
    DAT_143271e48 = (void*)sub_140c46fd0;
    DAT_143271e58 = 0x20;
    return result;
}
