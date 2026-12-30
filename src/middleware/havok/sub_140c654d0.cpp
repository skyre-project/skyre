// name: hkDataArrayNative::getClass  // src: HAVOK_SDK (vtable slot 0x6 of hkDataArrayNative, declared by hkDataArrayImpl: hkDataClassImpl* getClass())
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c654d0: if (a1->+0x30) return vt(a1->+0x10)[0x48](a1->+0x10, sub_140ab16c0(a1->+0x30)); else 0
#include "types/hkDataArrayNative.h"
#include "types/hkDataClassImpl.h"

extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0

extern "C" hkDataClassImpl* /* src: LE_MAP */ sub_140c654d0(hkDataArrayNative* self /* src: GUESS (medium) */) {
    char* unk30 = (char*)self->elementClass;
    if (!unk30)
        return nullptr;
    char* vt = *(char**)(self->world);
    unsigned long long className = hkClass_getName(unk30);
    char* obj = (char*)self->world;
    return (hkDataClassImpl*)((*(unsigned long long (**)(void*, unsigned long long))(vt + 0x48))(obj, className));
}
