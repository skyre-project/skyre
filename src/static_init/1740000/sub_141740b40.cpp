// name: RegisterStaticInitStrings  // src: GUESS (confidence: low) (static-init stub; assigns two string globals and passes each to sub_1401de690, then calls sub_140eac)
#include "global_names.h"  // global names
extern "C" void* DAT_142078138;
extern "C" char* DAT_142078148;
extern "C" char DAT_1417f8c28[];
extern "C" char DAT_1417f8be8[];
extern "C" void NiTMapBase_DFALL_TESForm_ptr64_bool_RemoveAll(void** self);  // 1401de690
extern "C" void crt_NiFree(char* a);  // 140eaca30

extern "C" void sub_141740b40() {
  try {
    g_NiTMapBase_DFALL_NiTMapItem_TESForm_Ptr_bool_TESForm_Ptr_bool = NiTMap_TESForm_Ptr_bool_vftable;
    NiTMapBase_DFALL_TESForm_ptr64_bool_RemoveAll(&g_NiTMapBase_DFALL_NiTMapItem_TESForm_Ptr_bool_TESForm_Ptr_bool);
    g_NiTMapBase_DFALL_NiTMapItem_TESForm_Ptr_bool_TESForm_Ptr_bool = NiTMapBase_DFALL_NiTMapItem_TESForm_Ptr_bool_TESForm_Ptr_bool_vftable;
    NiTMapBase_DFALL_TESForm_ptr64_bool_RemoveAll(&g_NiTMapBase_DFALL_NiTMapItem_TESForm_Ptr_bool_TESForm_Ptr_bool);
    crt_NiFree(TESActorBaseData_HasCircularTemplateHierarchy_static_pNode);
  } catch (...) {
    throw;
  }
}
