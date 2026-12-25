// name: Setting_fAISocialRadiusToTriggerConversationInterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ea30 is the setting "fAISocialRadiusToTriggerConversationInterior")
// Registers SettingT<GameSettingCollection> vftable global via vcall, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ea30;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417508f0(void) {
  try {
    DAT_14209ea30 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)&DAT_14209ea30);
    ((Setting*)&DAT_14209ea30)->Destroy();
  } catch (...) {
    throw;
  }
}
