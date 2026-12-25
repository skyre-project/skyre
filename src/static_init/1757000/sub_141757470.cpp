// name: Setting_iFavorLoverValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f390 is the setting "iFavorLoverValue")
// sub_141757470: store SettingT vftable into DAT_14209f390, call vslot+0x10 on sub_1401499e0() result, then tear down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f390;

namespace {
struct SetGuard {
  Setting* p;
  ~SetGuard() { p->Destroy(); }
};
}

extern "C" void sub_141757470(void) {
  SetGuard g{ reinterpret_cast<Setting*>(&DAT_14209f390) };
  DAT_14209f390 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_14209f390);
}
