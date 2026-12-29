// name: RegisterHkxSkinBindingType  // src: GUESS (confidence: medium) (static init tail-calls a registrar with the "hkxSkinBinding" type string and a size of 0x80)
// sub_1400e2b50: tail-returns sub_140ab1660(&DAT_143272ee0, "hkxSkinBinding", &DAT_14325acd0, 0x80, ...10 stack args)
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void* a, const char* name, void* b, unsigned int size,
                                   void* c, unsigned int d, void* e, unsigned int f,
                                   void* g, unsigned int h, void* i, void* j,
                                   unsigned int k, unsigned int l);
extern "C" char DAT_143272ee0[];
extern "C" char DAT_14325acd0[];
extern "C" char str_141a15d10[];
extern "C" char off_141a13040[];

extern "C" long long sub_1400e2b50(void) {
    return hkClass_ctor(DAT_143272ee0, str_hkxSkinBinding, hkReferencedObjectClass, 0x80,
                         (void*)0, 0u, (void*)0, 0u,
                         off_141a13040, 4u, (void*)0, (void*)0,
                         0u, 2u);
}
