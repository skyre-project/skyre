// bnet_b_custom_data.h -- the values of free-form JSON that the client library keeps for the game ("CustomData"), and how one of the wanted
// kind is made and read. src: GUESS (confidence: medium) (kinds and sizes as the reader 14140b010 and the constructors use them)
#pragma once
#include "bnet_support.h"

namespace bnet {

enum CustomDataKind : int {
    kCustomObject = 0,
    kCustomNull = 1,
    kCustomBool = 2,
    kCustomInt = 3,
    kCustomUnsigned = 4,
    kCustomLong = 5,
    kCustomUnsignedLong = 6,
    kCustomDouble = 7,
    kCustomString = 8,
    kCustomArray = 9,
};
struct CustomDataValue {
    const void* vtbl;     // 00
    CustomDataKind kind;  // 08
    int pad0C;            // 0C
};
// The values that are a single number.
template <class T> struct CustomDataNumber : CustomDataValue {
    T value;  // 10
};
static_assert(sizeof(CustomDataNumber<long long>) == 0x18, "CustomDataNumber size");
static_assert(sizeof(CustomDataNumber<bool>) == 0x18, "CustomDataNumber size");

constexpr size_t kCustomObjectSize = 0x2830;
constexpr size_t kCustomStringSize = 0xB0;
constexpr size_t kCustomArraySize = 0xB0;

}  // namespace bnet

extern "C" void* sub_141458770(bnet::CustomDataValue* self, bnet::CustomDataKind kind);     // the base class's constructor
extern "C" bnet::CustomDataValue* sub_141458720(void* self);                                // constructors: an empty object,
extern "C" bnet::CustomDataValue* bnet_CustomData_StringValue_ctor(void* self, const char* text);  // 141409a90: a string,
extern "C" bnet::CustomDataValue* sub_141458620(void* self);                                // an empty array
extern "C" void bnet_DeleteObject_08d70(void* value);  // 141408d70: deletes a value
extern "C" void bnet_CustomDataConverter_ReadValue(const void* json, const char* name, bnet::CustomDataValue* value, long long* error, const void* request);  // 14140b010: reads a value
extern "C" const char* DAT_1420d6368;                                                       // ""
extern "C" char DAT_141b105b8[];                                                            // vtables: bool,
extern "C" char DAT_141b105e8[];                                                            // int,
extern "C" char DAT_141b10618[];                                                            // unsigned int,
extern "C" char DAT_141b10648[];                                                            // long long,
extern "C" char DAT_141b10678[];                                                            // unsigned long long,
extern "C" char DAT_141b106a8[];                                                            // double

namespace bnet {

template <class T> __forceinline CustomDataValue* NewCustomNumber(CustomDataKind kind, const void* vtbl) {
    CustomDataNumber<T>* self = (CustomDataNumber<T>*)DAT_143356368(sizeof(CustomDataNumber<T>));
    sub_141458770(self, kind);
    self->value = 0;
    self->vtbl = vtbl;
    return self;
}

// An empty value of a kind; null for the kinds that have none.
__forceinline CustomDataValue* NewCustomData(CustomDataKind kind) {
    switch (kind) {
    case kCustomObject:
        return sub_141458720(DAT_143356368(kCustomObjectSize));
    case kCustomBool:
        return NewCustomNumber<bool>(kind, DAT_141b105b8);
    case kCustomInt:
        return NewCustomNumber<int>(kind, DAT_141b105e8);
    case kCustomUnsigned:
        return NewCustomNumber<unsigned int>(kind, DAT_141b10618);
    case kCustomLong:
        return NewCustomNumber<long long>(kind, DAT_141b10648);
    case kCustomUnsignedLong:
        return NewCustomNumber<unsigned long long>(kind, DAT_141b10678);
    case kCustomDouble:
        return NewCustomNumber<double>(kind, DAT_141b106a8);
    case kCustomString: {
        void* memory = DAT_143356368(kCustomStringSize);
        return bnet_CustomData_StringValue_ctor(memory, DAT_1420d6368);
    }
    case kCustomArray:
        return sub_141458620(DAT_143356368(kCustomArraySize));
    default:
        return nullptr;
    }
}

// Makes a value and reads it from the document. The result is empty for the kinds that have no value.
__forceinline OwnedPointer* ReadCustomData(OwnedPointer* result, const void* json, const char* name, CustomDataKind kind, long long* error, const void* request) {
    CustomDataValue* value = NewCustomData(kind);
    if (!value) {
        result->object = nullptr;
        result->deleter = nullptr;
        return result;
    }
    bnet_CustomDataConverter_ReadValue(json, name, value, error, request);
    result->object = value;
    result->deleter = bnet_DeleteObject_08d70;
    return result;
}

}  // namespace bnet
