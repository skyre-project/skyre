// name: hkDataObjectDict::assign  // src: HAVOK_SDK (vtable slot 0x11 of hkDataObjectDict, declared by hkDataObjectImpl: void assign(const char* name, std::int32_t valueIn))
// Stores a whole number in a member, as a float if the member is one.
#include "havok_data_object.h"

extern "C" void sub_140c600a0(havok::DictObject* self, const char* name, int value) { havok::AssignNumber(self, name, value); }
