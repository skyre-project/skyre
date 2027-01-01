// name: hkBinaryPackfileWriter::~hkBinaryPackfileWriter  // src: EXE (RTTI: slot 0 of hkBinaryPackfileWriter's vtable, the deleting destructor)
// sub_140c766b0: flag-driven dispatch on a1 via TLS object vtable slot +0x10; returns a1.
#include "types/hkBinaryPackfileWriter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" void hkBinaryPackfileWriter_dtor_75450(void** a);  // 140c75450

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkBinaryPackfileWriter* sub_140c766b0(hkBinaryPackfileWriter* self, unsigned flags) throw(...) {
    hkBinaryPackfileWriter_dtor_75450((void**)self);
    havok::FinishDelete(self, flags, 0x148);
    return self;
}
