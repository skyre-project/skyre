// name: hkaRagdollInstance::InitTypeInfo  // src: GUESS (confidence: medium) (fills name strings, two function pointers and size 0x48 into one static record)
// sub_1400dfad0: static-init thunk filling the hkaRagdollInstance type-info record (size 0x48).
#include "global_names.h"  // global names
struct Opaque_1400dfad0_r;
extern "C" void* hkaRagdollInstance_getVtable(void);  // 140bfbdb0
extern "C" void sub_140bfbd90(char* a);
extern "C" void sub_140bfbda0(char* a);
extern "C" void* DAT_143270770;
extern "C" void* DAT_143270750;
extern "C" void* DAT_143270758;
extern "C" void* DAT_143270760;
extern "C" void* DAT_143270768;
extern "C" long long DAT_143270778;

extern "C" void* sub_1400dfad0(void) {
    Opaque_1400dfad0_r* r = (Opaque_1400dfad0_r*)(hkaRagdollInstance_getVtable());
    DAT_143270770 = r;
    hkaRagdollInstanceTypeInfo = (void*)"hkaRagdollInstance";
    DAT_143270758 = (void*)"!hkaRagdollInstance";
    DAT_143270760 = (void*)sub_140bfbd90;
    DAT_143270768 = (void*)sub_140bfbda0;
    DAT_143270778 = 0x48;
    return r;
}
