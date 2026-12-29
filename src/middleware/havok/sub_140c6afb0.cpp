// name: `anonymous namespace'::Writer::writeArrayItems  // src: GUESS (confidence: medium) (the binary tagfile writer's helper that writes the first `count` items of a Havok data array, by the item type; it calls Writer::writeInt 140c6d4a0 (FO4_PDB))
// sub_140c6afb0: writes the items of an array of the binary tag file: each tuple as an array of its own; bytes as bytes; integers
// with a byte that says whether they are 32 or 64 bits wide; reals; vectors (a vector of four that has no w is written with
// three); objects as references; strings. For structs it writes one flag per member, set if any item has a value in it other
// than the default, and then the items of every flagged member, member by member.
// stack note: the element that sub_140c5b1c0 (operator[]) fills is uninitialised before the call, as in retail; operator[] only writes it.
#include "global_names.h"
#include "havok_object.h"

extern "C" char DAT_1420bce00[];  // hkContainerTempAllocator::s_alloc

namespace {
enum Type {  // src: HAVOK_SDK (hkDataObject::Type, names only)
    kTypeByte = 1,
    kTypeInt = 2,
    kTypeReal = 3,
    kTypeVec4 = 4,
    kTypeVec12 = 6,
    kTypeVec16 = 7,
    kTypeObject = 8,
    kTypeStruct = 9,
    kTypeCString = 10,
    kTypeTuple = 0x20,
};

struct Struct_140c6afb0_writer;  // `anonymous namespace'::Writer, its output stream first
struct Struct_140c6afb0_object {  // hkDataObject
    void* impl;
};
struct Struct_140c6afb0_array {  // hkDataArray
    void* impl;
};
struct Struct_140c6afb0_element {  // hkDataArray::Value
    void* impl;
    int index;
};
struct Struct_140c6afb0_class {  // hkDataClass
    void* impl;
};
struct Struct_140c6afb0_memberInfo {  // hkDataClass::MemberInfo  src: HAVOK_SDK (names only)
    const char* name;                   // 00
    const void* owner;                  // 08
    int type;                           // 10
    unsigned char _pad_14[0x4];
    const void* typeClass;              // 18
    int tupleCount;                     // 20
    unsigned char _pad_24[0x4];
    const void* valuePtr;  // 28
};
static_assert(sizeof(Struct_140c6afb0_memberInfo) == 0x30, "Struct_140c6afb0_memberInfo layout");

typedef Struct_140c6afb0_writer Writer;
typedef Struct_140c6afb0_object DataObject;
typedef Struct_140c6afb0_array DataArray;
typedef Struct_140c6afb0_element ArrayValue;
typedef Struct_140c6afb0_class DataClass;
typedef Struct_140c6afb0_memberInfo MemberInfo;

const int kIntWidth32 = 8;  // the byte before the integers  src: GUESS (medium)
const int kIntWidth64 = 0x10;

__forceinline hkMemoryAllocator* TempAllocator() { return (hkMemoryAllocator*)hkContainerTempAllocator_s_alloc; }

// Frees an array that has its memory from the allocator of temporary containers.
template <int kElementBytes, class T>
__forceinline void FreeTemp(clib::hkArrayOf<T>& array) {
    array.size = 0;
    if (array.capacityAndFlags >= 0)
        TempAllocator()->bufFree(array.items, (array.capacityAndFlags & havok::kArrayCapacityMask) * kElementBytes);
    array.items = nullptr;
    array.capacityAndFlags = havok::kArrayDontFree;
}
}  // namespace

extern "C" int hkDataArray_getType(const DataArray* array);  // 140c5b1e0: hkDataArray::getType  src: GUESS (high)
extern "C" int sub_140c5b190(const DataArray* array);  // the size in bytes of the integers  src: GUESS (medium)
extern "C" int hkDataArray_getSize(const DataArray* array);  // 140c5b160: hkDataArray::getSize  src: GUESS (high)
extern "C" ArrayValue* hkDataArray_at_const(const DataArray* array, ArrayValue* element, int index);  // 140c5b1c0: hkDataArray::operator[]  src: GUESS (high)
extern "C" ArrayValue* hkDataArray_at(const DataArray* array, ArrayValue* element, int index);  // 140c5b1a0: hkDataArray::operator[]  src: GUESS (high)
extern "C" DataArray* hkDataArray_Value_asArray(const ArrayValue* element, DataArray* array);  // 140c5b050: hkDataArray::Value::asArray  src: GUESS (high)
extern "C" int hkDataArray_Value_asInt(const ArrayValue* element);  // 140c5afb0: hkDataArray::Value::asInt  src: FO4_PDB
extern "C" long long sub_140c5afd0(const ArrayValue* element);  // hkDataArray::Value::asInt64  src: FO4_PDB
extern "C" float hkDataArray_Value_asReal(const ArrayValue* element);  // 140c5aff0: hkDataArray::Value::asReal  src: GUESS (high)
extern "C" const float* hkDataArray_Value_asVec(const ArrayValue* element, int numReals);  // 140c5b0b0: hkDataArray::Value::asVec  src: GUESS (high)
extern "C" DataObject* hkDataArray_Value_asObject(const ArrayValue* element, DataObject* object);  // 140c5b010: hkDataArray::Value::asObject  src: GUESS (high)
extern "C" const char* hkDataArray_Value_asString(const ArrayValue* element);  // 140c5b090: hkDataArray::Value::asString  src: GUESS (high)
extern "C" DataClass* hkDataArray_getClass(const DataArray* array, DataClass* classOut);  // 140c5b1f0: hkDataArray::getClass  src: GUESS (high)
extern "C" DataArray* hkDataArray_swizzleObjectMember(const DataArray* array, DataArray* membersOut, const char* name);  // 140c5b220: hkDataArray::swizzleObjectMember  src: GUESS (medium)
extern "C" int hkDataClass_getNumMembers(const DataClass* dataClass);  // 140c5b530: hkDataClass::getNumMembers
extern "C" void hkDataClass_getAllMemberInfo(const DataClass* dataClass, clib::hkArrayOf<MemberInfo>* infos);  // 140c5b560: hkDataClass::getAllMemberInfo
extern "C" void hkDataClass_dtor(DataClass* dataClass);  // 140c5b3e0: ~hkDataClass (does nothing)
extern "C" void hkDataArray_dtor(DataArray* array);  // 140c5b120: ~hkDataArray
extern "C" void hkRefPtr_Release(DataObject* object);  // 140c5aa10: ~hkDataObject
extern "C" void hkOArchive_write8u(Writer* writer, unsigned char value);  // 140ab7940: hkOArchive::write8u
extern "C" void hkOArchive_writeFloat32(Writer* writer, float value);  // 140ab7a90: hkOArchive::writeFloat32
extern "C" void sub_140ab7bf0(Writer* writer, const float* values, int count);  // hkOArchive::writeArrayFloat32  src: GUESS (high)
extern "C" void hkOArchive_writeRaw(Writer* writer, const void* data, int size);  // 140ab7e30: hkOArchive::writeRaw  src: GUESS (high)
extern "C" void Writer_writeInt(Writer* writer, long long value);  // 140c6d4a0: `anonymous namespace'::Writer::writeInt  src: FO4_PDB
extern "C" void hkBinaryTagfileWriter_WriteObjectReference(Writer* writer, DataObject* object);  // 140c6d670: the writer's reference to an object  src: GUESS (medium)
extern "C" void hkBinaryTagfileWriter_Writer_writeString(Writer* writer, const char* text);  // 140c6d840: the writer's string  src: GUESS (medium)
extern "C" int hkBinaryTagfileWriter_IsArrayItemSet(Writer* writer, const ArrayValue* element);  // 140c6a630: whether a value is other than the default  src: GUESS (medium)
extern "C" clib::hkArrayOf<unsigned char>* Writer_MemberWriteFlags_ctor(clib::hkArrayOf<unsigned char>* flags, int count);  // 140c6a9d0: an array of `count` cleared flags  src: GUESS (high)
extern "C" void PackBitField(clib::hkArrayOf<unsigned char>* flags, unsigned char* packed);  // 140c6ce10: PackBitField

extern "C" void sub_140c6afb0(Writer* writer /* src: GUESS (high) */, const DataArray* array /* src: GUESS (high) */,
                              int count /* src: GUESS (high) */) {
    ArrayValue element;
    if (hkDataArray_getType(array) & kTypeTuple) {  // every item is an array of its own
        for (int i = 0; i < count; ++i) {
            DataArray tuple;
            hkDataArray_Value_asArray(hkDataArray_at_const(array, &element, i), &tuple);
            sub_140c6afb0(writer, &tuple, hkDataArray_getSize(&tuple));
            hkDataArray_dtor(&tuple);
        }
        return;
    }

    switch (hkDataArray_getType(array)) {
    case kTypeByte:
        for (int i = 0; i < count; ++i)
            hkOArchive_write8u(writer, hkDataArray_Value_asInt(hkDataArray_at_const(array, &element, i)));
        break;
    case kTypeInt:
        if (sub_140c5b190(array) == 4) {
            hkOArchive_write8u(writer, kIntWidth32);
            for (int i = 0; i < count; ++i)
                Writer_writeInt(writer, hkDataArray_Value_asInt(hkDataArray_at_const(array, &element, i)));
        } else {
            hkOArchive_write8u(writer, kIntWidth64);
            for (int i = 0; i < count; ++i)
                Writer_writeInt(writer, sub_140c5afd0(hkDataArray_at_const(array, &element, i)));
        }
        break;
    case kTypeReal:
        for (int i = 0; i < count; ++i)
            hkOArchive_writeFloat32(writer, hkDataArray_Value_asReal(hkDataArray_at_const(array, &element, i)));
        break;
    case kTypeVec4: {
        int numReals = 3;  // four only if some item has a w
        for (int i = 0; i < count; ++i) {
            if (hkDataArray_Value_asVec(hkDataArray_at_const(array, &element, i), 4)[3] != 0.0f) {
                numReals = 4;
                break;
            }
        }
        Writer_writeInt(writer, numReals);
        for (int i = 0; i < count; ++i)
            sub_140ab7bf0(writer, hkDataArray_Value_asVec(hkDataArray_at_const(array, &element, i), 4), numReals);
        break;
    }
    case kTypeVec12:
    case kTypeVec16: {
        const int numReals = 4 * hkDataArray_getType(array) - 12;
        for (int i = 0; i < count; ++i)
            sub_140ab7bf0(writer, hkDataArray_Value_asVec(hkDataArray_at_const(array, &element, i), numReals), numReals);
        break;
    }
    case kTypeObject:
        for (int i = 0; i < count; ++i) {
            DataObject object;
            hkBinaryTagfileWriter_WriteObjectReference(writer, hkDataArray_Value_asObject(hkDataArray_at_const(array, &element, i), &object));
            hkRefPtr_Release(&object);
        }
        break;
    case kTypeStruct: {
        DataClass structClass;
        const int numMembers = hkDataClass_getNumMembers(hkDataArray_getClass(array, &structClass));
        hkDataClass_dtor(&structClass);

        clib::hkArrayOf<MemberInfo> members;  // with the allocator of temporary containers
        members.items = nullptr;
        members.size = 0;
        members.capacityAndFlags = havok::kArrayDontFree;
        int capacity = 0;
        if (numMembers) {
            int bytes = numMembers * (int)sizeof(MemberInfo);
            members.items = (MemberInfo*)TempAllocator()->bufAlloc(&bytes);
            capacity = bytes / (int)sizeof(MemberInfo);
        }
        members.size = numMembers;
        members.capacityAndFlags = capacity ? capacity : havok::kArrayDontFree;
        const long long numInfos = numMembers;
        for (long long i = 0; i < numInfos; ++i) {
            MemberInfo* info = &members.items[i];
            if (info) {
                info->name = nullptr;
                info->owner = nullptr;
                info->type = 0;
                info->typeClass = nullptr;
                info->tupleCount = 0;
                info->valuePtr = nullptr;
            }
        }
        hkDataClass_getAllMemberInfo(hkDataArray_getClass(array, &structClass), &members);
        hkDataClass_dtor(&structClass);

        clib::hkArrayOf<unsigned char> used;  // a flag per member
        Writer_MemberWriteFlags_ctor(&used, numMembers);
        for (long long i = 0; i < numInfos; ++i) {
            if (!members.items[i].type) continue;
            DataArray values;
            hkDataArray_swizzleObjectMember(array, &values, members.items[i].name);
            for (int k = 0; k < hkDataArray_getSize(&values); ++k) {
                ArrayValue value;
                if (hkBinaryTagfileWriter_IsArrayItemSet(writer, hkDataArray_at(&values, &value, k))) {
                    used.items[i] = 1;
                    break;
                }
            }
            hkDataArray_dtor(&values);
        }

        clib::hkArrayOf<unsigned char> packed;
        packed.items = nullptr;
        packed.size = 0;
        packed.capacityAndFlags = havok::kArrayDontFree;
        const int numBytes = ((used.size + 7) & ~7) / 8;
        if (numBytes > 0)
            hkArrayUtil_reserve(hkContainerTempAllocator_s_alloc, &packed, numBytes, 1);
        packed.size = numBytes;
        PackBitField(&used, packed.items);
        hkOArchive_writeRaw(writer, packed.items, packed.size);
        FreeTemp<1>(packed);

        for (long long i = 0; i < numInfos; ++i) {
            if (!used.items[i]) continue;
            DataArray values;
            hkDataArray_swizzleObjectMember(array, &values, members.items[i].name);
            sub_140c6afb0(writer, &values, count);
            hkDataArray_dtor(&values);
        }
        FreeTemp<1>(used);
        FreeTemp<(int)sizeof(MemberInfo)>(members);
        break;
    }
    case kTypeCString:
        for (int i = 0; i < count; ++i)
            hkBinaryTagfileWriter_Writer_writeString(writer, hkDataArray_Value_asString(hkDataArray_at_const(array, &element, i)));
        break;
    default:
        break;
    }
}
