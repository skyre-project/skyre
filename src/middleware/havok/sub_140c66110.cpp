// name: hkDataObjectUtil::getExtraStorageSize  // src: GUESS (confidence: low) (the closest library function by callees, constants and strings (score 0.286))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c66110: sums 16-byte-aligned (count * elemSize) over children tagged 0x22.
#include "types/Struct_140ab1a50.h"
extern "C" int hkClass_getNumMembers(void* self);  // 140ab1b50
extern "C" void* hkClass_getMember_b19d0(void* self, int idx);  // 140ab19d0
extern "C" int hkClassMember_getArrayMemberSize_b0fc0(void* a);  // 140ab0fc0
extern "C" void* hkDataObject_at_5ad80(void* a, void* b, void* c);  // 140c5ad80
extern "C" void hkDataObject_Value_asArray(void* a, void* b);  // 140c5ac30
extern "C" void hkDataArray_dtor(char* a);  // 140c5b120
extern "C" void hkDataArray_getSize(char* a);  // 140c5b160

struct Opaque_140c66110_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c66110_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140c66110(Opaque_140c66110_a1* object /* src: GUESS (low) */, Opaque_140c66110_a2* dataObj /* src: GUESS (medium) */) {
    unsigned int sum = 0;
    for (int i = 0; i < hkClass_getNumMembers(object); ++i) {
        Struct_140ab1a50* memberInfo = (Struct_140ab1a50*)hkClass_getMember_b19d0(object, i);
        if (memberInfo->unk18 == 0x22) {
            char valueStorage[40];
            long long arrayHandle;
            void* memberVal = hkDataObject_at_5ad80(dataObj, valueStorage, memberInfo->unk00);
            hkDataObject_Value_asArray(memberVal, &arrayHandle);
            int arrayMemberSize = hkClassMember_getArrayMemberSize_b0fc0(memberInfo);
            int cnt = reinterpret_cast<int (*)(char*)>(hkDataArray_getSize)((char*)&arrayHandle);
            sum += (unsigned int)((cnt * arrayMemberSize + 0xF) & 0xFFFFFFF0);
            hkDataArray_dtor((char*)&arrayHandle);
        }
    }
    return sum;
}
