// name: AutoRegisterCreator_StaticInit  // src: GUESS (confidence: medium) (inserts name/creator pair into creator hash table via BSTHashMap::Insert, then atexit dtor)
// sub_1400de320 -- static-initializer: registers (&DAT_14326fb50, &DAT_1420c5c80) in a function-local
// thread-safe creator table (0xe0-byte hash table at DAT_143267388, shared by all instantiations);
// atexit(dtor_1417b0a50). Same table shape as the AutoRegisterCreator thunks.
#include "static_init_creators.h"
#include "global_names.h"  // global names
STATIC_CREATOR_TABLE(GetCreatorTable_143267388, BSAnimationGraphManager_Load_static_data, BSAnimationGraphManager_Load_guard, AutoRegisterCreator_StaticInit_de320_static_data, sub_1417b06a0)
extern "C" char DAT_14326fb50[];
extern "C" const char DAT_1420c5c80[];
extern "C" void BSAnimationGraphLoadScrapper_dtor();  // 1417b0a50
extern "C" void BSTHashMap_Insert_d5ab0(void* table, void* key, void** val, void* out) throw(...);  // 140bd5ab0

extern "C" void sub_1400de320() {
  {
    void* table = GetCreatorTable_143267388();
    char out[8];
    void* creator = (void*)g_AutoRegisterFactory_BShkbAnimationGraphLoadScrapper_BSTFactoryManager_BSFixedString_BSAnimationGraphLoadScra;
    try { BSTHashMap_Insert_d5ab0(table, BShkbAnimationGraph_GraphTypeName, &creator, out); } catch (...) { throw; }
  }
  crt_atexit(BSAnimationGraphLoadScrapper_dtor);
}
