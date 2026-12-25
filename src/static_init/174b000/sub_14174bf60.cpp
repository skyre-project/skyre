// name: Setting_sPronounFemale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cae0 is the setting "sPronounFemale")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* DAT_14209cae0;
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct Guard { ~Guard() { ((Setting*)&DAT_14209cae0)->Destroy(); } };
}
extern "C" void sub_14174bf60() {
  DAT_14209cae0 = (void*)vtbl_1417e0360;
  Guard g;
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove(&DAT_14209cae0);
}
