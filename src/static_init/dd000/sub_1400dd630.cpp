// name: BSPassByTargetTriggerModifier::RegisterStaticDescriptor  // src: GUESS (confidence: medium) (static-init call passing a class name string and descriptor data to a registration routine; comment )
// Registers BSPassByTargetTriggerModifier behavior descriptor (static-init style call).
#include "global_names.h"  // global names
extern "C" char DAT_143266f80[];
extern "C" char DAT_14325f770[];
extern "C" char DAT_1419fda78[];
extern "C" char off_1419fd5a0[];
extern "C" char DAT_141a01078[];
extern "C" long long hkClass_ctor(void* a1, const char* name, void* a3, unsigned a4,
                                   void* a5, unsigned a6, void* a7, unsigned a8,
                                   void* a9, unsigned a10, void* a11, void* a12,
                                   unsigned a13, unsigned a14);

extern "C" long long sub_1400dd630(void) {
    return hkClass_ctor(DAT_143266f80, (const char*)str_BSPassByTargetTriggerModifier, hkbModifierClass, 0xA0,
                         (void*)0, 0, (void*)0, 0,
                         off_1419fd5a0, 5, DAT_1419fda78, (void*)0,
                         0, 1);
}
