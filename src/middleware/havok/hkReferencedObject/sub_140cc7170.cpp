// name: hkxAttributeGroup::findAttributeObjectByName  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400, 2 matched callees agree; declared hkReferencedObject * hkxAttributeGroup::findAttributeObjectByName(char const *,hkClass const *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkxAttributeGroup.h"
#include "types/hkClass.h"
#include "types/hkReferencedObject.h"
#include <windows.h>

struct RefObj;

extern "C" void hkxAttributeGroup_findAttributeVariantByName(char* self, RefObj** out, void* name);  // 140cc7090
extern "C" void* hkaInterleavedUncompressedAnimation_dtor_fab20(RefObj** p);  // 140bfab20
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" int hkString_strCasecmp(unsigned long long a, unsigned long long b);  // 140aa5930
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

// Looks up an object via sub_140cc7090, validates it against a3 when given, and releases it.
struct Opaque_140cc7170_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" hkReferencedObject* sub_140cc7170(hkxAttributeGroup* self, Opaque_140cc7170_a2* name, hkClass* type) {
    RefObj* var /* name src: FO4_PDB */;
    hkxAttributeGroup_findAttributeVariantByName((char*)self, &var, name);
    RefObj* refObj = var;
    char* result;
    if (!var) {
        result = 0;
    } else if (type) {
        char* p = (char*)hkaInterleavedUncompressedAnimation_dtor_fab20(&var);
        unsigned long long foundClassName = hkClass_getName(p);
        unsigned long long wantedClassName = hkClass_getName((char*)type);
        int order = hkString_strCasecmp(wantedClassName, foundClassName);
        refObj = var;
        result = order ? 0 : (char*)refObj;
    } else {
        result = (char*)refObj;
    }
    if (refObj)
        hkReferencedObject_RemoveReference(refObj);
    return (hkReferencedObject*)result;
}
