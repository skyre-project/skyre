// name: hkpSimpleMeshShape::~hkpSimpleMeshShape  // src: EXE (RTTI: slot 0 of hkpSimpleMeshShape's vtable, the deleting destructor)
// Conditional state-transition helper: optional sub_141128560, then either sub_141177a80(a1,0x68) or a TLS-dispatched vtable call with the entry's 16-bit id (0xFFFF -> 0x68).
#include "types/hkpSimpleMeshShape.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkpSimpleMeshShape_dtor_28560(hkpSimpleMeshShape*);  // 141128560

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpSimpleMeshShape* sub_141128640(hkpSimpleMeshShape* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    unsigned int edi;
    hkpSimpleMeshShape_dtor_28560(self);
    havok::FinishDelete(self, deleteFlags, 0x68);
    return self;
}
