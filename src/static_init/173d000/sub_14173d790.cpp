// name: Setting_sMagicTypeAddiction_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420769b8 is the setting "sMagicTypeAddiction")
// sub_14173d790: init global setting vptr, call collection vslot+0x10 with it, then dtor-release it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420769b8;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
  Setting* p;
  ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14173d790() {
  SettingGuard g{ (Setting*)&DAT_1420769b8 };
  DAT_1420769b8 = SettingT_GameSettingCollection_vftable;
  GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  obj->Remove(&DAT_1420769b8);
}
