// name: hkxTextureInplace::~hkxTextureInplace  // src: EXE (RTTI: slot 0 of hkxTextureInplace's vtable, the deleting destructor)
#include "types/hkpSimulationIsland.h"
#include "types/hkReferencedObject.h"
#include "types/hkxTextureInplace.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void* hkxTextureInplace_dtor_48250(hkxTextureInplace*);  // 140c48250

// Flag-gated dispatch: runs helper, then forwards to TLS object's vtable slot +0x10 with a1 and size (0xFFFF -> 0x38).
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkxTextureInplace* sub_140c49120(hkxTextureInplace* self, unsigned flags) throw(...) {
    hkxTextureInplace_dtor_48250(self);
    havok::FinishDelete(self, flags, 0x38);
    return self;
}
