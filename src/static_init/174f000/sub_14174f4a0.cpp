// name: Setting_fAICommentTimeWindow_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fae0 is the setting "fAICommentTimeWindow")
// Stores SettingT<GameSettingCollection> vtable into global, calls getter + vfunc+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_14209fae0[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14174f4a0(void) {
  try {
    *(void**)DAT_14209fae0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14209fae0);
    ((Setting*)DAT_14209fae0)->Destroy();
  } catch (...) {
    throw;
  }
}
