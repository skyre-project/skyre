// name: Setting_fAIHeadTrackDialogueStayInOffsetMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0128 is the setting "fAIHeadTrackDialogueStayInOffsetMax")
// Stores SettingT vftable into DAT_1420a0128, virtual-calls slot +0x10 on sub_1401499e0() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0128;

extern "C" void sub_14174fbd0(void) {
  try {
    DAT_1420a0128 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a0128);
    ((Setting*)&DAT_1420a0128)->Destroy();
  } catch (...) {
    throw;
  }
}
