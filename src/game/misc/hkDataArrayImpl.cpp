// hkDataArrayImpl: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkDataArrayImpl.h
#include "types/hkDataArrayImpl.h"
#include "types/Struct_140c5ac30.h"
#include "types/StructArrayImplementation.h"
#include "skd_ints.h"
// Opaque_140c62bd0_scratch: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c62bd0_scratch;
extern "C" long long hkDataArray_dtor(void* a);  // 140c5b120
extern "C" char* hkDataObject_Value_asArray(void* a, void* b);  // 140c5ac30
extern "C" char* hkDataObject_Value_asObject(void* a, void* b);  // 140c5ac60
extern "C" char* hkDataObject_Value_asVec(char* a, int b);  // 140c5ac90
extern "C" long long hkRefPtr_Release(void* a);  // 140c5aa10
extern "C" void hkDataObject_Value_asInt(void* a);  // 140c5abd0
extern "C" void hkDataObject_Value_asReal(void* a);  // 140c5abf0
extern "C" void hkDataObject_Value_asString(void* a);  // 140c5ac10

// sub_140c62bd0  name: hkDataArrayImpl::set  // src: LE_MAP (?set@hkDataArrayImpl@@QAEXHVValue@hkDataObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 7.4)
// sub_140c62bd0: dispatch on a virtual type code (vfunc +8) and forward the value via a second vfunc.
long long hkDataArrayImpl::set(unsigned slot /* src: GUESS (low) */, Struct_140c5ac30* source /* src: GUESS (low) */) {
    SKD_FN(140c62bd0);
    char* self /* src: GUESS (high) */ = (char*)this;
    Opaque_140c62bd0_scratch* scratch;  // src: GUESS (low)  // out-param temporary for the helper calls
    long long result;
    if (((*(int (**)(char*))(*(char**)self + 8))(self) & 0x20) != 0) {
        // flag bit 0x20 set: take the 64-bit payload path
        u64* value = (u64*)hkDataObject_Value_asArray(source, &scratch);  // src: GUESS (medium)
        (*(void (**)(char*, unsigned, unsigned long long))(*(char**)self + 0xC0))(self, slot, *value);
        return hkDataArray_dtor(&scratch);
    }
    int typeCode = (*(int (**)(char*))(*(char**)self + 8))(self)-1;  // src: GUESS (medium)
    switch (typeCode) {
    case 0:
    case 1: {
        char* vtable = *(char**)self;  // src: GUESS (high)
        unsigned intValue = ((unsigned (*)(char*))hkDataObject_Value_asInt)((char*)source);  // src: GUESS (low)
        result = (*(long long (**)(char*, unsigned, unsigned))(vtable + 0x90))(self, slot, intValue);
        break;
    }
    case 2: {
        char* vtable = *(char**)self;  // src: GUESS (high)
        float floatValue = ((float (*)(char*))hkDataObject_Value_asReal)((char*)source);  // src: GUESS (medium)
        result = (*(long long (**)(char*, unsigned, float))(vtable + 0x70))(self, slot, floatValue);
        break;
    }
    case 3:
    case 4:
    case 5:
    case 6: {
        int code = (*(int (**)(char*))(*(char**)self + 8))(self);  // src: GUESS (low)
        char* vtable = *(char**)self;  // src: GUESS (high)
        char* payload = hkDataObject_Value_asVec((char*)source, 4 * code - 0xC);  // src: GUESS (low)
        result = (*(long long (**)(char*, unsigned, char*))(vtable + 0x50))(self, slot, payload);
        break;
    }
    case 7:
    case 8: {
        u64* payloadRef = (u64*)hkDataObject_Value_asObject(source, &scratch);  // src: GUESS (low)
        (*(void (**)(char*, unsigned, unsigned long long))(*(char**)self + 0xB0))(self, slot, *payloadRef);
        result = hkRefPtr_Release(&scratch);
        break;
    }
    case 9: {
        char* vtable = *(char**)self;  // src: GUESS (high)
        char* payload = ((char* (*)(char*))hkDataObject_Value_asString)((char*)source);  // src: GUESS (low)
        result = (*(long long (**)(char*, unsigned, char*))(vtable + 0x60))(self, slot, payload);
        break;
    }
    default:
        return (unsigned)typeCode;
    }
    return result;
}
