// name: hkTrackerTypeTreeTextCache::getTypeText  // src: HAVOK_SDK (identical code 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared char const * hkTrackerTypeTreeTextCache::getTypeText(hkTrackerTypeTreeNode const *))
// sub_140abaa50: if sub_140aba8f0(a1,a2) >= 0 return *(i64*)(a1+0x10) + result, else 0
#include "types/hkTrackerTypeTreeTextCache.h"
#include "types/hkTrackerTypeTreeNode.h"
extern "C" int hkTrackerTypeTreeTextCache_getTypeIndex(hkTrackerTypeTreeTextCache* self, void* type);

extern "C" long long sub_140abaa50(hkTrackerTypeTreeTextCache* self, hkTrackerTypeTreeNode* type) {
    int v = hkTrackerTypeTreeTextCache_getTypeIndex(self, type);
    if (v >= 0)
        return (long long)self->typeNames.data + (long long)v;
    return 0;
}
