// name: GASGlobalContext::GetBuiltinClassRegistrar  // src: GUESS (confidence: medium) (looks a class name up in the table at +0x510 and returns its registration, dropping the name)
// sub_140d276a0: lookup in a1+0x510 table, then release *a2 refcount (+0x10) and return lookup result.
#include "types/GASGlobalContext.h"
#include "types/GASStringNode.h"

struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" long long GHashSetBase_GHashNode_GASString_GASClassRegistration_Get(char* self, long long* key);  // 140d27330

extern "C" long long sub_140d276a0(GASGlobalContext* self, long long* className /* src: GUESS (medium) */) {
    long long r = GHashSetBase_GHashNode_GASString_GASClassRegistration_Get((char*)&self->BuiltinClassesRegistry, className);
    GASStringNode* o = (GASStringNode*)*className;
    if (r) {
        if (--o->RefCount == 0)
            GASStringNode_ReleaseNode((Obj*)o);
        return r;
    }
    if (--o->RefCount == 0)
        GASStringNode_ReleaseNode((Obj*)o);
    return 0;
}
