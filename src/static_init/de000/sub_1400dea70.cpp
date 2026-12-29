// name: hkaAnimationBinding_InitTypeInfo  // src: GUESS (confidence: medium) (fills type-info globals vtable-like name/size/function pointers, returns sub_140bfbb30 result; stati)
// Initializes the hkaAnimationBinding type-info record globals; returns sub_140bfbb30() result.
#include "global_names.h"  // global names
struct Opaque_1400dea70_r;
extern "C" void* hkaAnimationBinding_getVtable(void);  // 140bfbb30
extern "C" void hkaAnimationBinding_dtor_fad00(char* a);  // 140bfad00
extern "C" void sub_140bfad20(char* a);
extern "C" char DAT_141a0be48[];
extern "C" char DAT_141a0be60[];
extern "C" void* DAT_14326ff80;
extern "C" void* DAT_14326ff60;
extern "C" void* DAT_14326ff68;
extern "C" void* DAT_14326ff70;
extern "C" void* DAT_14326ff78;
extern "C" long long DAT_14326ff88;

extern "C" void* sub_1400dea70(void) {
    Opaque_1400dea70_r* r = (Opaque_1400dea70_r*)(hkaAnimationBinding_getVtable());
    DAT_14326ff80 = r;
    hkaAnimationBindingTypeInfo = str_hkaAnimationBinding;
    DAT_14326ff68 = str_hkaAnimationBinding_2;
    DAT_14326ff70 = (void*)hkaAnimationBinding_dtor_fad00;
    DAT_14326ff78 = (void*)sub_140bfad20;
    DAT_14326ff88 = 0x48;
    return r;
}
