// name: InitArchiveFoundStreamCB  // src: GUESS (confidence: low) (writes two vtable pointers to global DAT_1420bcb10 around an init call, returns the second vtable)
// sub_1417aded0: install ScriptFoundCallback vtable, run init on DAT_1420bcb28, then install ArchiveFoundStreamCB vtable and return it.
#include "global_names.h"  // global names
extern "C" char DAT_141991ac8[];
extern "C" char DAT_141990d38[];
extern "C" char DAT_1420bcb28[];
extern "C" void* DAT_1420bcb10;
extern "C" void BShkbHkxDB_ProjectDBData_ReleaseEntryArray(void*);  // 140383a40

extern "C" void** sub_1417aded0(void) {
  g_ScriptFoundCallback = ScriptFoundCallback_vftable;
  BShkbHkxDB_ProjectDBData_ReleaseEntryArray(DAT_1420bcb28);
  g_ScriptFoundCallback = BSResource_ArchiveFoundStreamCB_vftable;
  return (void**)BSResource_ArchiveFoundStreamCB_vftable;
}
