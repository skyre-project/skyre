// name: hkaAnimationContainer::InitTypeInfo  // src: GUESS (confidence: medium) (fills a 6-slot record with the class name string, a "!" name, two function pointers, and size 0x60)
// sub_1400debb0: init hkaAnimationContainer type-info record (6 slots), returns f() result
#include <stdint.h>
#include "global_names.h"  // global names
struct Opaque_1400debb0_result;

extern "C" void* GetGlobal_fbb60();  // 140bfbb60
extern "C" void hkaAnimationContainer_dtor_fb0b0(char* a);  // 140bfb0b0
extern "C" void sub_140bfb0d0(char* a);

extern "C" void* DAT_143270630;
extern "C" void* DAT_143270638;
extern "C" void* DAT_143270640;
extern "C" void* DAT_143270648;
extern "C" void* DAT_143270650;
extern "C" void* DAT_143270658;

extern "C" void* sub_1400debb0() {
    Opaque_1400debb0_result* result = (Opaque_1400debb0_result*)(GetGlobal_fbb60());
    DAT_143270650 = result;
    hkaAnimationContainerTypeInfo = (void*)"hkaAnimationContainer";
    DAT_143270638 = (void*)"!hkaAnimationContainer";
    DAT_143270640 = (void*)hkaAnimationContainer_dtor_fb0b0;
    DAT_143270648 = (void*)sub_140bfb0d0;
    DAT_143270658 = (void*)(intptr_t)0x60;
    return result;
}
