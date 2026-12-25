// name: hkxAttributeHolder::findAttributeGroupByName  // src: HAVOK_SDK (between matched neighbours of the same object 0.733; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkxAttributeGroup const * hkxAttributeHolder::findAttributeGroupByName(char const *)const)
// sub_140ca2050: scan 0x18-byte entries (ptr at +0, count at a1+0x18); return first entry whose (ptr&~1) fails sub_140aa5930(ptr&~1, a2), else null.
#include "types/hkxAttributeHolder.h"
#include "types/hkxAttributeGroup.h"
extern "C" int hkString_strCasecmp(const char* a, const char* b);  // 140aa5930

extern "C" unsigned long long* sub_140ca2050(hkxAttributeHolder* a1, const char* name /* name src: FO4_PDB */) {
    if (!name)
        return 0;
    int v5 = 0;
    if (a1->attributeGroups.size <= 0)
        return 0;
    size_t i = 0;
    do {
        hkxAttributeGroup* v7 = (hkxAttributeGroup*)(i + (unsigned long long)a1->attributeGroups.data);
        const char* p = (const char*)((unsigned long long)v7->name._data & 0xFFFFFFFFFFFFFFFEULL);
        if (p != 0 && !hkString_strCasecmp(p, name))
            return (unsigned long long*)v7;
        i += 0x18;
        ++v5;
    } while (v5 < a1->attributeGroups.size);
    return 0;
}
