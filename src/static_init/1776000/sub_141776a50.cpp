// name: Setting_iSkillUsageSneakMinDetection_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa9c8 is the setting "iSkillUsageSneakMinDetection")
// sub_141776a50: init the GameSettingCollection setting global, call its vfunc+0x10 hook, then release it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420aa9c8;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141776a50() {
  try {
    DAT_1420aa9c8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aa9c8);
    ((Setting*)&DAT_1420aa9c8)->Destroy();
  } catch (...) {
    throw;
  }
}
