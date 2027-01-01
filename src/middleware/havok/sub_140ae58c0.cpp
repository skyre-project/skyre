// name: hkbTransformVectorModifierInternalState::~hkbTransformVectorModifierInternalState  // src: EXE (RTTI: slot 0 of hkbTransformVectorModifierInternalState's vtable, the deleting destructor)
#include "types/hkMemoryRouter.h"
#include "types/hkbTransformVectorModifierInternalState.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

extern "C" hkbTransformVectorModifierInternalState* sub_140ae58c0(hkbTransformVectorModifierInternalState* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x20);
    return self;
}
