// name: hkDataObjectNative::getClass  // src: HAVOK_SDK (vtable slot 0x2 of hkDataObjectNative, declared by hkDataObjectImpl: hkDataClassImpl* getClass())
// sub_140c65520: if a1->+0x18 is set, forward sub_140ab16c0(a1->+0x18) to vfunc+0x48 of a1->+0x20; else return 0.
#include "types/hkDataClassImpl.h"

namespace {
// Struct_140c65520_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c65520_a1 {
    unsigned char _pad_0[0x18];
    void* classNode;                        // 18  src: GUESS (low)
    void* classRegistry;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140c65520_a1) == 0x28, "Struct_140c65520_a1 layout");
}
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" hkDataClassImpl* /* src: LE_MAP */ sub_140c65520(Struct_140c65520_a1* lookupCtx /* src: GUESS (low) */) {
    char* classNode = (char*)lookupCtx->classNode;
    if (!classNode)
        return nullptr;
    char* vt = *(char**)lookupCtx->classRegistry;
    unsigned long long r = hkClass_getName(classNode);
    return (hkDataClassImpl*)((*(unsigned long long (**)(void*, unsigned long long))(vt + 0x48))(lookupCtx->classRegistry, r));
}
