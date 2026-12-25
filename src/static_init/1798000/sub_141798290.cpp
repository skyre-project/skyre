// name: Setting_bActorSelfShadowing_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6848 is the setting "bActorSelfShadowing:Display")
// Stores vtable ptr into DAT_1420b6848, calls vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&DAT).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b6848;
extern "C" char desc_1417ee3f8[];

namespace {
struct Rel {
  ~Rel() { ((Setting*)&DAT_1420b6848)->Destroy(); }
};
}

extern "C" void sub_141798290() {
  Rel g;
  DAT_1420b6848 = desc_1417ee3f8;
  INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v->RemoveSetting(&DAT_1420b6848);
}
