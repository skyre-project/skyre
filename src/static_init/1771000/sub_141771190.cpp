// name: Setting_fMapQuestMarkerMaxPercentSize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9660 is the setting "fMapQuestMarkerMaxPercentSize")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a9660[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141771190() {
  try {
    *(void**)DAT_1420a9660 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420a9660);
    ((Setting*)DAT_1420a9660)->Destroy();
  } catch (...) {
    throw;
  }
}
