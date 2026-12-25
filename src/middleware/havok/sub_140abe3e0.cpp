// name: hkTrackerTypeTreeCache::newText  // src: HAVOK_SDK (similar code, object vote 0.949, 4 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared char const * hkTrackerTypeTreeCache::newText(char const *))
// Lookup-or-insert in a hash table at this+0x128 keyed by string; returns the stored value.
#include "types/hkTrackerTypeTreeCache.h"
#include "global_names.h"  // global names

struct Tab140ab5b10;
extern "C" unsigned long long hkCachedHashMap_findKey_b5750(char** t, const char* key);  // 140ab5750
extern "C" char* hkCachedHashMap_getKey(char* a, char* b);  // 140ab59d0
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);
extern "C" char* hkCachedHashMap_isValid(char* a, char* b, char* c);  // 140ab5ce0
extern "C" void sub_140ab5fe0(char* a, char* b, char* c);
extern "C" char* hkString_strDup_a5d70(const char* key, void* desc);  // 140aa5d70
extern "C" char DAT_1420bce08[];

extern "C" char* sub_140abe3e0(hkTrackerTypeTreeCache* self, const char* key) {
    char* tab = (char*)&self->textMap;
    char found;
    char* h = (char*)hkCachedHashMap_findKey_b5750((char**)tab, key);
    hkCachedHashMap_isValid(tab, &found, h);
    if (found)
        return hkCachedHashMap_getKey(tab, h);
    h = (char*)hkCachedHashMap_findKey_b5750((char**)tab, key);
    hkCachedHashMap_isValid(tab, &found, h);
    char* r;
    if (found) {
        r = hkCachedHashMap_getKey(tab, h);
        sub_140ab5fe0(tab, h, (char*)1);
    } else {
        r = hkString_strDup_a5d70(key, hkContainerHeapAllocator_s_alloc);
        hkCachedHashMap_insert_b5b10((Tab140ab5b10*)tab, r, (void*)1);
    }
    return r;
}
