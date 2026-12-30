// name: hkClass_StoreSimpleValue  // src: GUESS (confidence: medium) (stores the type and copies the member's bytes into a typed union when the type is at most 0x40 bytes; hkClass::getDefault uses it)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <stdint.h>

namespace {
// Struct_140ab25b0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ab25b0_v6 {
    unsigned char _pad_0[0x10];
    unsigned short size;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ab25b0_v6) == 0x12, "Struct_140ab25b0_v6 layout");
}
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" char* hkClassMember_getClassMemberTypeProperties(char* a);  // 140ab1570
// sub_140ab25b0: look up record for id type; if size word <= 0x40 store id and copy size bytes from source into a1+0x10, return 0; else return 1.
extern "C" long long sub_140ab25b0(int* valueOut /* src: GUESS (medium) */, const void* source /* src: GUESS (high) */, int type /* src: GUESS (medium) */) {
    Struct_140ab25b0_v6* typeProperties = (Struct_140ab25b0_v6*)hkClassMember_getClassMemberTypeProperties((char*)(uintptr_t)(unsigned)type);
    if (typeProperties->size > 0x40u)
        return 1;
    *valueOut = type;
    hkString_memCpy((char*)(valueOut + 4), (char*)source, (char*)(intptr_t)(short)typeProperties->size);
    return 0;
}
