// name: hkxAttributeHolder::findAttributeGroupByName  // src: HAVOK_SDK (between matched neighbours of the same object 0.733; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkxAttributeGroup const * hkxAttributeHolder::findAttributeGroupByName(char const *)const)
// sub_140ca2050: scan 0x18-byte entries (ptr at +0, count at a1+0x18); return first entry whose (ptr&~1) fails sub_140aa5930(ptr&~1, a2), else null.
#include "types/hkxAttributeHolder.h"
#include "types/hkxAttributeGroup.h"
extern "C" int hkString_strCasecmp(const char* a, const char* b);  // 140aa5930

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_140ca2050(hkxAttributeHolder* attrHolder /* src: GUESS (medium) */, const char* name /* name src: FO4_PDB */) {
    if (!name)
        return 0;
    int groupIdx = 0;
    if (attrHolder->attributeGroups.size <= 0)
        return 0;
    size_t i = 0;
    do {
        hkxAttributeGroup* group = (hkxAttributeGroup*)(i + (unsigned long long)attrHolder->attributeGroups.data);
        const char* p = (const char*)((unsigned long long)group->name._data & 0xFFFFFFFFFFFFFFFEULL);
        if (p != 0 && !hkString_strCasecmp(p, name))
            return (unsigned long long*)group;
        i += 0x18;
        ++groupIdx;
    } while (groupIdx < attrHolder->attributeGroups.size);
    return 0;
}
