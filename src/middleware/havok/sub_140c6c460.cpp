// name: `anonymous namespace'::Writer::scanObjectMembers  // src: GUESS (confidence: medium) (the binary tagfile writer's helper of Writer::scanObjectTree 140c6c9d0 (FO4_PDB match, low score); it calls Writer::writeClass 140c6d1b0 (FO4_PDB))
// sub_140c6c460: walks the members of a Havok data object and queues every object they refer to for the writer:
// an object member as a reference, a struct member as a struct (or, inside a struct, by scanning its own members),
// every element of an array or tuple of objects as a reference, and for an array or tuple of structs it writes the
// struct's class and queues the objects in each object or struct member of every element.
#include "global_names.h"

extern "C" char DAT_1420bce00[];  // hkContainerTempAllocator::s_alloc

namespace {
enum Type {  // src: HAVOK_SDK (hkDataObject::Type, names only)
    kTypeObject = 8,
    kTypeStruct = 9,
    kTypeArray = 0x10,
    kTypeTuple = 0x20,
    kTypeBaseMask = 0xF,
};

struct Struct_140c6c460_writer;  // `anonymous namespace'::Writer
struct Struct_140c6c460_object {  // hkDataObject
    void* impl;
};
struct Struct_140c6c460_value {  // hkDataObject::Value
    void* impl;
    int member;
};
struct Struct_140c6c460_array {  // hkDataArray
    void* impl;
};
struct Struct_140c6c460_element {  // hkDataArray::Value
    void* impl;
    int index;
};
struct Struct_140c6c460_class {  // hkDataClass
    void* impl;
};
struct Struct_140c6c460_memberInfo {  // hkDataClass::MemberInfo  src: HAVOK_SDK (names only)
    const char* name;                   // 00
    const void* owner;                  // 08
    int type;                           // 10
    unsigned char _pad_14[0x4];
    const void* typeClass;              // 18
    int tupleCount;                     // 20
    unsigned char _pad_24[0x4];
    const void* valuePtr;  // 28
};
static_assert(sizeof(Struct_140c6c460_memberInfo) == 0x30, "Struct_140c6c460_memberInfo layout");

struct Struct_140c6c460_handle {  // hkDataObject::Handle
    void* pointer;
    void* variant;
};
struct Struct_140c6c460_pending {  // one object the writer still has to write
    Struct_140c6c460_handle handle;     // 00
    int isStruct;                       // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140c6c460_pending) == 0x18, "Struct_140c6c460_pending layout");

struct Struct_140c6c460_pendingArray {  // hkArray<pending, hkContainerTempAllocator>
    Struct_140c6c460_pending* data;
    int size;
    int capacityAndFlags;
};

typedef Struct_140c6c460_writer Writer;
typedef Struct_140c6c460_object DataObject;
typedef Struct_140c6c460_value MemberValue;
typedef Struct_140c6c460_array DataArray;
typedef Struct_140c6c460_element ArrayValue;
typedef Struct_140c6c460_class DataClass;
typedef Struct_140c6c460_memberInfo MemberInfo;
typedef Struct_140c6c460_handle Handle;
typedef Struct_140c6c460_pending Pending;
typedef Struct_140c6c460_pendingArray PendingArray;
}  // namespace

extern "C" void hkArrayUtil_reserveMore(void* allocator, void* array, int elementBytes);  // 140aa3780: hkArrayUtil::_reserveMore  src: HAVOK_SDK
extern "C" DataClass* hkDataObject_getClass(const DataObject* object, DataClass* classOut);  // 140c5ae00: hkDataObject::getClass  src: GUESS (high)
extern "C" int sub_140c5ae40(const DataObject* object);  // hkDataObject::getMemberIterator
extern "C" int sub_140c5ae50(const DataObject* object, int iterator);  // hkDataObject::isValid
extern "C" int sub_140c5ae60(const DataObject* object, int iterator);  // hkDataObject::getNextMember
extern "C" MemberValue* hkDataObject_getMemberValue(const DataObject* object, MemberValue* value, int iterator);  // 140c5ae70: hkDataObject::getMemberValue  src: HAVOK_SDK
extern "C" int hkDataObject_Value_getType(const MemberValue* value);  // 140c5acb0: hkDataObject::Value::getType  src: GUESS (high)
extern "C" DataObject* hkDataObject_Value_asObject(const MemberValue* value, DataObject* object);  // 140c5ac60: hkDataObject::Value::asObject  src: GUESS (high)
extern "C" DataArray* hkDataObject_Value_asArray(const MemberValue* value, DataArray* array);  // 140c5ac30: hkDataObject::Value::asArray  src: GUESS (high)
extern "C" const Handle* hkDataObject_getHandle(const DataObject* object, Handle* handle);  // 140c5adb0: hkDataObject::getHandle  src: GUESS (high)
extern "C" void hkRefPtr_Release(DataObject* object);  // 140c5aa10: ~hkDataObject
extern "C" void hkDataArray_dtor(DataArray* array);  // 140c5b120: ~hkDataArray
extern "C" int hkDataArray_getSize(const DataArray* array);  // 140c5b160: hkDataArray::getSize  src: GUESS (high)
extern "C" ArrayValue* hkDataArray_at(const DataArray* array, ArrayValue* element, int index);  // 140c5b1a0: hkDataArray::operator[]  src: GUESS (high)
extern "C" DataObject* hkDataArray_Value_asObject(const ArrayValue* element, DataObject* object);  // 140c5b010: hkDataArray::Value::asObject  src: GUESS (high)
extern "C" DataClass* hkDataArray_getClass(const DataArray* array, DataClass* classOut);  // 140c5b1f0: hkDataArray::getClass  src: GUESS (high)
extern "C" DataArray* hkDataArray_swizzleObjectMember(const DataArray* array, DataArray* membersOut, const char* name);  // 140c5b220: hkDataArray::swizzleObjectMember  src: GUESS (medium)
extern "C" int hkDataClass_getNumMembers(const DataClass* dataClass);  // 140c5b530: hkDataClass::getNumMembers
extern "C" void sub_140c5b540(const DataClass* dataClass, int index, MemberInfo* info);  // hkDataClass::getMemberInfo  src: GUESS (high)
extern "C" void hkDataClass_dtor(DataClass* dataClass);  // 140c5b3e0: ~hkDataClass (does nothing)
extern "C" int Writer_writeClass(Writer* writer, const DataClass* dataClass);  // 140c6d1b0: `anonymous namespace'::Writer::writeClass  src: FO4_PDB

namespace {
__forceinline Pending& AddPending(PendingArray& pending) {
    if (pending.size == (pending.capacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore(hkContainerTempAllocator_s_alloc, &pending, (int)sizeof(Pending));
    return pending.data[pending.size++];
}

// Queues every element of an array of objects as a reference.
__forceinline void QueueElements(const DataArray& array, int count, PendingArray& pending) {
    for (int i = 0; i < count; ++i) {
        Pending& entry = AddPending(pending);
        ArrayValue element;
        DataObject object;
        Handle handle;
        const Handle* got = hkDataObject_getHandle(hkDataArray_Value_asObject(hkDataArray_at(&array, &element, i), &object), &handle);
        entry.isStruct = 0;
        entry.handle = *got;
        hkRefPtr_Release(&object);
    }
}
}  // namespace

extern "C" void sub_140c6c460(Writer* writer /* src: GUESS (high) */, const DataObject* object /* src: GUESS (high) */,
                              PendingArray* pending /* src: GUESS (high) */, int insideStruct /* src: GUESS (medium) */) {
    alignas(16) DataClass objectClass;
    hkDataObject_getClass(object, &objectClass);
    for (int member = sub_140c5ae40(object); sub_140c5ae50(object, member); member = sub_140c5ae60(object, member)) {
        MemberValue value;
        hkDataObject_getMemberValue(object, &value, member);
        if ((unsigned int)((hkDataObject_Value_getType(&value) & kTypeBaseMask) - kTypeObject) > 1)
            continue;  // neither objects nor structs
        switch (hkDataObject_Value_getType(&value)) {
        case kTypeObject: {
            Pending& entry = AddPending(*pending);
            DataObject child;
            Handle handle;
            const Handle* got = hkDataObject_getHandle(hkDataObject_Value_asObject(&value, &child), &handle);
            entry.isStruct = 0;
            entry.handle = *got;
            hkRefPtr_Release(&child);
            break;
        }
        case kTypeStruct:
            if (insideStruct) {
                DataObject child;
                sub_140c6c460(writer, hkDataObject_Value_asObject(&value, &child), pending, 1);
                hkRefPtr_Release(&child);
            } else {
                Pending& entry = AddPending(*pending);
                DataObject child;
                Handle handle;
                const Handle* got = hkDataObject_getHandle(hkDataObject_Value_asObject(&value, &child), &handle);
                entry.isStruct = 1;
                entry.handle = *got;
                hkRefPtr_Release(&child);
            }
            break;
        case kTypeArray | kTypeObject:
        case kTypeTuple | kTypeObject: {
            DataArray countArray;
            const int count = hkDataArray_getSize(hkDataObject_Value_asArray(&value, &countArray));
            hkDataArray_dtor(&countArray);
            DataArray array;
            hkDataObject_Value_asArray(&value, &array);
            QueueElements(array, count, *pending);
            hkDataArray_dtor(&array);
            break;
        }
        case kTypeArray | kTypeStruct:
        case kTypeTuple | kTypeStruct: {
            alignas(16) DataClass structClass;
            {
                DataArray array;
                hkDataArray_getClass(hkDataObject_Value_asArray(&value, &array), &structClass);
                hkDataArray_dtor(&array);
            }
            Writer_writeClass(writer, &structClass);
            for (int i = 0; i < hkDataClass_getNumMembers(&structClass); ++i) {
                MemberInfo info = {};
                sub_140c5b540(&structClass, i, &info);
                if (info.type == kTypeObject) {
                    DataArray array;
                    DataArray objects;
                    hkDataArray_swizzleObjectMember(hkDataObject_Value_asArray(&value, &array), &objects, info.name);
                    hkDataArray_dtor(&array);
                    QueueElements(objects, hkDataArray_getSize(&objects), *pending);
                    hkDataArray_dtor(&objects);
                } else if (info.type == kTypeStruct) {
                    DataArray array;
                    DataArray structs;
                    hkDataArray_swizzleObjectMember(hkDataObject_Value_asArray(&value, &array), &structs, info.name);
                    hkDataArray_dtor(&array);
                    const int count = hkDataArray_getSize(&structs);
                    for (int k = 0; k < count; ++k) {
                        ArrayValue element;
                        DataObject child;
                        sub_140c6c460(writer, hkDataArray_Value_asObject(hkDataArray_at(&structs, &element, k), &child), pending, 1);
                        hkRefPtr_Release(&child);
                    }
                    hkDataArray_dtor(&structs);
                }
            }
            hkDataClass_dtor(&structClass);
            break;
        }
        default:
            break;
        }
    }
    hkDataClass_dtor(&objectClass);
}
