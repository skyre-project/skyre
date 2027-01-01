// name: hkbCharacterSteppedInfo::~hkbCharacterSteppedInfo  // src: EXE (RTTI: slot 0 of hkbCharacterSteppedInfo's vtable, the deleting destructor)
// Resolves this object's TLS-owned vtable dispatch (+0x58 slot, vfunc +0x10) for the given flags; returns a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbCharacterSteppedInfo.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkbCharacterSteppedInfo_dtor_d1520(hkbCharacterSteppedInfo* p);  // 1410d1520

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbCharacterSteppedInfo* sub_1410d1c80(hkbCharacterSteppedInfo* self /* src: GUESS (high) */, unsigned freeFlags /* src: GUESS (high) */) throw(...) {
    hkbCharacterSteppedInfo_dtor_d1520(self);
    havok::FinishDelete(self, freeFlags, 0x70);
    return self;
}
