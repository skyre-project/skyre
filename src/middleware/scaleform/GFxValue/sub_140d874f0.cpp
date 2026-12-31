// name: GASLoadVarsProto::GASLoadVarsProto  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.222, 2 matched callees agree; declared GASLoadVarsProto::GASLoadVarsProto(GASStringContext *,GASObject *,GASFunctionRef const &))
// Makes the prototype of ActionScript's LoadVars.
#include "gfx_prototypes.h"

extern "C" gfx::LoadVarsPrototype* sub_140d874f0(gfx::LoadVarsPrototype* self, gfx::StringContext* strings, void* prototype,
                                       const gfx::FunctionRef* constructor) {
    return gfx::ConstructLoadVarsPrototype<gfx::kCallSetPrototype>(self, strings, prototype, constructor);
}
