// name: hkNativeFileSystem::~hkNativeFileSystem  // src: EXE (RTTI: slot 0 of hkNativeFileSystem's vtable, the deleting destructor)
// hkBaseObject::~hkBaseObject-style release: reset vtable, free via TLS allocator (flags&1), or sub_141177a80 (flags&4)
#include "types/hkNativeFileSystem.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkNativeFileSystem* sub_1403fe990(hkNativeFileSystem* self, unsigned flags) noexcept {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x10);
    return self;
}
