// name: getVariantWithMostDerivedClass  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.667, 4 matched callees agree; declared hkVariant getVariantWithMostDerivedClass(hkClass const *,void const *,hkVtableClassRegistry const *,hkClassNameRegistry const *))
// An object together with its class. An object with virtual functions may have a class derived from the one that is given: its
// vtable tells. If that class is not known, the result is empty.
#include "havok_error.h"
#include "types/hkClass.h"
#include "types/hkClassNameRegistry.h"
#include "types/hkVariant.h"
#include "types/hkVtableClassRegistry.h"
#include "global_names.h"  // global names

extern "C" const char* hkClass_getName(const hkClass* klass);  // 140ab16c0: hkClass::getName
extern "C" bool* hkClass_hasVtable(const hkClass* klass, bool* result);  // 140ab1cd0: hkClass::hasVtable
extern "C" havok::ErrorStream* hkOstream_write_void_const(havok::ErrorStream* self, const void* pointer);  // 140aaef40: operator<<(const void*)

namespace {
__forceinline hkClass* FindExactClass(hkClass* klass, void* object, hkVtableClassRegistry* vtables, hkClassNameRegistry* classes) {
    bool hasVtable;
    if (!*hkClass_hasVtable(klass, &hasVtable)) return klass;
    const hkClass* derived = vtables->getClassFromVirtualInstance(object);
    hkClass* known = derived ? classes->getClassByName(hkClass_getName(derived)) : nullptr;
    if (known) return known;

    havok::ErrorText warning;
    const char* baseName = hkClass_getName(klass);
    *hkOstream_write_void_const(&(warning.stream << "Could not find the most derived class for virtual object " << baseName << " at "), object)
        << ". The object is replaced with HK_NULL.";
    hkSingleton_hkError_s_instance->message(havok::kMessageWarning, 0x3476D70F, warning.text, "Data\\Native\\hkDataObjectNative.cpp", 0x38);
    return nullptr;
}
}  // namespace

extern "C" hkVariant* sub_140c657a0(hkVariant* result, hkClass* klass, void* object, hkVtableClassRegistry* vtables, hkClassNameRegistry* classes) {
    hkClass* exactClass = klass && object ? FindExactClass(klass, object, vtables, classes) : nullptr;
    result->object = exactClass ? object : nullptr;
    result->class_ = exactClass;
    return result;
}
