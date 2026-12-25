// name: Setting_fSlowDownMultiplier_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d47e0 is the setting "fSlowDownMultiplier:Pathfinding")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d47e0;
namespace {
struct SettingGuard {
  Setting* p;
  ~SettingGuard() { p->Destroy(); }
};
}
extern "C" void sub_1417b7430() {
  SettingGuard g;
  DAT_1420d47e0 = (void*)vtbl_1417ee3f8;
  g.p = (Setting*)&DAT_1420d47e0;
  INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v->RemoveSetting(&DAT_1420d47e0);
}
