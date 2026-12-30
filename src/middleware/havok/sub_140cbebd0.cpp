// name: hkDataWorldCloner::cloneArrayItem  // src: GUESS (confidence: medium) (copies one array item into the target array, by its type)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cbebd0: switch on sub_140c5b0d0(a3)-1 and dispatch to per-case helpers
#include <stdint.h>
extern "C" int hkDataArray_CallVirtualSlot1(char* a);  // 140c5b0d0
extern "C" unsigned hkDataArray_Value_asInt(char* a);  // 140c5afb0
extern "C" void sub_140c5aec0(void* a, char* b);
extern "C" void hkDataArray_Value_asReal(char* a);  // 140c5aff0
extern "C" void hkDataArray_Value_assign_5af00(void* a, float f);  // 140c5af00
extern "C" uintptr_t hkDataArray_Value_asVec(char* a, unsigned b);  // 140c5b0b0
extern "C" void hkDataArray_Value_setVec(void* a, uintptr_t b, unsigned c);  // 140c5b0e0
extern "C" char* hkDataArray_Value_asObject(char* a, char* b);  // 140c5b010
extern "C" char* hkDataWorldCloner_cloneObject(void* a, char* b, char* c);  // 140cbea60
extern "C" void hkDataArray_Value_assign(void* a, char* b);  // 140c5af50
extern "C" void hkRefPtr_Release(char* a);  // 140c5aa10
extern "C" char* hkDataArray_Value_asString(char* a);  // 140c5b090
extern "C" void hkDataArray_Value_assign_const_char(void* a, char* b);  // 140c5af70

struct Opaque_140cbebd0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140cbebd0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_140cbebd0(Opaque_140cbebd0_a1* object /* src: GUESS (low) */, Opaque_140cbebd0_a2* dstValue /* src: GUESS (low) */, char* element /* src: GUESS (medium) */) {
    __int64 result = 0;
    __int64 objScratch[3];
    __int64 cloneHandle;
    int r = hkDataArray_CallVirtualSlot1(element) - 1;
    switch (r) {
    case 0:
    case 1: {
        unsigned itemIndex = hkDataArray_Value_asInt(element);
        sub_140c5aec0(dstValue, (char*)(uintptr_t)itemIndex);
        break;
    }
    case 2: {
        float f = ((float (*)(char*))hkDataArray_Value_asReal)(element);
        hkDataArray_Value_assign_5af00(dstValue, f);  // retail xmm1 = the float read from element
        break;
    }
    case 3:
    case 4:
    case 5:
    case 6: {
        int v = hkDataArray_CallVirtualSlot1(element);
        unsigned ebx = v * 4 - 12;
        uintptr_t w = hkDataArray_Value_asVec(element, ebx);
        hkDataArray_Value_setVec(dstValue, w, ebx);
        break;
    }
    case 7:
    case 8: {
        char* sourceItem = hkDataArray_Value_asObject(element, (char*)objScratch);
        char* clonedItem = hkDataWorldCloner_cloneObject(object, (char*)&cloneHandle, sourceItem);
        hkDataArray_Value_assign(dstValue, clonedItem);
        hkRefPtr_Release((char*)&cloneHandle);
        hkRefPtr_Release((char*)objScratch);
        break;
    }
    case 9: {
        char* itemText = hkDataArray_Value_asString(element);
        hkDataArray_Value_assign_const_char(dstValue, itemText);
        break;
    }
    default:
        result = (unsigned)r;
        break;
    }
    return result;
}
