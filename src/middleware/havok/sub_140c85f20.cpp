// name: hkpCapsuleTriangleAgent::~hkpCapsuleTriangleAgent  // src: EXE (RTTI: slot 0 of hkpCapsuleTriangleAgent's vtable, the deleting destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c85f20: hkBaseObject ctor/deleting-dtor: set vtable, then free or dispatch via TLS manager (flags DL).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpCapsuleTriangleAgent.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

extern "C" hkpCapsuleTriangleAgent* sub_140c85f20(hkpCapsuleTriangleAgent* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x38);
    return self;
}
