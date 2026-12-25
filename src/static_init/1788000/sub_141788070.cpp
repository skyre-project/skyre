// name: Setting_sTESVDLC2DragonUnableToFlyMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acb40 is the setting "sTESVDLC2DragonUnableToFlyMessage")
// sub_141788070: init global GameSetting (vptr store, register with GameSettingCollection vfunc+0x10), dtor-guard releases it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420acb40;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141788070() {
  struct Guard {
    Setting* p;
    ~Guard() { p->Destroy(); }
  } g = { (Setting*)&DAT_1420acb40 };
  DAT_1420acb40 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420acb40);
}
