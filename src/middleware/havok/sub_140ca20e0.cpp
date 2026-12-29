// name: hkxAttributeHolder::findAttributeObjectByName  // src: HAVOK_SDK (between matched neighbours of the same object 0.747, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkReferencedObject * hkxAttributeHolder::findAttributeObjectByName(char const *,hkClass const *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ca20e0: guarded lookup via sub_140ca2170 with optional a3 comparison; releases the found object.
#include "types/hkxAttributeHolder.h"
#include "types/hkClass.h"
#include "types/hkReferencedObject.h"
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" void hkxAttributeHolder_findAttributeVariantByName(void* self, void** out, void* name);  // 140ca2170
extern "C" void* hkaInterleavedUncompressedAnimation_dtor_fab20(void* p);  // 140bfab20
extern "C" int hkString_strCasecmp(void* a, void* b);  // 140aa5930

extern "C" hkReferencedObject* sub_140ca20e0(hkxAttributeHolder* self, void* name, hkClass* type) {
    if (!name)
        return nullptr;
    void* var /* name src: FO4_PDB */;
    hkxAttributeHolder_findAttributeVariantByName(self, &var, name);
    long long result;
    if (!var) {
        result = 0;
    } else if (type) {
        char* variantClassName = (char*)hkClass_getName((char*)hkaInterleavedUncompressedAnimation_dtor_fab20(&var));
        char* requestedClassName = (char*)hkClass_getName((char*)type);
        if (hkString_strCasecmp(requestedClassName, variantClassName))
            result = 0;
        else
            result = (long long)var;
    } else {
        result = (long long)var;
    }
    if (var)
        hkReferencedObject_RemoveReference((RefObj*)var);
    return (hkReferencedObject*)result;
}
