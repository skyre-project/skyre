// name: StaticInit_NiTMapVtables  // src: GUESS (confidence: low) (writes two vtable pointers into a static object with a sub_1402168f0 call after each, then calls sub)
// sub_1417424b0: installs two NiTMap vtable pointers into DAT_1421a3f20, calling sub_1402168f0 after each, then calls sub_140eaca30 on DAT_1421a3f30.
#include "global_names.h"  // global names
extern "C" void NiTMap_RemoveAll_168f0(char* self);  // 1402168f0
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" char DAT_1418022e0[];
extern "C" char DAT_1418022a0[];
extern "C" void* DAT_1421a3f20;
extern "C" char* DAT_1421a3f30;

extern "C" void sub_1417424b0() {
  try {
    g_NiTMap_NiTexture_Ptr_bool = (void*)NiTMap_NiTexture_Ptr_bool_vftable;
    NiTMap_RemoveAll_168f0((char*)&g_NiTMap_NiTexture_Ptr_bool);
    g_NiTMap_NiTexture_Ptr_bool = (void*)NiTMapBase_DFALL_NiTMapItem_NiTexture_Ptr_bool_NiTexture_Ptr_bool_vftable;
    NiTMap_RemoveAll_168f0((char*)&g_NiTMap_NiTexture_Ptr_bool);
    crt_NiFree(tesforms_static_ptr);
  } catch (...) {
    throw;
  }
}
