// name: hkDataWorldCloner::cloneMember  // src: GUESS (confidence: medium) (copies one member into the target object: arrays, tuples and single values by the type flags)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cbe2c0: flag-dispatched pair/value combine (0x20 / 0x10 / default paths).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140cbe2c0_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cbe2c0_a4 {
    void* memberName;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int flags;  // 10  src: GUESS (low)
    unsigned char _pad_14[0xC];
    int tupleCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140cbe2c0_a4) == 0x28, "Struct_140cbe2c0_a4 layout");
}

extern "C" char* hkDataObject_Value_asArray(char* valueRef, char* array);  // 140c5ac30
// arity: both forward rdx and r8 into a virtual call; retail sets rdx = &v21 and r8 = *(void**)a4 once at the entry
// (+0x1c mov r8,[r9]; +0x22 lea rdx,[rbp-0x20]) and they stay live to each of these calls.
extern "C" long long hkDataObject_at_5ad50(void** self, long long a2, void* name);  // 140c5ad50
extern "C" long long hkDataObject_at_5ad80(void** self, long long valueOut, void* name);  // 140c5ad80
extern "C" char* hkDataObject_getClass(char** implRef, char* a2);  // 140c5ae00
extern "C" char* sub_140c5b450(char* a);
extern "C" char* hkDataObject_ctor_5b100(char* a, char* b);  // 140c5b100
extern "C" void hkDataArray_getSize(char* a);  // 140c5b160
extern "C" void sub_140c5b180(char* a);
extern "C" void hkDataClass_dtor();  // 140c5b3e0
extern "C" char* hkDataArray_dtor(char* a);  // 140c5b120
extern "C" void hkDataWorldCloner_copyArray(void* a, char* b, char* c, int d);  // 140cbdcf0
extern "C" long long CopyValue_bed30(void* self, char* to, char* from);  // 140cbed30

struct Opaque_140cbe2c0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140cbe2c0(Opaque_140cbe2c0_a1* clonerObj /* src: GUESS (low) */, char* object /* src: GUESS (low) */, char* sourceObject /* src: GUESS (medium) */, Struct_140cbe2c0_a4* memberInfo /* src: GUESS (medium) */) {
    __m128i arrayBuf, memberHandle;
    char buffer[16];
    long long arrayHandle;
    unsigned flags = memberInfo->flags;
    if (flags & 0x20) {
        char* r9 = (char*)hkDataObject_at_5ad80((void**)sourceObject, (long long)&memberHandle, memberInfo->memberName);
        hkDataObject_Value_asArray(r9, (char*)&arrayBuf);
        char* r10 = hkDataObject_getClass((char**)object, (char*)&memberHandle);
        char* o = sub_140c5b450(r10);
        char* res = (*(char* (**)(char*, char*, char*))(*(char**)o + 0x28))(o, object, (char*)memberInfo);
        hkDataObject_ctor_5b100((char*)&arrayHandle, res);
        ((void (*)(char*))hkDataClass_dtor)((char*)&memberHandle);
        ((void (*)(char*, int))sub_140c5b180)((char*)&arrayHandle, memberInfo->tupleCount);
        hkDataWorldCloner_copyArray(clonerObj, (char*)&arrayHandle, (char*)&arrayBuf, memberInfo->tupleCount);
        hkDataArray_dtor((char*)&arrayHandle);
        return (long long)hkDataArray_dtor((char*)&arrayBuf);
    } else if (flags & 0x10) {
        char* r9 = (char*)hkDataObject_at_5ad80((void**)sourceObject, (long long)&memberHandle, memberInfo->memberName);
        hkDataObject_Value_asArray(r9, (char*)&arrayHandle);
        char* r15 = hkDataObject_getClass((char**)object, (char*)&memberHandle);
        char* o = sub_140c5b450(r15);
        char* res = (*(char* (**)(char*, char*, char*))(*(char**)o + 0x28))(o, object, (char*)memberInfo);
        hkDataObject_ctor_5b100((char*)&arrayBuf, res);
        ((void (*)(char*))hkDataClass_dtor)((char*)&memberHandle);
        int t1 = ((int (*)(char*))hkDataArray_getSize)((char*)&arrayHandle);
        ((void (*)(char*, int))sub_140c5b180)((char*)&arrayBuf, t1);
        int t2 = ((int (*)(char*))hkDataArray_getSize)((char*)&arrayHandle);
        hkDataWorldCloner_copyArray(clonerObj, (char*)&arrayBuf, (char*)&arrayHandle, t2);
        hkDataArray_dtor((char*)&arrayBuf);
        return (long long)hkDataArray_dtor((char*)&arrayHandle);
    } else {
        hkDataObject_at_5ad50((void**)object, (long long)&memberHandle, memberInfo->memberName);
        arrayBuf = memberHandle;
        char* srcValue = (char*)hkDataObject_at_5ad80((void**)sourceObject, (long long)buffer, memberInfo->memberName);
        return CopyValue_bed30(clonerObj, (char*)&arrayBuf, srcValue);
    }
}
