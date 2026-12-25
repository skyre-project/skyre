// name: hkVersionPatchManager::UidFromClassVersion::cache  // src: HAVOK_SDK (called from a matched function 0.952, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared char const * hkVersionPatchManager::UidFromClassVersion::cache(char const *)const)
// sub_140c74570: table lookup at this+0x28; on miss, fetch key from sub_140aa5e80 and insert it.
#include "types/hkVersionPatchManager__UidFromClassVersion.h"

struct Tab140ab5b10;
extern "C" void hkString_strDup_a5e80(void* self);  // 140aa5e80
extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);

extern "C" void* sub_140c74570(hkVersionPatchManager__UidFromClassVersion* a1, void* name /* name src: FO4_PDB */) {
    if (!name)
        return 0;
    void* tab = &a1->unk28;
    void* v4 = hkCachedHashMap_getWithDefault(tab, name, 0);
    if (!v4) {
        v4 = reinterpret_cast<void* (*)(void*)>(hkString_strDup_a5e80)(name);
        hkCachedHashMap_insert_b5b10((Tab140ab5b10*)tab, (const char*)v4, v4);
    }
    return v4;
}
