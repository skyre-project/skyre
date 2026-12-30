// name: hkDataClassNative::getParent  // src: HAVOK_SDK (vtable slot 0x4 of hkDataClassNative, declared by hkDataClassImpl: hkDataClassImpl* getParent())
// sub_140c65710: if sub_140ab16d0(this->+0x10) is non-null, tail-dispatch vtbl[+0x48] of this->+0x18 with sub_140ab16c0(result); else return it.
#include "types/hkDataClassNative.h"
#include "types/hkDataClassImpl.h"

extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" unsigned long long hkClass_getParent_b16d0(char* a);  // 140ab16d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkDataClassImpl* /* src: LE_MAP */ sub_140c65710(hkDataClassNative* nativeCls /* src: GUESS (medium) */) {
    unsigned long long result = hkClass_getParent_b16d0((char*)nativeCls->unk10);
    if (result) {
        char* vt = *(char**)(nativeCls->classRegistry);
        unsigned long long parentName = hkClass_getName((char*)result);
        return (hkDataClassImpl*)((*(unsigned long long (**)(void*, unsigned long long))(vt + 0x48))(nativeCls->classRegistry, parentName));
    }
    return (hkDataClassImpl*)result;
}
