// name: hkXmlStreamParser::~hkXmlStreamParser  // src: EXE (RTTI: slot 0 of hkXmlStreamParser's vtable, the deleting destructor)
// sub_140cc1920: flag-gated init/dispatch on object at a1 (bit0 gate, bit2 alt path), returns a1.
#include "types/hkXmlStreamParser.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkXmlStreamParser_dtor_6e0e0(hkXmlStreamParser*);  // 140c6e0e0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkXmlStreamParser* sub_140cc1920(hkXmlStreamParser* parserObj /* src: GUESS (high) */, unsigned freeFlags /* src: GUESS (high) */) throw(...) {
    hkXmlStreamParser_dtor_6e0e0(parserObj);
    havok::FinishDelete(parserObj, freeFlags, 0xb8);
    return parserObj;
}
