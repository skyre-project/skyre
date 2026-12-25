// name: hkPackfileWriter::notDuplicateMetaData  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.650, 5 matched callees agree; declared int hkPackfileWriter::notDuplicateMetaData(void const *,hkClass const *))
// Remembers the description of a class or of an enum under its name. If there is one with that name already, it stands for the
// new one from now on, and the result is 0.
#include "havok_error.h"
#include "havok_map.h"
#include "types/hkClass.h"
#include "types/hkPackfileWriter.h"

extern "C" const char* hkClass_getName(const void* klass);  // 140ab16c0: hkClass::getName
extern "C" int hkClass_getSignature(const void* klass, int signatureFlags);  // 140ab20c0: hkClass::getSignature
extern "C" int hkString_strCmp(const char* a, const char* b);  // 140aa58f0: hkString::strCmp
extern "C" void* hkCachedHashMap_getWithDefault(const void* map, const char* key, void* defaultValue);  // 140ab5ab0: hkStringMap::getWithDefault
extern "C" void hkCachedHashMap_insert_b5b10(void* map, const char* key, const void* value);  // 140ab5b10: hkStringMap::insert

namespace {
struct ClassEnum {  // hkClassEnum
    const char* name;
};

__forceinline void CheckSameVersion(const void* klass, const void* known) {
    const int knownSignature = hkClass_getSignature(known, 0);
    if (hkClass_getSignature(klass, 0) == knownSignature) return;

    havok::ErrorText error;
    const char* name = hkClass_getName(klass);
    error.stream << "Conflicting metadata found for class " << name
                 << ". Perhaps you have called setContents on data which has not been updated to the current version.";
    error.Report(havok::kMessageError, 0x2518721C, "Packfile\\hkPackfileWriter.cpp", 0xB8);
}
}  // namespace

extern "C" int sub_140c59820(hkPackfileWriter* self, const void* pointer, const hkClass* klass) {
    constexpr int kIsNew = 1;

    const void* known;
    if (hkString_strCmp(hkClass_getName(klass), "hkClass") == 0) {
        known = hkCachedHashMap_getWithDefault(self->knownClasses, hkClass_getName(pointer), nullptr);
        if (!known) {
            hkCachedHashMap_insert_b5b10(self->knownClasses, hkClass_getName(pointer), pointer);
            return kIsNew;
        }
        CheckSameVersion(pointer, known);
    } else if (hkString_strCmp(hkClass_getName(klass), "hkClassEnum") == 0) {
        const auto* classEnum = (const ClassEnum*)pointer;
        known = hkCachedHashMap_getWithDefault(self->knownEnums, classEnum->name, nullptr);
        if (!known) {
            hkCachedHashMap_insert_b5b10(self->knownEnums, classEnum->name, classEnum);
            return kIsNew;
        }
    } else {
        return kIsNew;
    }

    constexpr int kNotFound = -1;
    havok::Insert(&self->knownObjects, pointer, havok::Lookup(&self->knownObjects, known, kNotFound));
    havok::Insert(&self->replacements, pointer, known);
    return !kIsNew;
}
