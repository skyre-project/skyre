// name: RegisterHkxIndexBufferType  // src: GUESS (confidence: medium) (Passes the "hkxIndexBuffer" string to sub_140ab1660 with fixed type descriptors; a static-init type )
// sub_1400e2000: registers the "hkxIndexBuffer" type via sub_140ab1660 (14 args, returns result).
#include "global_names.h"  // global names
extern "C" void* hkClass_ctor(void*, const char*, void*, unsigned, void*, unsigned, void*, unsigned, void*, unsigned, void*, void*, unsigned, unsigned);  // 140ab1660
extern "C" char DAT_143272a70[];
extern "C" char DAT_14325acd0[];
extern "C" char str_141a15a88[];
extern "C" char desc_141a134d0[];
extern "C" char desc_1420c7f30[];

extern "C" void* sub_1400e2000(void) {
    return hkClass_ctor(DAT_143272a70, str_hkxIndexBuffer, hkReferencedObjectClass, 0x40, (void*)0, 0, desc_141a134d0, 1, desc_1420c7f30, 5, (void*)0, (void*)0, 0, 1);
}
