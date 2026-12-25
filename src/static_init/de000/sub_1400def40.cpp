// name: hkaDefaultAnimatedReferenceFrame_TypeInfo_Init  // src: GUESS (confidence: high) (retail strings name the class; writes name, "!"-name, fn ptrs, and size 0x50)
// Initializes the hkaDefaultAnimatedReferenceFrame type-info record (name, "!"-name, fn ptrs, result, size 0x50).
#include "global_names.h"  // global names
extern "C" void* GetGlobal_fbbc0();  // 140bfbbc0
extern "C" void hkaDefaultAnimatedReferenceFrame_dtor_faf00(char* a);  // 140bfaf00
extern "C" void sub_140bfaf20(char* a);
extern "C" void* DAT_1432702c0;
extern "C" void* DAT_1432702c8;
extern "C" void* DAT_1432702d0;
extern "C" void* DAT_1432702d8;
extern "C" void* DAT_1432702e0;
extern "C" long long DAT_1432702e8;

extern "C" void* sub_1400def40() {
    DAT_1432702e0 = GetGlobal_fbbc0();
    hkaDefaultAnimatedReferenceFrameTypeInfo = (void*)"hkaDefaultAnimatedReferenceFrame";
    DAT_1432702c8 = (void*)"!hkaDefaultAnimatedReferenceFrame";
    DAT_1432702d0 = (void*)hkaDefaultAnimatedReferenceFrame_dtor_faf00;
    DAT_1432702d8 = (void*)sub_140bfaf20;
    DAT_1432702e8 = 0x50;
    return DAT_1432702e0;
}
