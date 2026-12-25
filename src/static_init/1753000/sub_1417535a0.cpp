// name: Setting_fHeadingMarkerAngleTolerance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0e48 is the setting "fHeadingMarkerAngleTolerance")
// sub_1417535a0: store SettingT vtable into global, vcall collection +0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a0e48;
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417535a0(void)
{
  try {
    DAT_1420a0e48 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a0e48);
    ((Setting*)&DAT_1420a0e48)->Destroy();
  } catch (...) { throw; }
}
