// name: hkbBehaviorClient::~hkbBehaviorClient  // src: EXE (RTTI: slot 0 of hkbBehaviorClient's vtable, the deleting destructor)
// Deleting-dtor style: run dtor, then free via scrap-heap or TLS allocator vfunc based on flags
#include "types/hkbBehaviorClient.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkbBehaviorClient_dtor_04690(void*);  // 141104690

extern "C" hkbBehaviorClient* sub_141106d90(hkbBehaviorClient* self /* src: GUESS (high) */, unsigned freeFlags /* src: GUESS (high) */) throw(...) {
    hkbBehaviorClient_dtor_04690(self);
    havok::FinishDelete(self, freeFlags, 0x80);
    return self;
}
