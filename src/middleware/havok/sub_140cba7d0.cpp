// name: hkMemoryStreamReader::~hkMemoryStreamReader  // src: EXE (RTTI: slot 0 of hkMemoryStreamReader's vtable, the deleting destructor)
// sub_140cba7d0: flag-driven dispatch on a1 via TLS object vtable slot 0x10; returns a1.
#include "types/hkMemoryStreamReader.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void* hkMemoryStreamReader_dtor_ba570(void* p);  // 140cba570

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkMemoryStreamReader* sub_140cba7d0(hkMemoryStreamReader* readerObj /* src: GUESS (high) */, unsigned freeFlags /* src: GUESS (high) */) throw(...) {
    hkMemoryStreamReader_dtor_ba570(readerObj);
    havok::FinishDelete(readerObj, freeFlags, 0x28);
    return readerObj;
}
