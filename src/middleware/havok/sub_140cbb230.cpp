// name: hkDataObjectToNative::copyIntoNativeArray  // src: HAVOK_SDK (confidence: high) (the library declares it; it copies a data array into an array member, sub_140cbaa00 calls it for the member types with arrays)
// Copies an array of a data world into new memory for an array of a real object; the caller frees the blocks that are listed in
// `copied`. Returns HK_FAILURE for element types that cannot be copied.
#include <intrin.h>
#include <string.h>
#include "havok_class_member.h"
#include "havok_data_copier.h"
#include "havok_object.h"
#include "havok_thread_heap.h"
#include "types/hkClassMember.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

using havok::DataObjectRef;

namespace {
constexpr int kSuccess = 0, kFailure = 1;  // hkResult
constexpr unsigned kNotOwned = 0x200;  // hkClassMember::NOT_OWNED

struct DataArray;  // hkDataArray
struct ArrayValue {  // hkDataArray::Value
    void* array;                        // 00
    int index;                          // 08
};
struct NativeArray {  // an hkArray, or only its first two fields
    void* elements;                     // 00
    int size;                           // 08
    int capacityAndFlags;               // 0C
};
struct Allocation {
    void* memory;                       // 00
    int bytes;                          // 08
};
struct CopyInfoOut {  // hkDataObjectToNative::CopyInfoOut
    clib::hkArrayOf<void> pendingPointers;    // 00  set when all objects exist
    clib::hkArrayOf<Allocation> allocations;  // 10
};
struct DataObjectToNative {  // hkDataObjectToNative
    void* classes;                      // 00
    int ownsMemory;                     // 08  src: GUESS (confidence: medium) (without it the arrays must not free their memory)
};
template <int kNumVectors>
struct Vectors {
    __m128 columns[kNumVectors];
};
}  // namespace

extern "C" int hkDataArray_getSize(const DataArray* self);  // 140c5b160: hkDataArray::getSize
extern "C" const ArrayValue* hkDataArray_at_const(const DataArray* self, ArrayValue* result, int index);  // 140c5b1c0: hkDataArray::operator[]
extern "C" int hkDataArray_Value_asInt(const ArrayValue* self);  // 140c5afb0: asInt
extern "C" long long sub_140c5afd0(const ArrayValue* self);  // asInt64
extern "C" float hkDataArray_Value_asReal(const ArrayValue* self);  // 140c5aff0: asReal
extern "C" const void* hkDataArray_Value_asVec(const ArrayValue* self, int numReals);  // 140c5b0b0: asVec
extern "C" DataObjectRef* hkDataArray_Value_asObject(const ArrayValue* self, DataObjectRef* result);  // 140c5b010: asObject
extern "C" int hkClass_getObjectSize(const hkClass* type);  // 140ab1cb0: hkClass::getObjectSize
extern "C" void hkString_memSet(void* memory, int value, int bytes);  // 140aa5f90: hkString::memSet
extern "C" const hkClass* hkDataObjectToNative_getMemberClassAndCheck(DataObjectToNative* self, const hkClassMember* member, const DataObjectRef* object);  // 140cbd1f0: getMemberClassAndCheck
extern "C" int hkDataObjectToNative_fillNativeMembers(DataObjectToNative* self, void* destination, DataObjectRef* source, CopyInfoOut* copied);  // 140cbaa00: fillNativeMembers
extern "C" int CopyValueToNative(DataObjectToNative* self, void* destination, int type, const ArrayValue* value, const hkClass* structClass, int isOwned,
                                 CopyInfoOut* copied);  // CopyValueToNative
extern "C" void hkDataObjectToNative_addPointerPatch(CopyInfoOut* self, DataObjectRef* object, void* pointer, int isOwned);  // 140cbdb30: a pointer to set later
extern "C" void hkDataObjectToNative_addPointerPatch_ToArray(CopyInfoOut* self, DataObjectRef* object, void* variant, int isOwned);  // 140cbdbd0: the same for a variant
extern "C" void* DAT_1420bce00;  // the allocator for temporary arrays

namespace {
struct Elements {
    void* memory;
    int count;
    int elementBytes;
    int capacity;

    __forceinline Elements(const DataArray* array, int bytesPerElement) : count(hkDataArray_getSize(array)), elementBytes(bytesPerElement) {
        capacity = Allocate(count * bytesPerElement) / bytesPerElement;
    }
    // Objects of a class; they are cleared.
    __forceinline Elements(const DataArray* array, const hkClass* type) : count(hkDataArray_getSize(array)) {
        const int bytes = Allocate(count * hkClass_getObjectSize(type));
        capacity = bytes / hkClass_getObjectSize(type);
        elementBytes = hkClass_getObjectSize(type);
        const int bytesPerElement = hkClass_getObjectSize(type);
        hkString_memSet(memory, 0, hkDataArray_getSize(array) * bytesPerElement);
    }
    // Returns how much the allocator really gave.
    __forceinline int Allocate(int bytes) {
        memory = ((hkMemoryAllocator*)havok::ThreadRouter()->heap)->bufAlloc(&bytes);
        return bytes;
    }
    __forceinline void Clear() { hkString_memSet(memory, 0, count * elementBytes); }
};

template <class T, class Read>
__forceinline Elements CopyValues(const DataArray* array, Read read) {
    Elements elements(array, (int)sizeof(T));
    T* out = (T*)elements.memory;
    for (int i = 0; i < hkDataArray_getSize(array); ++i) {
        ArrayValue value;
        out[i] = (T)read(hkDataArray_at_const(array, &value, i));
    }
    return elements;
}
template <class T>
__forceinline Elements CopyInts(const DataArray* array) { return CopyValues<T>(array, hkDataArray_Value_asInt); }
template <int kNumVectors>
__forceinline Elements CopyVectors(const DataArray* array) {
    using Vector = Vectors<kNumVectors>;
    return CopyValues<Vector>(array, [](const ArrayValue* value) { return *(const Vector*)hkDataArray_Value_asVec(value, 4 * kNumVectors); });
}

// Pointers to objects can be set only when the objects exist: until then they are null.
template <class T, class SetLater>
__forceinline Elements CopyPointers(const DataArray* array, SetLater setLater) {
    Elements elements(array, (int)sizeof(T));
    elements.Clear();
    for (int i = 0; i < hkDataArray_getSize(array); ++i) {
        ArrayValue value;
        DataObjectRef object;
        hkDataArray_Value_asObject(hkDataArray_at_const(array, &value, i), &object);
        setLater(&object, (T*)elements.memory + i);
        hkRefPtr_Release(&object);
    }
    return elements;
}
struct Variant {
    void* object;
    const hkClass* type;
};
}  // namespace

extern "C" int sub_140cbb230(DataObjectToNative* self, NativeArray* destination, const hkClassMember* member, const DataArray* array, CopyInfoOut* copied) {
    using namespace havok;
    if (hkDataArray_getSize(array) == 0) return kSuccess;

    const int isOwned = (member->flags & kNotOwned) ? 0 : 1;
    int result = kSuccess;
    const auto copyStrings = [&] {
        Elements strings(array, (int)sizeof(char*));
        for (int i = 0; i < hkDataArray_getSize(array) && result == kSuccess; ++i) {
            ArrayValue value;
            const int type = member->subtype;
            result = CopyValueToNative(self, (char**)strings.memory + i, type, hkDataArray_at_const(array, &value, i), nullptr, isOwned, copied);
        }
        return strings;
    };
    const auto store = [&](const Elements& elements) {
        destination->elements = elements.memory;
        destination->size = elements.count;
        clib::hkArrayOf<Allocation>& allocations = copied->allocations;
        if (allocations.size == (allocations.capacityAndFlags & kArrayCapacityMask)) hkArrayUtil_reserveMore(&hkContainerTempAllocator_s_alloc, &allocations, sizeof(Allocation));
        Allocation& allocation = allocations.items[allocations.size++];
        allocation.memory = elements.memory;
        allocation.bytes = elements.count * elements.elementBytes;
        return elements.capacity;
    };

    int capacity = -1;
    switch (member->subtype) {
    case kTypeVoid: break;
    case kTypeBool: capacity = store(CopyValues<bool>(array, [](const ArrayValue* value) { return hkDataArray_Value_asInt(value) != 0; })); break;
    case kTypeChar:
    case kTypeInt8:
    case kTypeUint8: capacity = store(CopyInts<char>(array)); break;
    case kTypeInt16:
    case kTypeUint16: capacity = store(CopyInts<short>(array)); break;
    case kTypeInt32:
    case kTypeUint32: capacity = store(CopyInts<int>(array)); break;
    case kTypeInt64:
    case kTypeUint64:
    case kTypeUlong: capacity = store(CopyValues<long long>(array, sub_140c5afd0)); break;
    case kTypeReal: capacity = store(CopyValues<float>(array, hkDataArray_Value_asReal)); break;
    case kTypeHalf:  // the upper half of a float
        capacity = store(CopyValues<short>(array, [](const ArrayValue* value) {
            const float real = hkDataArray_Value_asReal(value);
            int bits;
            memcpy(&bits, &real, sizeof(bits));
            return bits >> 16;
        }));
        break;
    case kTypeVector4:
    case kTypeQuaternion: capacity = store(CopyVectors<1>(array)); break;
    case kTypeMatrix3:
    case kTypeRotation:
    case kTypeQsTransform: capacity = store(CopyVectors<3>(array)); break;
    case kTypeMatrix4:
    case kTypeTransform: capacity = store(CopyVectors<4>(array)); break;

    case kTypePointer:
        capacity = store(CopyPointers<void*>(array, [&](DataObjectRef* object, void* pointer) { hkDataObjectToNative_addPointerPatch(copied, object, pointer, isOwned); }));
        break;
    case kTypeVariant:
        capacity = store(CopyPointers<Variant>(array, [&](DataObjectRef* object, void* variant) { hkDataObjectToNative_addPointerPatch_ToArray(copied, object, variant, isOwned); }));
        break;

    case kTypeStruct: {  // the first element tells the class of all
        ArrayValue value;
        DataObjectRef object;
        const hkClass* type = hkDataObjectToNative_getMemberClassAndCheck(self, member, hkDataArray_Value_asObject(hkDataArray_at_const(array, &value, 0), &object));
        hkRefPtr_Release(&object);
        if (!type) break;

        Elements structs(array, type);
        for (int i = 0; i < hkDataArray_getSize(array) && result == kSuccess; ++i) {
            const int offset = i * hkClass_getObjectSize(type);
            const ArrayValue* element = hkDataArray_at_const(array, &value, i);
            result = hkDataObjectToNative_fillNativeMembers(self, (char*)structs.memory + offset, hkDataArray_Value_asObject(element, &object), copied);
            hkRefPtr_Release(&object);
        }
        capacity = structs.elementBytes > 0 ? store(structs) : structs.capacity;
        break;
    }

    case kTypeCString:
        copyStrings();  // a missing break in retail: the strings are copied again below, and this memory is never freed
        // falls through
    case kTypeStringPtr: capacity = store(copyStrings()); break;
    default: return kFailure;
    }

    if (member->type == kTypeArray) destination->capacityAndFlags = self->ownsMemory != 0 ? capacity : capacity | kArrayDontFree;
    return result;
}
