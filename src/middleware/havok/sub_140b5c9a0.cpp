// name: hkpContactMgr::~hkpContactMgr  // src: COMMONLIB (vtable slot 0x0: ~hkpContactMgr() override)
#include "types/hkpContactMgr.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpContactMgr* sub_140b5c9a0(hkpContactMgr* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x18);
    return self;
}
