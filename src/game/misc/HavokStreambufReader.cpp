// HavokStreambufReader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HavokStreambufReader.h
#include "types/HavokStreambufReader.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" char DAT_141820b98[];

// sub_1403fe740  name: HavokStreambufReader::~HavokStreambufReader  // src: FNV_XBOX_PDB (vtable slot 0x0 of HavokStreambufReader, by order between named slots)
// hkBaseObject scalar deleting destructor (sub_1403fe740): vptr store, conditional free via TLS allocator vtbl+0x10.
HavokStreambufReader* HavokStreambufReader::DeletingDtor(unsigned flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1403fe740);
    (*(void**)this) = hkBaseObject_vftable;
    havok::FinishDelete(this, flags, 0x10);
    return this;
}
