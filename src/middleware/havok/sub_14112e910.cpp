// name: hkpMoppDefaultAssembler::~hkpMoppDefaultAssembler  // src: EXE (RTTI: slot 0 of hkpMoppDefaultAssembler's vtable, the deleting destructor)
// sub_14112e910: flag-gated init/dispatch on a1 via TLS-held object vtable (size 125)
#include "types/hkpMoppDefaultAssembler.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void** hkpMoppDefaultAssembler_dtor_2b650(char* self);  // 14112b650

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpMoppDefaultAssembler* sub_14112e910(hkpMoppDefaultAssembler* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkpMoppDefaultAssembler_dtor_2b650((char*)self);
    havok::FinishDelete(self, deleteFlags, 0xa0);
    return self;
}
