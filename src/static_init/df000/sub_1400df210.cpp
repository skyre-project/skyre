// name: hkaMeshBinding::RegisterTypeDescriptor  // src: GUESS (confidence: medium) (static initializer passing hkaMeshBinding descriptor data and size 0x48 to a registration call)
// sub_1400df210: calls sub_140ab1660 with the hkaMeshBinding descriptor (14 args, 10 on stack)
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void* a, const char* b, void* c, unsigned d, void* e, unsigned f, void* g, unsigned h, void* i, unsigned j, void* k, void* l, unsigned m, unsigned n);  // 140ab1660
extern "C" char DAT_143270080[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a0bf20[];
extern "C" char DAT_141a0aa30[];

extern "C" long long sub_1400df210() {
    return hkClass_ctor(DAT_143270080, (const char*)str_hkaMeshBinding, hkReferencedObjectClass, 0x48u,
                         nullptr, 0u, nullptr, 0u, (void*)DAT_141a0aa30, 5u, nullptr, nullptr, 0u, 1u);
}
