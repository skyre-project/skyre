// name: hkDataObjectDict::hasMember  // src: HAVOK_SDK (vtable slot 0x4 of hkDataObjectDict, declared by hkDataObjectImpl: std::int32_t hasMember(const char* name))
// Whether the object has a value for a member.
#include "havok_data_world.h"

extern "C" int hkDataObjectDict_hasMember_5ed20(const havok::DictObject* self, const char* storedName);  // 140c5ed20

extern "C" int sub_140c61220(const havok::DictObject* self, const char* name) {
    return hkDataObjectDict_hasMember_5ed20(self, havok::Intern(havok::TrackerOf(self->type->world), name));
}
