// name: hkCpuJobThreadPool::~hkCpuJobThreadPool  // src: EXE (RTTI: slot 0 of hkCpuJobThreadPool's vtable, the deleting destructor)
#include "types/hkCpuJobThreadPool.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkCpuJobThreadPool_dtor_e4df0(hkCpuJobThreadPool*, char);  // 1410e4df0

// Clears/rebinds an object through its TLS-held dispatcher (sub_1410e54a0).
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkCpuJobThreadPool* sub_1410e54a0(hkCpuJobThreadPool* self /* src: GUESS (high) */, unsigned freeFlags /* src: GUESS (high) */) throw(...) {
    hkCpuJobThreadPool_dtor_e4df0(self, freeFlags);
    havok::FinishDelete(self, freeFlags, 0x340);
    return self;
}
