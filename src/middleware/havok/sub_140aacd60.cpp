// name: hkBufferedStreamWriter::~hkBufferedStreamWriter  // src: EXE (RTTI: slot 0 of hkBufferedStreamWriter's vtable, the deleting destructor)
// sub_140aacd60: flag-driven dispatch on object at a1 (TLS-value vtable call or sub_141177a80).
#include "types/hkBufferedStreamWriter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkBufferedStreamWriter_dtor_ac9a0(hkBufferedStreamWriter* p);  // 140aac9a0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkBufferedStreamWriter* sub_140aacd60(hkBufferedStreamWriter* self, unsigned flags) throw(...) {
    hkBufferedStreamWriter_dtor_ac9a0(self);
    havok::FinishDelete(self, flags, 0x30);
    return self;
}
