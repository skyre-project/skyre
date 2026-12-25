// name: hkDataWorldDict::addClassMember  // src: HAVOK_SDK (vtable slot 0xf of hkDataWorldDict, declared by hkDataWorld: void addClassMember(hkDataClass* klass, const char* name, std::int32_t type, const char* typeName, std::int32_t tupleCount, void* valuePtr))
// Adds a member to a class, or puts it in the place of the member that has the name already.
#include "havok_data_world.h"

struct hkDataClassDict;

extern "C" void hkDataClassDict_removeMember(hkDataClassDict* self, const char* name);  // 140c622f0: takes a member out
extern "C" havok::InternedName** hkDataWorldDict_ObjectTracker_internClassNameHandle(havok::ObjectTracker* self, havok::InternedName** handle, const char* className);  // 140c61840: internClassNameHandle
extern "C" void hkDataClassDict_addMember(hkDataClassDict* self, const char* name, int type, havok::InternedName* const* typeName, int tupleCount,
                                          const void* defaultValue);  // addMember

extern "C" void sub_140c5c690(hkDataWorldDict* self, hkDataClass* klass, const char* name, int type, const char* typeName, int tupleCount,
                              const void* defaultValue) {
    hkDataClassImpl* impl = klass->impl;
    auto* dictClass = (hkDataClassDict*)impl;
    const char* storedName = havok::Intern(havok::TrackerOf(self), name);
    if (impl->getDeclaredMemberIndexByName(name) != -1) hkDataClassDict_removeMember(dictClass, storedName);

    havok::InternedName* typeNameHandle;
    hkDataClassDict_addMember(dictClass, storedName, type, hkDataWorldDict_ObjectTracker_internClassNameHandle(havok::TrackerOf(self), &typeNameHandle, typeName), tupleCount, defaultValue);
    havok::Release(typeNameHandle);
}
