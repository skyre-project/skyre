// name: hkSerializeDeprecated::~hkSerializeDeprecated  // src: EXE (RTTI: slot 0 of hkSerializeDeprecated's vtable, the deleting destructor)
// hkBaseObject ctor/dtor-style routine: set vptr; optional free; else dispatch via TLS object vtbl[+0x10]
#include "types/hkSerializeDeprecated.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkSerializeDeprecated* sub_140c79280(hkSerializeDeprecated* self /* src: GUESS (high) */, unsigned freeFlags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, freeFlags, 0x10);
    return self;
}
