// name: hkxEnvironment::getVariableValue  // src: HAVOK_SDK (identical code 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared char const * hkxEnvironment::getVariableValue(char const *)const)
#include <stdint.h>

namespace {
// Struct_140ca23e0_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ca23e0_data_el {
    unsigned char _pad_0[0x8];
    unsigned long long taggedPointer;  // 08  src: GUESS (low)
};
}
struct Arr {
    char pad[0x10];
    char* data;
};
extern "C" int hkxEnvironment_findVariableByName(Arr* a, const char* key);  // 140ca28e0
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140ca23e0(Arr* a, const char* key) {
    int varIdx = hkxEnvironment_findVariableByName(a, key);
    if (varIdx == -1)
        return 0;
    return ((Struct_140ca23e0_data_el*)a->data)[varIdx].taggedPointer & 0xFFFFFFFFFFFFFFFEULL;
}
