// name: hkaRagdollInstance_RegisterType  // src: GUESS (confidence: medium) (static init tail-calls sub_140ab1660 with the hkaRagdollInstance name string and 0x48 size)
// sub_1400dfa60: tail-calls sub_140ab1660 with the hkaRagdollInstance registration record.
#include "global_names.h"  // global names
extern "C" char DAT_143270700[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a0c2b0[];
extern "C" char str_141a0d3f8[];
extern "C" long long hkClass_ctor(void* a, const char* b, void* c, unsigned d, void* e, unsigned f, void* g, unsigned h, void* i, unsigned j, void* k, void* l, unsigned m, unsigned n);  // 140ab1660

extern "C" long long sub_1400dfa60(void) {
    return hkClass_ctor((void*)DAT_143270700, (const char*)str_hkaRagdollInstance, (void*)hkReferencedObjectClass, 0x48,
                         (void*)0, 0, (void*)0, 0, (void*)DAT_141a0c2b0, 4, (void*)0, (void*)0, 0, 0);
}
