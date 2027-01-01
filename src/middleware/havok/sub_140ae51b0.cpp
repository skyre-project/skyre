// name: hkbSenseHandleModifier::~hkbSenseHandleModifier  // src: EXE (RTTI: slot 0 of hkbSenseHandleModifier's vtable, the deleting destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
// Conditionally forwards a1 to a TLS-held vtable dispatch (or sub_141177a80) based on flag bits; returns a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbSenseHandleModifier.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkbSenseHandleModifier_dtor_e1240(__int64);  // 140ae1240

extern "C" hkbSenseHandleModifier* sub_140ae51b0(hkbSenseHandleModifier* self, unsigned flags) throw(...) {
    hkbSenseHandleModifier_dtor_e1240((__int64)self);
    havok::FinishDelete(self, flags, 0xe0);
    return self;
}
