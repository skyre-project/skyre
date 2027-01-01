// name: hkXmlTagfileReader::~hkXmlTagfileReader  // src: EXE (RTTI: slot 0 of hkXmlTagfileReader's vtable, the deleting destructor)
// sub_140c2bd10: hkBaseObject ctor; if flag bit0 set, either frees via sub_141177a80 (bit2) or dispatches vslot 2 on the TLS-held manager.
#include "types/hkMemoryAllocator.h"
#include "types/hkXmlTagfileReader.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

extern "C" hkXmlTagfileReader* sub_140c2bd10(hkXmlTagfileReader* reader /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    *(void**)reader = hkBaseObject_vftable;
    havok::FinishDelete(reader, deleteFlags, 0x10);
    return reader;
}
