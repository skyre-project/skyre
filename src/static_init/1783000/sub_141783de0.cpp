// name: Setting_sPlaceMarker_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af0c0 is the setting "sPlaceMarker")
// sub_141783de0: install vtable into DAT_1420af0c0, virtual-call with its address, then destroy it via scope guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420af0c0[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)DAT_1420af0c0)->Destroy(); }
};
}

extern "C" void sub_141783de0() {
  SettingGuard g;
  *(void**)DAT_1420af0c0 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove((void*)DAT_1420af0c0);
}
