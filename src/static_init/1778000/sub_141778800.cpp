// name: Setting_fMagicResistTargetWillpowerMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aade8 is the setting "fMagicResistTargetWillpowerMult")
// sub_141778800: store SettingT<GameSettingCollection> vtable into static, register it via vfunc+0x10, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420aade8[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_141778800() {
  struct Guard {
    ~Guard() { ((Setting*)DAT_1420aade8)->Destroy(); }
  } guard;
  *(void**)DAT_1420aade8 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)DAT_1420aade8);
}
