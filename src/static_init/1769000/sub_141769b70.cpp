// name: Setting_fStaggerMassOffsetMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ea8 is the setting "fStaggerMassOffsetMult")
// sub_141769b70: install GameSettingCollection setting vftable, virtual-call singleton with it, then release
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a7ea8[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)DAT_1420a7ea8)->Destroy(); }
};
}
extern "C" void sub_141769b70(void) {
  SettingGuard g;
  *(void**)DAT_1420a7ea8 = SettingT_GameSettingCollection_vftable;
  GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  obj->Remove(DAT_1420a7ea8);
}
