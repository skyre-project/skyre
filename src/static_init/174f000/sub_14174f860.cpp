// name: Setting_fAIEscortWaitDistanceInterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fe88 is the setting "fAIEscortWaitDistanceInterior")
// Initialises the GameSettingCollection setting global (vtable store, vcall +0x10, finalize).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14209fe88;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14174f860(void) {
  try {
    DAT_14209fe88 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_14209fe88);
    ((Setting*)&DAT_14209fe88)->Destroy();
  } catch (...) {
    throw;
  }
}
