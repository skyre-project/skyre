#include "global_names.h"
// name: RegisterType_hkaDefaultAnimatedReferenceFrame  // src: GUESS (confidence: medium) (static-init thunk passes class-name string, 0x50 size, and vtable-like table to sub_140ab1660 regist)
// sub_1400deed0: static-init thunk registering hkaDefaultAnimatedReferenceFrame via sub_140ab1660
extern "C" long long hkClass_ctor(void* a0, const char* a1, void* a2, unsigned a3,
                                   void* s4, void* s5, void* s6, unsigned s7,
                                   void* s8, unsigned s9, void* s10, void* s11,
                                   unsigned s12, unsigned s13);
extern "C" char DAT_143270270[];
extern "C" char DAT_1432702f0[];
extern "C" char DAT_141a0c078[];
extern "C" char off_141a0a080[];

extern "C" long long sub_1400deed0() {
    return hkClass_ctor((void*)DAT_143270270, (const char*)str_hkaDefaultAnimatedReferenceFrame,
                         (void*)DAT_1432702f0, 0x50u,
                         (void*)0, (void*)0, (void*)0, 0u,
                         (void*)off_141a0a080, 4u, (void*)0, (void*)0,
                         0u, 0u);
}
