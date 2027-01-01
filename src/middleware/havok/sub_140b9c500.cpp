// name: hkpSerializedAgentNnEntry::~hkpSerializedAgentNnEntry  // src: EXE (RTTI: slot 0 of hkpSerializedAgentNnEntry's vtable, the deleting destructor)
// sub_140b9c500: flag-gated dispatch on a[+8] word; forwards to TLS object vtable slot 0x10 or sub_141177a80.
#include "types/hkpSerializedAgentNnEntry.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkpSerializedAgentNnEntry_dtor_a68b0(hkpSerializedAgentNnEntry*, char);  // 140ba68b0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpSerializedAgentNnEntry* sub_140b9c500(hkpSerializedAgentNnEntry* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    hkpSerializedAgentNnEntry_dtor_a68b0(self, flags);
    havok::FinishDelete(self, flags, 0x170);
    return self;
}
