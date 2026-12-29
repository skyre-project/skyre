// name: hkaBoneAttachment_RegisterType  // src: GUESS (confidence: medium) (static-init thunk passing the "hkaBoneAttachment" type-name string to the registration call sub_140a)
// sub_1400deda0: static-init thunk registering the "hkaBoneAttachment" type via sub_140ab1660 (14 args).
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void*, const char*, void*, unsigned, unsigned long long, unsigned, unsigned long long, unsigned, void*, unsigned, unsigned long long, unsigned long long, unsigned, unsigned);  // 140ab1660
extern "C" char DAT_143270490[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a0a120[];
extern "C" char str_141a0c1c8[];

extern "C" long long sub_1400deda0(void) {
    return hkClass_ctor(DAT_143270490, (const char*)str_hkaBoneAttachment, hkReferencedObjectClass, 0x80,
                         0ULL, 0u, 0ULL, 0u, (void*)DAT_141a0a120, 5u, 0ULL, 0ULL, 0u, 1u);
}
