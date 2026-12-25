// name: Setting_fGameplayImpulseMultDebrisLarge_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9ed0 is the setting "fGameplayImpulseMultDebrisLarge")
// sub_14176ffc0: sets global vftable ptr, calls vslot+0x10 on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_1420a9ed0;
extern "C" char DAT_1417e0360[];

namespace {
struct Guard {
  Setting* p;
  ~Guard() { p->Destroy(); }
};
}

extern "C" void sub_14176ffc0() {
  Guard g{ (Setting*)&DAT_1420a9ed0 };
  DAT_1420a9ed0 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove((void*)&DAT_1420a9ed0);
}
