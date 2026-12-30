// name: hkbNode::cloneNode  // src: LE_MAP (?cloneNode@hkbNode@@UBEPAV1@AAVhkbBehaviorGraph@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140adbdd0: TLS-pooled object acquire/init keyed by a1, returns the new object.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbNode.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140adbdd0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140adbdd0_v6 {
    unsigned char _pad_0[0x8];
    unsigned short objSize;               // 08  src: GUESS (low)
    unsigned short referenceCount;               // 0A  src: GUESS (low) (field of hkbNode)
    unsigned char _pad_C[0x2C];
    unsigned char name[0xA];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkbNode)
    unsigned char cloneState;                // 42  src: GUESS (low) (field of hkbNode)
    unsigned char _pad_43[0x1];
};
static_assert(sizeof(Struct_140adbdd0_v6) == 0x44, "Struct_140adbdd0_v6 layout");
}

extern "C" char* DAT_143260f70;
extern "C" unsigned int DAT_14325a844;

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" void* hkStringPtr_assign_a7820(void* self, unsigned long long* p);  // 140aa7820
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" unsigned int hkClass_getObjectSize(char* a);  // 140ab1cb0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_140adbdd0(hkbNode* self) {
    char* classRegistry = (*(char* (**)(char*))(*(char**)hkSingleton_hkBuiltinTypeRegistry_s_instance + 0x28))(hkSingleton_hkBuiltinTypeRegistry_s_instance);
    char* classInfo = (*(char* (**)(char*, char*))(*(char**)classRegistry + 0x20))(classRegistry, (char*)self);
    unsigned int objSize = hkClass_getObjectSize(classInfo);
    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* o = tv->heap;
    Struct_140adbdd0_v6* result = (Struct_140adbdd0_v6*)(char*)o->blockAlloc(objSize);
    hkString_memCpy((char*)result, (char*)self, (char*)(unsigned long long)objSize);
    char* b = (char*)&result->name;
    if (b)
        hkStringPtr_ctor_a76c0(b);
    hkStringPtr_assign_a7820(&result->name, (unsigned long long*)&self->name);
    char* typeRegistry = (*(char* (**)(char*))(*(char**)hkSingleton_hkBuiltinTypeRegistry_s_instance + 0x18))(hkSingleton_hkBuiltinTypeRegistry_s_instance);
    char* registryVtable = *(char**)typeRegistry;
    unsigned long long className = hkClass_getName(classInfo);
    (*(void (**)(char*, char*, unsigned long long))(registryVtable + 0x20))(typeRegistry, (char*)result, className);
    result->objSize = objSize;
    result->referenceCount = 1;
    result->cloneState = 2;
    char* variableBindingSet = (char*)self->variableBindingSet;
    self->cloneState = 1;
    if (variableBindingSet)
        hkReferencedObject_AddReference(variableBindingSet);
    return (char*)result;
}
