// name: GASLoadVarsObject::SetMember  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.962, 2 matched callees agree; declared bool GASLoadVarsObject::SetMember(GASEnvironment *,GASString const &,GASValue const &,GASPropFlags const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d88860: forwards to sub_140d14290(a1, a2+0xf0, a3, 0), then returns sub_140d13d30(a1, a2, a3, a4, &flag) with flag=0.
#include "types/GASValue.h"
#include "types/GASString.h"
#include "types/GASLoadVarsObject.h"
#include "types/GASEnvironment.h"
extern "C" void GASObject_SetMemberFlags(void*, void*, void*, void*);  // 140d14290
extern "C" char GASObject_SetMember(void*, void*, void*, void*, char*);  // 140d13d30

extern "C" char sub_140d88860(GASLoadVarsObject* self, GASEnvironment* environment, GASString* name, GASValue* value) {
    char propertyFlags;
    GASObject_SetMemberFlags(self, &environment->StringContext_pContext, name, nullptr);
    propertyFlags = 0;
    return GASObject_SetMember(self, environment, name, value, &propertyFlags);
}
