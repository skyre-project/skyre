// name: hkpSphereSphereAgent::~hkpSphereSphereAgent  // src: EXE (RTTI: slot 0 of hkpSphereSphereAgent's vtable, the deleting destructor)
// hkBaseObject ctor / scalar-delete helper (sub_140c81b30): sets vptr, optional free or TLS-manager vcall
#include "types/hkpSphereSphereAgent.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpSphereSphereAgent* sub_140c81b30(hkpSphereSphereAgent* self, unsigned flags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x20);
    return self;
}
