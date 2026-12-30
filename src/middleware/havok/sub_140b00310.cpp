// name: hkbTransitionEffect::needSelfTransition  // src: LE_MAP (?needSelfTransition@hkbTransitionEffect@@IAE_NABVhkbContext@@PAVhkbGenerator@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b00310: walk a3->+0x50 chain while manager query yields sentinel DAT_14325d1b0/DAT_14325cbc0, then tail-call sub_140acaf10.
#include "types/hkClass.h"
#include "types/hkVtableClassRegistry.h"
#include "types/hkBuiltinTypeRegistry.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b00310_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b00310_a3 {
    unsigned char _pad_0[0x50];
    unsigned long long wrappedGenerator;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b00310_a3) == 0x58, "Struct_140b00310_a3 layout");
}
extern "C" bool hkbContext_IsNodeActive(void* a1, unsigned long long key, void* a3);  // 140acaf10
extern "C" void* DAT_143260f70;
extern "C" char DAT_14325d1b0[];
extern "C" char DAT_14325cbc0[];

struct Opaque_140b00310_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" bool sub_140b00310(void* self, Opaque_140b00310_a2* context, Struct_140b00310_a3* toGenerator) {
    (void)self;
    hkClass* generatorClass;
    for (;;) {
        for (;;) {
            void* obj = hkSingleton_hkBuiltinTypeRegistry_s_instance;
            hkVtableClassRegistry* vtableClassRegistry = ((hkBuiltinTypeRegistry*)obj)->getVtableClassRegistry();
            generatorClass = vtableClassRegistry->getClassFromVirtualInstance(toGenerator);
            if (generatorClass != (void*)DAT_14325d1b0)
                break;
            toGenerator = (Struct_140b00310_a3*)toGenerator->wrappedGenerator;
        }
        if (generatorClass != (void*)hkbBehaviorReferenceGeneratorClass)
            break;
        toGenerator = (Struct_140b00310_a3*)toGenerator->wrappedGenerator;
    }
    return hkbContext_IsNodeActive(context, (unsigned long long)toGenerator, 0);
}
