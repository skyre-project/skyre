// name: hkbLinkedSymbolInfo::~hkbLinkedSymbolInfo  // src: EXE (RTTI: slot 0 of hkbLinkedSymbolInfo's vtable, the deleting destructor)
#include "types/hkbLinkedSymbolInfo.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkbLinkedSymbolInfo_dtor_d15c0(hkbLinkedSymbolInfo*, unsigned int);  // 1410d15c0

// Conditional release/dispatch of a TLS-bound object; returns a1.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbLinkedSymbolInfo* sub_1410d1d90(hkbLinkedSymbolInfo* self, unsigned flags) throw(...) {
    hkbLinkedSymbolInfo_dtor_d15c0(self, flags);
    havok::FinishDelete(self, flags, 0x30);
    return self;
}
