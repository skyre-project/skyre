// name: hkaSkeleton_RegisterClassDescriptor  // src: GUESS (confidence: medium) (static init returning sub_140ab1660 with hkaSkeleton-specific size 0x78 and fixed descriptor args)
// Registers a hkaSkeleton type descriptor via sub_140ab1660 (14-arg call, returns its result).
#include "global_names.h"  // global names
extern "C" char DAT_143270560[];
extern "C" char DAT_141a0c238[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a0a450[];
extern "C" void* hkClass_ctor(void* a, const char* b, void* c, unsigned d, void* e, unsigned f, void* g, unsigned h, void* i, unsigned j, void* k, void* l, unsigned m, unsigned n);  // 140ab1660

extern "C" void* sub_1400df470() {
    return hkClass_ctor(
        DAT_143270560,
        (const char*)str_hkaSkeleton,
        hkReferencedObjectClass,
        0x78,
        (void*)0,
        0,
        (void*)0,
        0,
        (void*)DAT_141a0a450,
        7,
        (void*)0,
        (void*)0,
        0,
        3);
}
