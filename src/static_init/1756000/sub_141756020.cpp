// name: Setting_fSpeechcraftFavorMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1430 is the setting "fSpeechcraftFavorMax")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a1430;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141756020() {
  try {
    DAT_1420a1430 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)&DAT_1420a1430);
    ((Setting*)&DAT_1420a1430)->Destroy();
  } catch (...) {
    throw;
  }
}
