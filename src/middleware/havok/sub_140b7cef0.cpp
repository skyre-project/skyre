// name: hkpBroadPhaseBorder::~hkpBroadPhaseBorder  // src: EXE (RTTI: slot 0 of hkpBroadPhaseBorder's vtable, the deleting destructor)
#include "types/hkpBroadPhaseBorder.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" __int64 hkpBroadPhaseBorder_dtor_7c950(hkpBroadPhaseBorder*);  // 140b7c950

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpBroadPhaseBorder* sub_140b7cef0(hkpBroadPhaseBorder* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    unsigned int allocSize;
    hkpBroadPhaseBorder_dtor_7c950(self);
    havok::FinishDelete(self, flags, 0x78);
    return self;
}
