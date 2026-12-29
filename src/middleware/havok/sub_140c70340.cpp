// name: `anonymous namespace'::Context::writeValue  // src: GUESS (confidence: medium) (the XML tagfile writer's Context: it calls Context::writeFloat / writeReals / writeArray (LE_MAP, FO4_PDB names) by the value's type)
// sub_140c70340: writes one member value of a Havok data object as XML text, by its type: integers as numbers, reals
// and vectors through the writer's float writers, an object reference as its id ("#0012"), an embedded struct in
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

struct Struct_140c70340_value;  // hkDataObject::Value
struct Struct_140c70340_ostream;  // hkOstream
struct Struct_140c70340_object {  // hkDataObject
    void* impl;
};
struct Struct_140c70340_array {  // hkDataArray
    void* impl;
};
struct Struct_140c70340_element {  // hkDataArray::Value
    void* impl;
    int index;
};

struct Struct_140c70340_context {  // the tagfile writer's state
    const char* indent;  // 00 the text in front of a new line
    unsigned char _pad_8[0x10];
    unsigned char objectIds[8];  // 18 object -> id
};

typedef Struct_140c70340_value Value;
typedef Struct_140c70340_ostream Ostream;
typedef Struct_140c70340_object DataObject;
typedef Struct_140c70340_array DataArray;
typedef Struct_140c70340_element ArrayValue;
typedef Struct_140c70340_context Context;
}

extern "C" int hkDataObject_Value_getType(const Value* value);  // 140c5acb0: hkDataObject::Value::getType
extern "C" int hkDataObject_Value_asInt(const Value* value);  // 140c5abd0: hkDataObject::Value::asInt  src: GUESS (high)
extern "C" float hkDataObject_Value_asReal(const Value* value);  // 140c5abf0: hkDataObject::Value::asReal  src: GUESS (high)
extern "C" const float* hkDataObject_Value_asVec(const Value* value, int numReals);  // 140c5ac90: hkDataObject::Value::asVec  src: GUESS (high)
extern "C" DataObject* hkDataObject_Value_asObject(const Value* value, DataObject* object);  // 140c5ac60: hkDataObject::Value::asObject  src: GUESS (high)
extern "C" DataArray* hkDataObject_Value_asArray(const Value* value, DataArray* array);  // 140c5ac30: hkDataObject::Value::asArray  src: GUESS (high)
extern "C" const char* hkDataObject_Value_asString(const Value* value);  // 140c5ac10: hkDataObject::Value::asString  src: GUESS (high)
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

extern "C" void sub_140c70340(Context* self /* src: GUESS (high) */, const Value* value /* src: GUESS (high) */, Ostream* stream /* src: GUESS (high) */) {
    const int type = hkDataObject_Value_getType(value);
    switch (type) {
    case kTypeByte:
    case kTypeInt:
        hkOstream_printf(stream, "%i", hkDataObject_Value_asInt(value));
        break;
    case kTypeReal:
        Context_writeFloat(self, stream, hkDataObject_Value_asReal(value));
        break;
    case kTypeVec4:
    case kTypeVec12:
    case kTypeVec16: {
        const int numReals = 4 * hkDataObject_Value_getType(value) - 12;  // 4, 12 or 16
        Context_writeReals(self, stream, hkDataObject_Value_asVec(value, numReals), numReals);
        break;
    }
    case kTypeObject: {
        DataObject object;
        const int id = SeenObjects_getIndex(self->objectIds, hkDataObject_Value_asObject(value, &object));
        hkOstream_printf(stream, "#%04i", id);
        hkRefPtr_Release(&object);
        break;
    }
    case kTypeStruct: {
        DataObject object;
        Context_writeObjectMembers(self, hkDataObject_Value_asObject(value, &object), stream);
        hkRefPtr_Release(&object);
        hkOstream_printf(stream, "\n%s", self->indent);
        break;
    }
    case kTypeCString: {
        const char* text = hkDataObject_Value_asString(value);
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
        hkDataObject_Value_asArray(value, &array);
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
        Context_writeArray(self, hkDataObject_Value_asArray(value, &array), stream);
        hkDataArray_dtor(&array);
        hkXmlTagfileWriter_Indenter_pop(self);
        hkOstream_printf(stream, "\n%s", self->indent);
        break;
    }
    default:  // void, vec8, arrays of those, and the types past the strings write nothing
        break;
    }
}
