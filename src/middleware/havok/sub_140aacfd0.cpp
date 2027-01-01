// name: hkStdioStreamReader::~hkStdioStreamReader  // src: EXE (RTTI: slot 0 of hkStdioStreamReader's vtable, the deleting destructor)
// sub_140aacfd0: calls sub_140aace50(self); if flags&1 forwards to sub_141177a80 (flags&4) or TLS manager vtbl+0x10 with size (word@+8, 0xFFFF->0x28); returns self.
#include "types/hkMemoryRouter.h"
#include "types/hkStdioStreamReader.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkStdioStreamReader_dtor_ace50(void* self);  // 140aace50

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkStdioStreamReader* sub_140aacfd0(hkStdioStreamReader* self, unsigned flags) throw(...) {
    hkStdioStreamReader_dtor_ace50(self);
    havok::FinishDelete(self, flags, 0x28);
    return self;
}
