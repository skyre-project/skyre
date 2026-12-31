// name: GASPrototype<GASTextSnapshotObject, GASEnvironment>::GASPrototype<GASTextSnapshotObject, GASEnvironment>  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.231, 3 matched callees agree; declared GASPrototype<GASTextSnapshotObject,GASEnvironment>::GASPrototype<GASTextSnapshotObject,GASEnvironment>(GASStringContext *,GASObject *,GASFunctionRef const &))
// Makes the prototype of ActionScript's TextSnapshot.
#include "gfx_prototypes.h"

extern "C" gfx::TextSnapshotPrototype* sub_140dcfc80(gfx::TextSnapshotPrototype* self, gfx::StringContext* strings, void* prototype,
                                       const gfx::FunctionRef* constructor) {
    return gfx::ConstructTextSnapshotPrototype<gfx::kCallSetPrototype>(self, strings, prototype, constructor);
}
