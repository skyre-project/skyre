// name: hkObjectWriter::~hkObjectWriter  // src: EXE (RTTI: slot 0 of hkObjectWriter's vtable, the deleting destructor)
// hkBaseObject vtable set + flag-driven release/dispatch via TLS allocator (sub_140cba3d0)
#include "types/hkObjectWriter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140cba3d0(hkObjectWriter* writerObj /* src: GUESS (high) */, unsigned freeFlags /* src: GUESS (high) */) throw(...) {
    hkObjectWriter* self = writerObj;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(writerObj, freeFlags, 0x10);
    return writerObj;
}
