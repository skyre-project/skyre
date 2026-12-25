// name: RegisterHkxMeshDescriptor  // src: GUESS (confidence: medium) (static-init wrapper passing the "hkxMesh" string and 14 registration args to sub_140ab1660)
// sub_1400e2610: tail-less wrapper calling sub_140ab1660 with "hkxMesh" descriptor (14 args)
#include "global_names.h"  // global names
extern "C" char DAT_143272b70[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a13350[];
extern "C" long long hkClass_ctor(void* a, const char* b, void* c, unsigned d, void* e, unsigned f, void* g, unsigned h, void* i, unsigned j, void* k, void* l, unsigned m, unsigned n);  // 140ab1660

extern "C" long long sub_1400e2610() {
    return hkClass_ctor((void*)DAT_143272b70, "hkxMesh", (void*)hkReferencedObjectClass, 0x30u,
                         (void*)0, 0u, (void*)0, 0u, (void*)DAT_141a13350, 2u,
                         (void*)0, (void*)0, 0u, 1u);
}
