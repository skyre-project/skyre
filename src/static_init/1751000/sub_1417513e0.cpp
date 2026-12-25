// name: Setting_fAvoidPlayerDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ee98 is the setting "fAvoidPlayerDistance")
// sub_1417513e0: store SettingT vtable into DAT_14209ee98, dispatch virtual +0x10 on sub_1401499e0() result, then dtor the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ee98;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417513e0() {
  struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209ee98)->Destroy(); }
  } guard;
  DAT_14209ee98 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_14209ee98);
}
