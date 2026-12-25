// name: Setting_fDeadReactionDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a05d8 is the setting "fDeadReactionDistance")
// Sets the GameSettingCollection vtable on DAT_1420a05d8, calls the singleton's slot+0x10 method with it, then runs its dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a05d8[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141751d90() {
  try {
    *(void**)DAT_1420a05d8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(DAT_1420a05d8);
    ((Setting*)DAT_1420a05d8)->Destroy();
  } catch (...) {
    throw;
  }
}
