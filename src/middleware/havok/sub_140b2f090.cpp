// name: hkRootLevelContainer::findObjectByName  // src: HAVOK_SDK (called from a matched function 0.867; the same declaration in the 2010.2.0-r1 x86 libraries; declared void * hkRootLevelContainer::findObjectByName(char const *,void const *)const)
// Finds an object in the file's list by its name: the first one behind `previousObject`, or the first of all without one.
#include "havok_string_buf.h"
#include "types/hkRootLevelContainer.h"
#include "types/hkRootLevelContainer__NamedVariant.h"

extern "C" int hkString_strCmp(const char* a, const char* b);  // 140aa58f0: hkString::strCmp

extern "C" void* sub_140b2f090(const hkRootLevelContainer* self, const char* objectName, const void* previousObject) {
    const auto& variants = self->namedVariants;
    int i = 0;
    if (previousObject) {
        while (i < variants.size)
            if ((const void*)variants.items[i++].variant == previousObject) break;
    }
    for (; i < variants.size; ++i) {
        const char* name = havok::Text(variants.items[i].name);
        if (name && hkString_strCmp(objectName, name) == 0) return variants.items[i].variant;
    }
    return nullptr;
}
