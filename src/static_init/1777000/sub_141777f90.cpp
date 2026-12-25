// name: Setting_fMagicExplosionAgilityMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaed8 is the setting "fMagicExplosionAgilityMult")
// sub_141777f90: init DAT_1420aaed8 with SettingT vftable, call vslot+0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420aaed8;
extern "C" char DAT_1417e0360[];

namespace {
struct Guard {
  ~Guard() { ((Setting*)&DAT_1420aaed8)->Destroy(); }
};
}

extern "C" void sub_141777f90() {
  Guard g;
  DAT_1420aaed8 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420aaed8);
}
