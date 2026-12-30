// name: hkObjectResource::~hkObjectResource  // src: HAVOK_SDK (between matched neighbours of the same object 0.947, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkObjectResource::~hkObjectResource(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cc01b0: hkObjectResource teardown (vtable reset, conditional release via TLS object, null out a1[4]/a1[5]).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkTypeInfoRegistry.h"
#include "types/hkClassNameRegistry.h"
#include <windows.h>
#include "global_names.h"  // global names

struct RefObj;

extern "C" char DAT_141a1b9f8[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_14325acd0[];
extern "C" unsigned int DAT_14325a844;

extern "C" char* hkClass_isSuperClass(char* a, char* b, unsigned long long c);  // 140ab1720
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" unsigned int hkClass_getObjectSize(char* a);  // 140ab1cb0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140cc01b0(void** self) {
    unsigned long long objClass = (unsigned long long)self[3];
    self[0] = hkObjectResource_vftable;
    if (objClass) {
        char isSubclass;
        if (*hkClass_isSuperClass(hkReferencedObjectClass, &isSubclass, objClass)) {
            hkReferencedObject_RemoveReference((RefObj*)self[2]);
        } else {
            hkTypeInfoRegistry* typeInfoRegistry = (hkTypeInfoRegistry*)self[5];
            if (typeInfoRegistry) {
                char* registryVtable = *(char**)typeInfoRegistry;
                unsigned long long classVersion = hkClass_getName((char*)self[3]);
                (*(void (**)(void*, void*, unsigned long long))(registryVtable + 0x28))(typeInfoRegistry, self[2], classVersion);
            }
            unsigned int objectSize = hkClass_getObjectSize((char*)self[3]);
            void* loadedObject = self[2];
            hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            void** obj = (void**)Value->heap;
            ((hkMemoryAllocator*)obj)->blockFree(loadedObject, objectSize);
        }
    }
    hkTypeInfoRegistry* releasedRegistry = (hkTypeInfoRegistry*)self[5];
    if (releasedRegistry)
        hkReferencedObject_RemoveReference((RefObj*)releasedRegistry);
    self[5] = 0;
    hkClassNameRegistry* classNameRegistry = (hkClassNameRegistry*)self[4];
    if (classNameRegistry)
        hkReferencedObject_RemoveReference((RefObj*)classNameRegistry);
    self[4] = 0;
    self[0] = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
