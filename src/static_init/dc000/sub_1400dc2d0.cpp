// name: InitHkpSpringActionTypeInfo  // src: GUESS (confidence: medium) (fills name, "!name", two function pointers and size 0x80 into a type-info record for hkpSpringAction)
// sub_1400dc2d0: type-info record init for hkpSpringAction (name, "!name", 2 fn-ptrs, f(), size 0x80)
#include "global_names.h"  // global names
struct Opaque_1400dc2d0_r;
extern "C" void* hkpSpringAction_getVtable();  // 140b9ca80
extern "C" void** hkpSpringAction_finishLoadedObject(void** self);  // 140b9b300
extern "C" void sub_140b9b340(char* a);

extern "C" void* DAT_143265fb0;
extern "C" void* DAT_143265fb8;
extern "C" void* DAT_143265fc0;
extern "C" void* DAT_143265fc8;
extern "C" void* DAT_143265fd0;
extern "C" long long DAT_143265fd8;

extern "C" void* sub_1400dc2d0() {
    Opaque_1400dc2d0_r* r = (Opaque_1400dc2d0_r*)(hkpSpringAction_getVtable());
    DAT_143265fd0 = r;
    hkpSpringActionTypeInfo = (void*)"hkpSpringAction";
    DAT_143265fb8 = (void*)"!hkpSpringAction";
    DAT_143265fc0 = (void*)hkpSpringAction_finishLoadedObject;
    DAT_143265fc8 = (void*)sub_140b9b340;
    DAT_143265fd8 = 0x80;
    return r;
}
