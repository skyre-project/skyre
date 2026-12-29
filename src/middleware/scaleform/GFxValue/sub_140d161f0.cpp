// name: GASFunctionObject::GASFunctionObject_140d161f0  // src: GUESS (confidence: medium) (constructor with an environment: GASObject's, then the vtables of GASFunctionObject)
// sub_140d161f0: ctor thunk; runs base init, sets vptr at +0 and secondary vptr at +0x20, returns this
#include "types/GASObject.h"
#include "types/GVClass_141a28428.h"
#include "global_names.h"
extern "C" void** GASObject_ctor_10f50(GASObject* self, char* ctx);  // 140d10f50
extern "C" char DAT_141a28428[];
extern "C" char DAT_141a284b0[];
extern "C" void** sub_140d161f0(GVClass_141a28428* a1, char* a2) {
    GASObject_ctor_10f50(a1, a2);
    ((void**)a1)[0] = GASFunctionObject_vftable;
    a1->objectInterfaceVtable = GASFunctionObject_vftable_GASObjectInterface;
    return (void**)a1;
}
