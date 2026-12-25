// name: hkDataObjectDict::assign  // src: HAVOK_SDK (vtable slot 0x10 of hkDataObjectDict, declared by hkDataObjectImpl: void assign(const char* name, std::int64_t valueIn))
// Stores a whole number in a member, as a float if the member is one.
#include "havok_data_object.h"

extern "C" void sub_140c602f0(havok::DictObject* self, const char* name, long long value) { havok::AssignNumber(self, name, value); }
