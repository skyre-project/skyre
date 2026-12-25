// name: BSResource::ArchiveManager::~ArchiveManager  // src: GUESS (confidence: medium) (atexit stub for the ArchiveManager static; resets vptr to its vtable, then destroys members at +0x60)
// sub_1417b1b50 -- atexit destructor of the BSResource::ArchiveManager function-local static
// (DAT_14331b440, registered by sub_140ecc4e0): reset the vptr to ArchiveManager's vftable
// (vtbl_141a43d68), destroy the member at +0x60 (sub_1401c6510 on DAT_14331b4a0) and then the one at
// +8 (sub_140ec9de0 on DAT_14331b448, tail call).
#include "global_names.h"  // global names
extern "C" {
extern char vtbl_141a43d68[];
extern void* DAT_14331b440;
extern char DAT_14331b448[];
extern char DAT_14331b4a0[];
void BSTArray_BSFixedString_dtor(void*);
void Rec_dtor_c9de0(void*);
}

extern "C" void sub_1417b1b50(void) {
  g_BSResource_ArchiveManager = vtbl_141a43d68;
  BSTArray_BSFixedString_dtor(DAT_14331b4a0);
  Rec_dtor_c9de0(DAT_14331b448);
}
