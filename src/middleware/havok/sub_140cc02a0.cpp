// name: hkObjectResource::getContentsPointer  // src: HAVOK_SDK (vtable slot 0x6 of hkObjectResource, declared by hkResource: void* getContentsPointer(const char* typeName, hkTypeInfoRegistry* typeRegistry))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cc02a0: vtable-dispatched lookup of a1[3]/a2 via a1[4]; returns a1[2] on match, else 0.
#include "types/hkClassNameRegistry.h"
#include "types/hkClass.h"
#include "types/hkObjectResource.h"
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" char* hkClass_isSuperClass(unsigned long long a, char* b, unsigned long long c);  // 140ab1720

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140cc02a0(hkObjectResource* self, unsigned long long typeName) {
    if (!typeName)
        return (unsigned long long)self->topLevelObject.object;
    hkClassNameRegistry* classRegistry = self->classRegistry;
    unsigned long long typeNameText = hkClass_getName((char*)self->topLevelObject.class_);
    hkClass* topClass = classRegistry->getClassByName((const char*)typeNameText);
    hkClass* wantedClass = classRegistry->getClassByName((const char*)typeName);
    char isSuperClass;
    if (*hkClass_isSuperClass((unsigned long long)wantedClass, &isSuperClass, (unsigned long long)topClass))
        return (unsigned long long)self->topLevelObject.object;
    return 0;
}
