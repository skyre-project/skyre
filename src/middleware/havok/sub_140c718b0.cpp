// name: `anonymous namespace'::SeenObjects::scanObject  // src: FO4_PDB (`anonymous namespace'::SeenObjects::scanObject, grow rv6 G1)
// Gives an object that was not seen before a number, remembers its class and goes on with the objects it refers to. An object may
// stand for another one (the copier's replacement); then both get the number.
#include "havok_data_copier.h"
#include "havok_handle_map.h"
#include "havok_object.h"
#include "global_names.h"  // global names

namespace {
struct Replacements;
struct SeenObjects {  // `anonymous namespace'::SeenObjects
    havok::HandleMap<havok::HandleToInt> numbers;  // 00
    clib::hkArrayOf<havok::ObjectHandle> objects;  // 10
    Replacements* replacements;                    // 20
};
struct DataClass {  // hkDataClass
    void* impl;  // 00
};
}  // namespace
using havok::DataObjectRef;
using havok::ObjectHandle;
extern "C" int hkDataObject_isNull(const DataObjectRef* self);  // 140c5ae30: hkDataObject::isNull
extern "C" const ObjectHandle* hkDataObject_getHandle(const DataObjectRef* self, ObjectHandle* result);  // 140c5adb0: hkDataObject::getHandle
extern "C" DataClass* hkDataObject_getClass(const DataObjectRef* self, DataClass* result);  // 140c5ae00: hkDataObject::getClass
extern "C" void hkDataClass_dtor(DataClass* self);  // 140c5b3e0: ~hkDataClass
extern "C" int hkMapBase_hkDataObject_Handle_int_HandleOps_getWithDefault(const SeenObjects* self, const ObjectHandle* key, int defaultValue);  // 140c711d0: getWithDefault of `numbers`
extern "C" void hkMapBase_hkDataObject_Handle_int_HandleOps_insert(SeenObjects* self, void* allocator, const ObjectHandle* key, int value);  // 140c71320: insert into `numbers`
extern "C" DataObjectRef* SeenObjects_addObject(SeenObjects* self, DataObjectRef* result, const DataObjectRef* object);  // 140c70d50: the object to write in place of this one
extern "C" void SeenObjects_addClass(SeenObjects* self, const DataClass* type);  // 140c70b20: addClass
extern "C" void SeenObjects_scanMembers(SeenObjects* self, const DataObjectRef* object);  // 140c71a40: scans the object's members

extern "C" void sub_140c718b0(SeenObjects* self, const DataObjectRef* object) {
    constexpr int kNotSeen = -1;
    if (hkDataObject_isNull(object)) return;
    ObjectHandle handle;
    ObjectHandle key = *hkDataObject_getHandle(object, &handle);
    if (hkMapBase_hkDataObject_Handle_int_HandleOps_getWithDefault(self, &key, kNotSeen) != kNotSeen) return;

    DataObjectRef written;
    SeenObjects_addObject(self, &written, object);
    DataClass type;
    SeenObjects_addClass(self, hkDataObject_getClass(&written, &type));
    hkDataClass_dtor(&type);

    const int number = self->objects.size;
    havok::PushBack(self->objects, *hkDataObject_getHandle(&written, &handle));
    key = *hkDataObject_getHandle(object, &handle);
    hkMapBase_hkDataObject_Handle_int_HandleOps_insert(self, hkContainerHeapAllocator_s_alloc, &key, number);

    const ObjectHandle* original = hkDataObject_getHandle(object, &handle);
    if (!(*hkDataObject_getHandle(&written, &key) == *original)) {
        key = *hkDataObject_getHandle(&written, &handle);
        hkMapBase_hkDataObject_Handle_int_HandleOps_insert(self, hkContainerHeapAllocator_s_alloc, &key, number);
    }

    SeenObjects_scanMembers(self, &written);
    hkRefPtr_Release(&written);
}
