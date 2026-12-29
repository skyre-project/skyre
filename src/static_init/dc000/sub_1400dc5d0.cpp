#include "global_names.h"
// name: BSBoneSwitchGeneratorBoneData::RegisterTypeInfo  // src: GUESS (confidence: medium) (static initializer passing class name string and size 0x40 to a registration helper)
// sub_1400dc5d0: registers BSBoneSwitchGeneratorBoneData via sub_140ab1660 (14 args, returns its result).
extern "C" char DAT_1432665a0[];
extern "C" char DAT_14325f7f0[];
extern "C" char DAT_1419fe280[];
extern "C" char DAT_141a015c8[];
extern "C" long long hkClass_ctor(void* a, const char* b, void* c, unsigned d, void* e, unsigned f, void* g, unsigned h, void* i, unsigned j, void* k, void* l, unsigned m, unsigned n);  // 140ab1660

extern "C" long long sub_1400dc5d0(void) {
    return hkClass_ctor((void*)DAT_1432665a0, (const char*)str_BSBoneSwitchGeneratorBoneData, (void*)DAT_14325f7f0, 0x40u,
                         (void*)0, 0u, (void*)0, 0u, (void*)DAT_1419fe280, 2u, (void*)0, (void*)0, 0u, 1u);
}
