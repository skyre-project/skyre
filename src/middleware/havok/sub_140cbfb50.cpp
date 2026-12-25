// name: hkPackfileData::getContentsPointer  // src: HAVOK_SDK (vtable slot 0x6 of hkPackfileData, declared by hkResource: void* getContentsPointer(const char* typeName, hkTypeInfoRegistry* typeRegistry))
// The object on top of a loaded file, if it has the wanted class or one derived from it. The first time the objects are finished
// with their types, if the caller has a registry of those.
#include "havok_map.h"
#include "types/hkClassNameRegistry.h"
#include "types/hkTypeInfoRegistry.h"

namespace {
struct PackfileData {  // hkPackfileData
    havok::ObjectHeader header;         // 00
    void* topLevelObject;               // 10
    char* name;                         // 18
    clib::hkMapOf trackedObjects;       // 20  an object's address to the name of its class
    unsigned char trackedTypes[0x18];   // 30  hkStringMap: the types by name
    hkClassNameRegistry* classes;       // 48
};
static_assert(offsetof(PackfileData, trackedTypes) == 0x30 && offsetof(PackfileData, classes) == 0x48, "PackfileData layout");
}  // namespace
extern "C" int hkPackfileData_finishedObjects(const PackfileData* self);  // 140cbff30: are the objects finished?
extern "C" bool* hkClass_isSuperClass(const hkClass* self, bool* result, const hkClass* other);  // 140ab1720: hkClass::isSuperClass
extern "C" void hkCachedHashMap_insert_b5b10(void* map, const char* key, const void* value);  // 140ab5b10: hkStringMap::insert

namespace {
// Finishes every object; false if one has an unknown type.
__forceinline bool FinishObjects(PackfileData* self, hkTypeInfoRegistry* types) {
    bool allKnown = true;
    const clib::hkMapOf& objects = self->trackedObjects;
    for (int slot = havok::NextUsed(objects, 0); havok::IsValid(objects, slot); slot = havok::NextUsed(objects, slot + 1)) {
        const havok::MapEntry& entry = havok::Entries(objects)[slot];
        const char* className = (const char*)entry.value;
        if (const hkTypeInfo* type = types->finishLoadedObject((void*)entry.key, className))
            hkCachedHashMap_insert_b5b10(self->trackedTypes, className, type);
        else
            allKnown = false;
    }
    return allKnown;
}
}  // namespace

extern "C" void* sub_140cbfb50(PackfileData* self, const char* typeName, hkTypeInfoRegistry* types) {
    if (!self->topLevelObject) return nullptr;
    const char* topClassName = havok::LookupPointer<const char>(&self->trackedObjects, self->topLevelObject);
    if (typeName) {
        const hkClass* topClass = self->classes->getClassByName(topClassName);
        const hkClass* wantedClass = self->classes->getClassByName(typeName);
        bool isSuperClass;
        if (!*hkClass_isSuperClass(wantedClass, &isSuperClass, topClass)) return nullptr;
    }
    if (!hkPackfileData_finishedObjects(self) && types && !FinishObjects(self, types)) return nullptr;
    return self->topLevelObject;
}
