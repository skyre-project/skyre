// name: hkDataWorldDict::findObject  // src: HAVOK_SDK (vtable slot 0xa of hkDataWorldDict, declared by hkDataWorld)
// sub_140c5ce60: calls sub_140c5a8f0(a2, *a3) and returns a2.
#include "types/hkDataWorldDict.h"
extern "C" char* hkRefPtr_ctor(char* a, char* b);  // 140c5a8f0

extern "C" void* sub_140c5ce60(hkDataWorldDict* a1, void* a2, void** a3) {
    hkRefPtr_ctor((char*)a2, (char*)*a3);
    return a2;
}
