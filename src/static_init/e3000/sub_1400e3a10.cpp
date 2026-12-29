#include "global_names.h"
// name: RegisterHkClassDescriptor  // src: GUESS (confidence: low) (static init wrapper passing class name string, 0x50 size, parent and version args to sub_140ab1660)
// sub_1400e3a10: registers an hkClass descriptor via sub_140ab1660 (14-arg call, no locals).
extern "C" __int64 hkClass_ctor(void* a, const char* b, void*, unsigned d, void* e, unsigned f, void* g, unsigned h, void* i, unsigned j, void* k, void* l, unsigned m, unsigned n);  // 140ab1660
extern "C" char DAT_143273180[];
extern "C" char DAT_1419bea60[];
extern "C" char DAT_141a16a90[];
extern "C" char DAT_1420c88f0[];

extern "C" __int64 sub_1400e3a10() {
    return hkClass_ctor((void*)DAT_143273180, (const char*)str_hkClass, 0, 0x50, (void*)0, 0, (void*)DAT_141a16a90, 2, (void*)DAT_1420c88f0, 0xA, (void*)0, (void*)0, 0, 0);
}
