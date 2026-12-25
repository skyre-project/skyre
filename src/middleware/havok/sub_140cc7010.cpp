// name: hkxAttributeGroup::findAttributeIndexByName  // src: HAVOK_SDK (called from a matched function 0.985; the same declaration in the 2010.2.0-r1 x86 libraries; declared int hkxAttributeGroup::findAttributeIndexByName(char const *)const)
#include "types/hkxAttributeGroup.h"
#include <windows.h>
extern "C" int hkString_strCasecmp(const char* a, const char* b);  // 140aa5930
extern "C" int sub_140cc7010(hkxAttributeGroup* a1, const char* name /* name src: FO4_PDB */) {
    unsigned int v2 = 0;
    if (a1->attributes.size <= 0)
        return -1;
    size_t i = 0;
    for (i = 0; hkString_strCasecmp((const char*)(*(unsigned long long*)((char*)a1->attributes.data + i) & 0xFFFFFFFFFFFFFFFEULL), name); i += 0x10) {
        if ((int)++v2 >= a1->attributes.size)
            return -1;
    }
    return v2;
}
