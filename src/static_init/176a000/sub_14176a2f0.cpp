// name: Setting_fVATSCamTransRBStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5610 is the setting "fVATSCamTransRBStart")
// sub_14176a2f0: stores the SettingT<GameSettingCollection> vftable into a global, calls a virtual slot +0x10 on the singleton, then destroys the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5610;
namespace {
struct Guard {
  Setting* p;
  ~Guard() { p->Destroy(); }
};
}
extern "C" void sub_14176a2f0() {
  DAT_1420a5610 = SettingT_GameSettingCollection_vftable;
  Guard g{ (Setting*)&DAT_1420a5610 };
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove(&DAT_1420a5610);
}
