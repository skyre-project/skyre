// name: hkStaticClassNameRegistry::getClassByName  // src: HAVOK_SDK (vtable slot 0x4 of hkStaticClassNameRegistry, declared by hkClassNameRegistry: hkClass* getClassByName(const char* className))
#include "types/hkClass.h"
#include "types/hkStaticClassNameRegistry.h"
extern "C" void hkStaticClassNameRegistry_checkIfReady(hkStaticClassNameRegistry* a);  // 140b32560
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" int hkString_strCmp(void* a, unsigned long long b);  // 140aa58f0

struct Opaque_140b323f0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkClass* /* src: LE_MAP */ sub_140b323f0(hkStaticClassNameRegistry* self /* src: GUESS (medium) */, Opaque_140b323f0_a2* className /* name src: FO4_PDB */) {
    hkStaticClassNameRegistry_checkIfReady(self);
    unsigned long long* v4 = (unsigned long long*)self->classes;
    int edi = 0;
    if (!*v4)
        return nullptr;
    unsigned long long rbx = 0;
    unsigned long long rcx = 0;
    for (;;) {
        unsigned long long nameHash = hkClass_getName((char*)v4[rcx]);
        int r = hkString_strCmp(className, nameHash);
        v4 = (unsigned long long*)self->classes;
        if (r == 0)
            break;
        ++rbx;
        ++edi;
        rcx = rbx;
        if (!v4[rbx])
            return nullptr;
    }
    return (hkClass*)(v4[edi]);
}
