// name: hkErrStream::~hkErrStream  // src: EXE (RTTI: slot 0 of hkErrStream's vtable, the deleting destructor)
// sub_140aa70c0: flag-driven release/dispatch on self via TLS-held allocator vtable
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkErrStream.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkErrStream* sub_140aa70c0(hkErrStream* self, unsigned flags) throw(...) {
    hkOstream_dtor_aeed0((void**)self);
    havok::FinishDelete(self, flags, 0x18);
    return self;
}
