// name: RegisterHkpSerializedDisplayRbTransformsDescriptor  // src: GUESS (confidence: medium) (static init in dc000 that tail-calls sub_140ab1660 with the "hkpSerializedDisplayRbTransforms" name )
// sub_1400dc060: registers the "hkpSerializedDisplayRbTransforms" descriptor via sub_140ab1660 (tail call).
#include "global_names.h"  // global names
extern "C" char DAT_143266140[];
extern "C" char DAT_1419faaa0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_1419f8a08[];
extern "C" long long hkClass_ctor(void* a1, const char* name, void* a3, int a4,
                                   void* a5, int a6, void* a7, int a8,
                                   void* a9, int a10, void* a11, void* a12,
                                   int a13, int a14);

extern "C" long long sub_1400dc060(void) {
    return hkClass_ctor(DAT_143266140, (const char*)str_hkpSerializedDisplayRbTransforms, hkReferencedObjectClass, 0x20,
                         (void*)0, 0, (void*)0, 0,
                         (void*)DAT_1419f8a08, 1, (void*)0, (void*)0,
                         0, 0);
}
