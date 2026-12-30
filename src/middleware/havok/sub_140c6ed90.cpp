// name: `anonymous namespace'::Reader::_parseMemberValue  // src: LE_MAP (?_parseMemberValue@Reader@?A0xab437399@@IAE?AW4hkResult@@ABUMemberInfo@hkDataClass@@AAVValue@hkDataObject@@@Z, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c6ed90: deserializes a typed member/array/tuple field from a stream/reader
#include "types/Struct_140c6d970.h"
#include <stdint.h>

namespace {
// Struct_140c6ed90_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c6ed90_a2 {
    long long name;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int type;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* className;                        // 18  src: GUESS (medium)
    int sizeVal;                          // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140c6ed90_a2) == 0x28, "Struct_140c6ed90_a2 layout");
}

extern "C" char* sub_140c5a8d0(char* a);
extern "C" char* hkRefPtr_ctor(char* a, char* b);  // 140c5a8f0
extern "C" char* hkDataObject_Value_asArray(char* valueRef, char* array);  // 140c5ac30
extern "C" void sub_140c5ad30(char* a, char* b, char* c);
extern "C" long long hkDataObject_at_5ad50(void** self, long long a2, ...);  // 140c5ad50
extern "C" char* hkDataObject_ctor_5b100(char* a, char* b);  // 140c5b100
extern "C" void sub_140c5b180(char* a, ...);
extern "C" int Reader_ReadObjectReference_6dad0(Struct_140c6d970* reader, char* value);  // 140c6dad0
extern "C" unsigned int Reader_parseAndCreateObject(Struct_140c6d970* self, char* a2, char* a3);  // 140c6e5c0
extern "C" int Reader_readIntBlock(Struct_140c6d970* self, char* blockName, char* value);  // 140c6ebf0
extern "C" int hkXmlTagfileReader_ReadRealElement(Struct_140c6d970* a1, char* other, char* floatOut);  // 140c6f1d0
extern "C" long long Reader_parseRealVector(char* reader, char* values, int count);  // 140c6f370
extern "C" long long Reader_popBlock(void* self);  // 140c6f700
extern "C" void* Reader_pushBlock(void* self);  // 140c6f770
extern "C" int hkXmlStreamParser_advance_c0c70(Struct_140c6d970* reader);  // 140cc0c70
extern "C" int hkXmlStreamParser_getIntAttribute(void* self, void* key, void* value);  // 140cc0df0
extern "C" bool* hkXmlStreamParser_hasAttribute(__int64 parser, bool* out, __int64 key);  // 140cc0ed0

extern "C" char* hkSubString_equals_bb490(void* self, void* result, const char* other);  // 140abb490
extern "C" void hkRefPtr_Release(void* self);  // 140c5aa10
extern "C" void hkDataObject_Value_assign(void* self, int channelId);  // 140c5aa80
extern "C" void hkDataObject_Value_assign_hkReal(void* valueRef, float a2);  // 140c5aac0
extern "C" void hkDataObject_Value_assign_5ab30(void* handle, __int64 a2);  // 140c5ab30
extern "C" void hkDataObject_Value_assign_const_hkDataObject(void* wrapper, void* argPair);  // 140c5ab70
extern "C" void hkDataArray_dtor(void* owner);  // 140c5b120
extern "C" unsigned int Reader_parseArrayItems(void* self, unsigned int elemCount, void* array);  // 140c6e6b0
extern "C" unsigned int Reader_parseString(void* self, void* outStr);  // 140c6f410
extern "C" void* hkXmlStreamParser_getBlockName(void* self, void* bounds);  // 140cc0d30

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140c6ed90(Struct_140c6d970* self /* src: GUESS (medium) */, Struct_140c6ed90_a2* object /* src: GUESS (low) */, __int64* dataOut /* src: GUESS (medium) */) {
    int unk10 = object->type;
    __int64 memberArray;
    void* objectReference;
    char storage[16];
    char buffer[64];
    __int64 v20;
    __int64 sizeVal;

    if ((unk10 & 0x20) != 0) {
        *(int*)&sizeVal = object->sizeVal;
        if (!*hkXmlStreamParser_hasAttribute((__int64)self, (bool*)&v20, (__int64)"size"))
            goto LABEL_5;
        int res = hkXmlStreamParser_getIntAttribute(self, "size", &sizeVal);
        if (res)
            return res;
        if (*(int*)&sizeVal == object->sizeVal) {
        LABEL_5:
            hkRefPtr_ctor((char*)&objectReference, (char*)*dataOut);
            char* memberSlot = (char*)hkDataObject_at_5ad50(&objectReference, (long long)storage, object->name);
            hkDataObject_Value_asArray(memberSlot, (char*)&memberArray);
            unsigned int result;
            if (self->currentToken == 1 && *hkSubString_equals_bb490(hkXmlStreamParser_getBlockName(self, storage), &v20, "tuple")) {
                Reader_pushBlock(self);
                hkXmlStreamParser_advance_c0c70(self);
                result = Reader_parseArrayItems(self, object->sizeVal, &memberArray);
                if (!result)
                    result = Reader_popBlock(self);
            } else {
                result = 1;
            }
            hkDataArray_dtor(&memberArray);
            hkRefPtr_Release(&objectReference);
            return result;
        }
        return 1;
    } else if ((unk10 & 0x10) != 0) {
        int res = hkXmlStreamParser_getIntAttribute(self, "size", &v20);
        if (res)
            return res;
        hkRefPtr_ctor((char*)&objectReference, (char*)*dataOut);
        void* obj = self->dataWorld;
        char* resolvedObject = (*(char* (**)(void*, void*, __int64))(*(char**)obj + 0x28))(obj, &objectReference, (__int64)object);
        hkDataObject_ctor_5b100((char*)&sizeVal, resolvedObject);
        sub_140c5b180((char*)&sizeVal, *(unsigned int*)&v20);
        Reader_pushBlock(self);
        hkXmlStreamParser_advance_c0c70(self);
        unsigned int result;
        if (Reader_parseArrayItems(self, *(unsigned int*)&v20, &sizeVal))
            result = 1;
        else
            result = Reader_popBlock(self);
        hkDataArray_dtor(&sizeVal);
        hkRefPtr_Release(&objectReference);
        return result;
    } else {
        const char* typeName;
        switch (unk10) {
        case 1:
            typeName = "byte";
            goto LABEL_20;
        case 2:
            typeName = "int";
        LABEL_20: {
            int res = Reader_readIntBlock(self, (char*)typeName, (char*)&v20);
            if (res)
                return res;
            hkDataObject_Value_assign(dataOut, *(int*)&v20);
            return 0;
        }
        case 3: {
            int res = hkXmlTagfileReader_ReadRealElement(self, "real", (char*)&v20);
            if (res)
                return res;
            hkDataObject_Value_assign_hkReal(dataOut, *(float*)&v20);
            return 0;
        }
        case 4:
        case 6:
        case 7: {
            int count = 4 * unk10 - 12;
            if ((unsigned int)Reader_parseRealVector((char*)self, buffer, count))
                return 1;
            sub_140c5ad30((char*)dataOut, buffer, (char*)(uintptr_t)(unsigned int)count);
            return 0;
        }
        case 8:
            return (unsigned int)Reader_ReadObjectReference_6dad0(self, (char*)dataOut);
        case 9: {
            sub_140c5a8d0((char*)&v20);
            unsigned int result = Reader_parseAndCreateObject(self, (char*)object->className, (char*)&v20);
            if (result) {
                hkRefPtr_Release(&v20);
                return result;
            }
            hkDataObject_Value_assign_const_hkDataObject(dataOut, &v20);
            hkRefPtr_Release(&v20);
            return 0;
        }
        case 10:
            if (Reader_parseString(self, &v20))
                return 1;
            hkDataObject_Value_assign_5ab30(dataOut, v20);
            return 0;
        default:
            return 1;
        }
    }
}
