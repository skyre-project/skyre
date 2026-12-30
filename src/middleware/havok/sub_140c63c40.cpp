// name: hkDataWorldDict::ObjectTracker::trackClass  // src: HAVOK_SDK (between matched neighbours of the same object 0.907, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkDataWorldDict::ObjectTracker::trackClass(hkDataClassDict *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c63c40: vtable-driven table lookup on a2, conditional insert and dispatch via sub_140c61600.
#include "types/hkDataWorldDict__ObjectTracker.h"
#include "types/hkDataClassDict.h"
#include "types/hkDataClassImpl.h"
#include <stdint.h>

struct Tab140ab5b10;
extern "C" unsigned long long hkCachedHashMap_findKey_b5750(char** t, const char* key);  // 140ab5750
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);
extern "C" char* hkCachedHashMap_isValid(char* a, char* b, char* c);  // 140ab5ce0
extern "C" void hkSerializeMultiMap_insert_61600(char* a, unsigned long long b, long long* c);  // 140c61600

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool* sub_140c63c40(hkDataWorldDict__ObjectTracker* self /* src: GUESS (medium) */, hkDataClassDict* klass /* name src: FO4_PDB */) {
    long long savedKlass = (long long)klass;
    bool classFound;
    unsigned long long dataClassDict = (unsigned long long)((hkDataClassImpl*)klass)->getParent();
    unsigned long long key = (unsigned long long)((hkDataClassImpl*)klass)->getName();
    unsigned long long classSlot = hkCachedHashMap_findKey_b5750((char**)&self->classes, (const char*)key);
    bool* result = (bool*)hkCachedHashMap_isValid((char*)&self->classes, (char*)&classFound, (char*)classSlot);
    if (!classFound) {
        unsigned long long className = (unsigned long long)((hkDataClassImpl*)klass)->getName();
        hkCachedHashMap_insert_b5b10((Tab140ab5b10*)&self->classes, (const char*)className, klass);
        if (dataClassDict)
            hkSerializeMultiMap_insert_61600((char*)&self->subclasses, dataClassDict, &savedKlass);
    }
    return result;
}
