// name: BGSMultiTechniqueAttach_StaticInit  // src: GUESS (confidence: medium) (stores a global vtable pointer, registers a callback twice, then calls sub_140fe0250 on the slot)
// sub_141741760: init BGSMultiTechniqueAttach global vtable slot, register twice, then run sub_140fe0250.
#include "global_names.h"  // global names
extern "C" char DAT_1417fcb68[];
extern "C" void* DAT_1420791b0;
extern "C" char DAT_1420791c0[];
extern "C" void EmptyFunction_f8070();  // 1401f8070
extern "C" void BSTScatterTableBase_KillTable(void* a, void* b, bool c);  // 1401f7340
extern "C" void BSAttachTechniques_BSAttachTechnique_dtor(void** a);  // 140fe0250

extern "C" void sub_141741760() noexcept {
  try {
    g_BGSMultiTechniqueAttach = (void*)BGSMultiTechniqueAttach_vftable;
    BSTScatterTableBase_KillTable(DAT_1420791c0, (void*)EmptyFunction_f8070, true);
    BSTScatterTableBase_KillTable(DAT_1420791c0, (void*)EmptyFunction_f8070, true);
    BSAttachTechniques_BSAttachTechnique_dtor((void**)&g_BGSMultiTechniqueAttach);
  } catch (...) {
    throw;
  }
}
