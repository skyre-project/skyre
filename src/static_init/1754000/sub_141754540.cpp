// name: Setting_fPickSpring2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fbd0 is the setting "fPickSpring2")
// Sets vtable of global GameSetting object, virtual-dispatches on it, then calls its teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_14209fbd0[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141754540() {
  try {
    *(void**)DAT_14209fbd0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_14209fbd0);
    ((Setting*)DAT_14209fbd0)->Destroy();
  } catch (...) {
    throw;
  }
}
