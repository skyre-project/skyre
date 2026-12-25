// name: CopyValueToNative  // src: GUESS (confidence: medium) (what it does; sub_140cbaa00 copies the members of an object with it)
// Copies one value of a data world into the memory of a real object, by the type of the member. 0 = done, 1 = not possible.
#include <stdint.h>
#include <string.h>
#include "havok_class_member.h"
#include "havok_simd.h"

namespace {
struct DataObjectRef;  // hkDataObject, one pointer
struct DataArrayValue;  // hkDataArray::Value
struct PendingData;  // remembers pointers and strings that are finished later
struct NativeCopier {
    unsigned char unk00[8];             // 00
    int ownsStrings;                    // 08  src: GUESS (confidence: low) (strings are marked as the object's own; variants and C strings are refused)
};
struct ObjectStorage {
    alignas(8) char storage[0x10];
    __forceinline DataObjectRef* Get() { return (DataObjectRef*)storage; }
};
}  // namespace

extern "C" int hkDataArray_Value_asInt(const DataArrayValue* self);  // 140c5afb0: asInt
extern "C" float hkDataArray_Value_asReal(const DataArrayValue* self);  // 140c5aff0: asReal
extern "C" const __m128* hkDataArray_Value_asVec(const DataArrayValue* self, int numReals);  // 140c5b0b0: asVec
extern "C" DataObjectRef* hkDataArray_Value_asObject(const DataArrayValue* self, DataObjectRef* result);  // 140c5b010: asObject
extern "C" const char* hkDataArray_Value_asString(const DataArrayValue* self);  // 140c5b090: asString
extern "C" void hkRefPtr_Release(DataObjectRef* self);  // 140c5aa10: hkDataObject::~hkDataObject
extern "C" char* hkString_strDup_a5e80(const char* text);  // 140aa5e80: hkString::strDup
extern "C" int hkDataObjectToNative_fillNativeMembers(NativeCopier* self, void* destination, DataObjectRef* source, PendingData* pending);  // 140cbaa00: copies a whole object
extern "C" void hkDataObjectToNative_addPointerPatch(PendingData* self, DataObjectRef* object, void* pointer, int flags);  // 140cbdb30: a pointer to set later
extern "C" void hkDataObjectToNative_addPointerPatch_ToArray(PendingData* self, DataObjectRef* object, void* variant, int flags);  // 140cbdbd0: the same for a variant
extern "C" void hkDataObjectToNative_CopyInfoOut_addAlloc(PendingData* self, void* allocation, int size);  // 140cbdac0: memory to free later

static __forceinline void CopyVectors(void* destination, const __m128* source, int numVectors) {
    for (int i = 0; i < numVectors; ++i) ((__m128*)destination)[i] = source[i];
}

extern "C" int sub_140cbd300(NativeCopier* self, void* destination, int memberType, const DataArrayValue* value, const hkClass* structClass, int flags,
                             PendingData* pending) {
    using namespace havok;
    constexpr int kDone = 0, kNotPossible = 1;
    constexpr int kSizeUnknown = -1;
    switch (memberType) {
    case kTypeBool:
        *(bool*)destination = hkDataArray_Value_asInt(value) != 0;
        return kDone;
    case kTypeChar:
    case kTypeInt8:
    case kTypeUint8:
        *(uint8_t*)destination = hkDataArray_Value_asInt(value);
        return kDone;
    case kTypeInt16:
    case kTypeUint16:
        *(uint16_t*)destination = hkDataArray_Value_asInt(value);
        return kDone;
    case kTypeInt32:
    case kTypeUint32:
        *(int32_t*)destination = hkDataArray_Value_asInt(value);
        return kDone;
    case kTypeInt64:
    case kTypeUint64:
    case kTypeUlong:
        *(int64_t*)destination = hkDataArray_Value_asInt(value);
        return kDone;
    case kTypeReal:
        *(float*)destination = hkDataArray_Value_asReal(value);
        return kDone;
    case kTypeHalf: {  // the upper half of a float
        const float real = hkDataArray_Value_asReal(value);
        int32_t bits;
        memcpy(&bits, &real, sizeof(bits));
        *(int16_t*)destination = bits >> 16;
        return kDone;
    }
    case kTypeVector4:
    case kTypeQuaternion:
        CopyVectors(destination, hkDataArray_Value_asVec(value, 4), 1);
        return kDone;
    case kTypeMatrix3:
    case kTypeRotation:
    case kTypeQsTransform:
        CopyVectors(destination, hkDataArray_Value_asVec(value, 12), 3);
        return kDone;
    case kTypeMatrix4:
    case kTypeTransform:
        CopyVectors(destination, hkDataArray_Value_asVec(value, 16), 4);
        return kDone;
    case kTypePointer: {
        if (!structClass) return kDone;
        ObjectStorage object;
        hkDataArray_Value_asObject(value, object.Get());
        hkDataObjectToNative_addPointerPatch(pending, object.Get(), destination, flags);
        hkRefPtr_Release(object.Get());
        return kDone;
    }
    case kTypeStruct: {
        if (!structClass) return kDone;
        ObjectStorage object;
        const bool hasFailed = hkDataObjectToNative_fillNativeMembers(self, destination, hkDataArray_Value_asObject(value, object.Get()), pending) == kNotPossible;
        hkRefPtr_Release(object.Get());
        return hasFailed ? kNotPossible : kDone;
    }
    case kTypeVariant: {
        if (self->ownsStrings) return kNotPossible;
        ObjectStorage object;
        hkDataArray_Value_asObject(value, object.Get());
        hkDataObjectToNative_addPointerPatch_ToArray(pending, object.Get(), destination, flags);
        hkRefPtr_Release(object.Get());
        return kDone;
    }
    case kTypeCString: {
        if (self->ownsStrings) return kNotPossible;
        char* text = nullptr;
        if (hkDataArray_Value_asString(value)) {
            text = hkString_strDup_a5e80(hkDataArray_Value_asString(value));
            if (text) hkDataObjectToNative_CopyInfoOut_addAlloc(pending, text, kSizeUnknown);
        }
        *(char**)destination = text;
        return kDone;
    }
    case kTypeStringPtr: {
        constexpr int kOwned = 1;  // the lowest bit of a hkStringPtr
        char* text = nullptr;
        if (hkDataArray_Value_asString(value)) {
            text = hkString_strDup_a5e80(hkDataArray_Value_asString(value));
            if (text) {
                if (self->ownsStrings)
                    text += kOwned;
                else
                    hkDataObjectToNative_CopyInfoOut_addAlloc(pending, text, kSizeUnknown);
            }
        }
        *(char**)destination = text;
        return kDone;
    }
    default:
        return kNotPossible;
    }
}
