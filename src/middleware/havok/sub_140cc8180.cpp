// name: hkXmlLexAnalyzer::~hkXmlLexAnalyzer  // src: EXE (RTTI: slot 0 of hkXmlLexAnalyzer's vtable, the deleting destructor)
// hkBaseObject dtor/free path: base dtor, vptr set, optional free via TLS memory manager.
#include "types/hkXmlLexAnalyzer.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkParserBuffer_dtor_c08a0(void* p);  // 140cc08a0
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140cc8180(hkXmlLexAnalyzer* analyzerObj /* src: GUESS (high) */, unsigned freeFlags /* src: GUESS (high) */) throw(...) {
    hkXmlLexAnalyzer* self = analyzerObj;
    hkParserBuffer_dtor_c08a0(&self->buffer);
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(analyzerObj, freeFlags, 0x58);
    return analyzerObj;
}
