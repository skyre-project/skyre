// name: StaticInit_NameTable_143210ee8  // src: GUESS (confidence: medium) (initialises the global name table of NameTable::AddFromRecord, registers its cleanup)
// sub_140091ca0 -- static-initializer thunk: run one global's init helper on DAT_143210ee8,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSString_Init(void* obj);  // 14059ad50
extern "C" void dtor_1417915f0(void);
extern "C" char DAT_143210ee8[];

extern "C" void sub_140091ca0(void) {
  BSString_Init(g_StaticInit_NameTable_data);
  atexit(dtor_1417915f0);
}
