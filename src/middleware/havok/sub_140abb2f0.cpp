// name: hkBsdSocket::~hkBsdSocket  // src: EXE (RTTI: slot 0 of hkBsdSocket's vtable, the deleting destructor)
// sub_140abb2f0: ref-release-style dispatch on flag bits, with TLS-held manager vtable call
#include "types/hkBsdSocket.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkBsdSocket_dtor_baad0(void* p);  // 140abaad0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkBsdSocket* sub_140abb2f0(hkBsdSocket* self, unsigned flags) throw(...) {
    hkBsdSocket_dtor_baad0(self);
    havok::FinishDelete(self, flags, 0x48);
    return self;
}
