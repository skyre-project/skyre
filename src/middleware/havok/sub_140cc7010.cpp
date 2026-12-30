// name: hkxAttributeGroup::findAttributeIndexByName  // src: HAVOK_SDK (called from a matched function 0.985; the same declaration in the 2010.2.0-r1 x86 libraries; declared int hkxAttributeGroup::findAttributeIndexByName(char const *)const)
#include "types/hkxAttributeGroup.h"
#include <windows.h>
extern "C" int hkString_strCasecmp(const char* a, const char* b);  // 140aa5930
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140cc7010(hkxAttributeGroup* attrGroup /* src: GUESS (medium) */, const char* name /* name src: FO4_PDB */) {
    unsigned int matchIdx = 0;
    if (attrGroup->attributes.size <= 0)
        return -1;
    size_t i = 0;
    for (i = 0; hkString_strCasecmp((const char*)(*(unsigned long long*)((char*)attrGroup->attributes.data + i) & 0xFFFFFFFFFFFFFFFEULL), name); i += 0x10) {
        if ((int)++matchIdx >= attrGroup->attributes.size)
            return -1;
    }
    return matchIdx;
}
