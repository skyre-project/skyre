// name: hkbModifier::~hkbModifier  // src: EXE (RTTI: slot 0 of hkbModifier's vtable, the deleting destructor)
#include "types/hkbModifier.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkStringPtr_dtor(char* p);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(char* self);  // 140ad1a70

// Flag-driven cleanup of an object, with TLS-dispatched release for the default path.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbModifier* sub_140ae4470(hkbModifier* self /* src: GUESS (high) */, unsigned deleteFlags) throw(...) {
    hkStringPtr_dtor((char*)&self->name);
    hkbNode_dtor_d1a70((char*)self);
    havok::FinishDelete(self, deleteFlags, 0x50);
    return self;
}
