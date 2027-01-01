// name: hkpBallSocketChainData::~hkpBallSocketChainData  // src: EXE (RTTI: slot 0 of hkpBallSocketChainData's vtable, the deleting destructor)
// sub_140b76dd0: flag-gated call through TLS-held object vtable slot 0x10 (or sub_141177a80 when bit 2 set); returns this.
#include "types/hkMemoryAllocator.h"
#include "types/hkpBallSocketChainData.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" void hkpBallSocketChainData_dtor_768a0(hkpBallSocketChainData*);  // 140b768a0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpBallSocketChainData* sub_140b76dd0(hkpBallSocketChainData* self, unsigned flags) throw(...) {
    hkpBallSocketChainData_dtor_768a0(self);
    havok::FinishDelete(self, flags, 0x50);
    return self;
}
