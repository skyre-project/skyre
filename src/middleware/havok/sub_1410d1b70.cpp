// name: hkbCharacterInfo::~hkbCharacterInfo  // src: EXE (RTTI: slot 0 of hkbCharacterInfo's vtable, the deleting destructor)
// sub_1410d1b70: hkBaseObject ctor; sets vtable, then frees (flag&4) or dispatches via TLS object vtbl+0x10.
#include "types/hkbCharacterInfo.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_1410d1b70(long long objAddr /* src: GUESS (high) */, unsigned freeFlags /* src: GUESS (high) */) throw(...) {
    hkbCharacterInfo* self = (hkbCharacterInfo*)objAddr;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete((void*)objAddr, freeFlags, 0x20);
    return objAddr;
}
