// name: hkTrackerLayoutCalculator::addHandler  // src: HAVOK_SDK (between matched neighbours of the same object 0.945, 6 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkTrackerLayoutCalculator::addHandler(char const *,hkTrackerLayoutHandler *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ac24c0: two keyed table lookups on a1+0x38 with flag-gated dispatch to ab5aa0/aa2770/ab59d0/ab5fe0 or aa5d70/ab5b10.
#include "types/hkTrackerLayoutCalculator.h"
#include "types/hkTrackerLayoutHandler.h"
#include "global_names.h"  // global names

struct RefObj;
struct Tab140ab5b10;
extern "C" char DAT_1420bce08[];

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" unsigned long long hkCachedHashMap_findKey_b5750(char** t, const char* key);  // 140ab5750
extern "C" char* hkCachedHashMap_getKey(char* a, char* b);  // 140ab59d0
extern "C" char* hkCachedHashMap_getValue(char* a, char* b);  // 140ab5aa0
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);
extern "C" char* hkCachedHashMap_isValid(char* a, char* b, char* c);  // 140ab5ce0
extern "C" void sub_140ab5fe0(char* a, char* b, char* c);
extern "C" char* hkString_strDup_a5d70(const char* a, const char* b);  // 140aa5d70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140ac24c0(hkTrackerLayoutCalculator* self, const char* name /* name src: FO4_PDB */, hkTrackerLayoutHandler* handler /* name src: FO4_PDB */) {
    char* unk38 = (char*)&self->handlers;
    bool found;
    unsigned long long key = hkCachedHashMap_findKey_b5750((char**)unk38, name);
    hkCachedHashMap_isValid(unk38, (char*)&found, (char*)key);
    if (found) {
        char* oldHandler = hkCachedHashMap_getValue(unk38, (char*)key);
        hkReferencedObject_RemoveReference((RefObj*)oldHandler);
    }
    handler->AddReference();
    unsigned long long key2 = hkCachedHashMap_findKey_b5750((char**)unk38, name);
    hkCachedHashMap_isValid(unk38, (char*)&found, (char*)key2);
    if (found) {
        hkCachedHashMap_getKey(unk38, (char*)key2);
        sub_140ab5fe0(unk38, (char*)key2, (char*)handler);
    } else {
        char* nameCopy = hkString_strDup_a5d70(name, hkContainerHeapAllocator_s_alloc);
        hkCachedHashMap_insert_b5b10((Tab140ab5b10*)unk38, nameCopy, handler);
    }
}
