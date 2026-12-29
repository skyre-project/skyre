// name: `anonymous namespace'::Context::writeArrayValue  // src: GUESS (confidence: medium) (the array-element twin of Context::writeValue 140c70340; Context::writeArray (LE_MAP) calls it for each element)
// sub_140c6ffb0: writes one element of a Havok data array as XML text, by its type, exactly as writeValue writes a
// member: integers as numbers, reals and vectors through the float writers, an object reference as its id, an embedded
// struct in place, a string escaped (or <null/>), a nested array or tuple element by element with the indent deeper.
// place, a string with &, < and > escaped (or <null/>), an array or tuple element by element (structs each in their
// own <struct> element) with the indent one step deeper.
#include "havok_string_buf.h"

namespace {
enum Type {  // src: HAVOK_SDK (hkDataObject::Type, names only)
    kTypeByte = 1,
    kTypeInt = 2,
    kTypeReal = 3,
    kTypeVec4 = 4,
    kTypeVec8 = 5,
    kTypeVec12 = 6,
    kTypeVec16 = 7,
    kTypeObject = 8,
    kTypeStruct = 9,
    kTypeCString = 10,
    kTypeArray = 0x10,
    kTypeTuple = 0x20,
};

struct Struct_140c6ffb0_ostream;  // hkOstream
struct Struct_140c6ffb0_object {  // hkDataObject
    void* impl;
};
struct Struct_140c6ffb0_array {  // hkDataArray
    void* impl;
};
struct Struct_140c6ffb0_element {  // hkDataArray::Value
    void* impl;
    int index;
};

struct Struct_140c6ffb0_context {  // the tagfile writer's state
    const char* indent;  // 00 the text in front of a new line
    unsigned char _pad_8[0x10];
    unsigned char objectIds[8];  // 18 object -> id
};

typedef Struct_140c6ffb0_ostream Ostream;
typedef Struct_140c6ffb0_object DataObject;
typedef Struct_140c6ffb0_array DataArray;
typedef Struct_140c6ffb0_element ArrayValue;
typedef Struct_140c6ffb0_context Context;
}

extern "C" int hkDataArray_CallVirtualSlot1(const ArrayValue* element);  // 140c5b0d0: hkDataArray::Value::getType  src: GUESS (high)
extern "C" int hkDataArray_Value_asInt(const ArrayValue* element);  // 140c5afb0: hkDataArray::Value::asInt  src: GUESS (high)
extern "C" float hkDataArray_Value_asReal(const ArrayValue* element);  // 140c5aff0: hkDataArray::Value::asReal  src: GUESS (high)
extern "C" const float* hkDataArray_Value_asVec(const ArrayValue* element, int numReals);  // 140c5b0b0: hkDataArray::Value::asVec  src: GUESS (high)
extern "C" DataArray* hkDataArray_Value_asArray(const ArrayValue* element, DataArray* array);  // 140c5b050: hkDataArray::Value::asArray  src: GUESS (high)
extern "C" const char* hkDataArray_Value_asString(const ArrayValue* element);  // 140c5b090: hkDataArray::Value::asString  src: GUESS (high)
extern "C" void hkRefPtr_Release(DataObject* object);  // 140c5aa10: ~hkDataObject
extern "C" void hkDataArray_dtor(DataArray* array);  // 140c5b120: ~hkDataArray
extern "C" int hkDataArray_getSize(const DataArray* array);  // 140c5b160: hkDataArray::getSize  src: GUESS (high)
extern "C" ArrayValue* hkDataArray_at(const DataArray* array, ArrayValue* element, int index);  // 140c5b1a0: hkDataArray::operator[]  src: GUESS (high)
extern "C" DataObject* hkDataArray_Value_asObject(const ArrayValue* element, DataObject* object);  // 140c5b010: hkDataArray::Value::asObject  src: GUESS (high)
extern "C" void Context_writeFloat(Context* self, Ostream* stream, float value);  // 140c72390: Context::writeFloat
extern "C" void Context_writeReals(Context* self, Ostream* stream, const float* reals, int numReals);  // 140c72790: Context::writeReals
extern "C" int SeenObjects_getIndex(void* objectIds, const DataObject* object);  // 140c71150: the object's id  src: GUESS (medium)
extern "C" void Context_writeObjectMembers(Context* self, const DataObject* object, Ostream* stream);  // 140c72500: Context::writeObject  src: GUESS (medium)
extern "C" void Context_writeArray(Context* self, const DataArray* array, Ostream* stream);  // 140c71ce0: Context::writeArray
extern "C" void PadText(Context* self);  // 140c71500: the indent one step deeper (PadText)
extern "C" void hkXmlTagfileWriter_Indenter_pop(Context* self);  // 140c71490: the indent one step back (CutOffTail)
extern "C" void hkOstream_printf(Ostream* stream, const char* format, ...);  // 140aaf360: hkOstream::printf
extern "C" void hkOstream_write_af340(Ostream* stream, const char* text, int length);  // 140aaf340: hkOstream::write  src: GUESS (high)

extern "C" void sub_140c6ffb0(Context* self /* src: GUESS (high) */, const ArrayValue* value /* src: GUESS (high) */, Ostream* stream /* src: GUESS (high) */) {
    const int type = hkDataArray_CallVirtualSlot1(value);
    switch (type) {
    case kTypeByte:
    case kTypeInt:
        hkOstream_printf(stream, "%i", hkDataArray_Value_asInt(value));
        break;
    case kTypeReal:
        Context_writeFloat(self, stream, hkDataArray_Value_asReal(value));
        break;
    case kTypeVec4:
    case kTypeVec12:
    case kTypeVec16: {
        const int numReals = 4 * hkDataArray_CallVirtualSlot1(value) - 12;  // 4, 12 or 16
        Context_writeReals(self, stream, hkDataArray_Value_asVec(value, numReals), numReals);
        break;
    }
    case kTypeObject: {
        DataObject object;
        const int id = SeenObjects_getIndex(self->objectIds, hkDataArray_Value_asObject(value, &object));
        hkOstream_printf(stream, "#%04i", id);
        hkRefPtr_Release(&object);
        break;
    }
    case kTypeStruct: {
        DataObject object;
        Context_writeObjectMembers(self, hkDataArray_Value_asObject(value, &object), stream);
        hkRefPtr_Release(&object);
        hkOstream_printf(stream, "\n%s", self->indent);
        break;
    }
    case kTypeCString: {
        const char* text = hkDataArray_Value_asString(value);
        if (!text) {
            hkOstream_printf(stream, "<null/>");
            break;
        }
        hkStringBuf escaped;
        hkStringBuf_ctor_ad370(&escaped, text);
        hkStringBuf_replace_ae870(&escaped, "&", "&amp;", 1);
        hkStringBuf_replace_ae870(&escaped, "<", "&lt;", 1);
        hkStringBuf_replace_ae870(&escaped, ">", "&gt;", 1);
        hkOstream_write_af340(stream, (const char*)escaped.string.data, havok::Length(escaped));
        havok::Free(escaped);
        break;
    }
    case kTypeArray | kTypeStruct:
    case kTypeTuple | kTypeStruct: {
        DataArray array;
        hkDataArray_Value_asArray(value, &array);
        PadText(self);
        for (int i = 0; i < hkDataArray_getSize(&array); ++i) {
            hkOstream_printf(stream, "\n%s<struct>", self->indent);
            ArrayValue element;
            DataObject object;
            Context_writeObjectMembers(self, hkDataArray_Value_asObject(hkDataArray_at(&array, &element, i), &object), stream);
            hkRefPtr_Release(&object);
            hkOstream_printf(stream, "\n%s</struct>", self->indent);
        }
        hkXmlTagfileWriter_Indenter_pop(self);
        hkOstream_printf(stream, "\n%s", self->indent);
        hkDataArray_dtor(&array);
        break;
    }
    case kTypeArray | kTypeByte:
    case kTypeArray | kTypeInt:
    case kTypeArray | kTypeReal:
    case kTypeArray | kTypeVec4:
    case kTypeArray | kTypeVec12:
    case kTypeArray | kTypeVec16:
    case kTypeArray | kTypeObject:
    case kTypeArray | kTypeCString:
    case kTypeTuple | kTypeByte:
    case kTypeTuple | kTypeInt:
    case kTypeTuple | kTypeReal:
    case kTypeTuple | kTypeVec4:
    case kTypeTuple | kTypeVec12:
    case kTypeTuple | kTypeVec16:
    case kTypeTuple | kTypeObject:
    case kTypeTuple | kTypeCString: {
        PadText(self);
        DataArray array;
        Context_writeArray(self, hkDataArray_Value_asArray(value, &array), stream);
        hkDataArray_dtor(&array);
        hkXmlTagfileWriter_Indenter_pop(self);
        hkOstream_printf(stream, "\n%s", self->indent);
        break;
    }
    default:  // void, vec8, arrays of those, and the types past the strings write nothing
        break;
    }
}
