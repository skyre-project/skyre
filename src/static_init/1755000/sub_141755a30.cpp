// name: Setting_fSneakEquippedWeightMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eb98 is the setting "fSneakEquippedWeightMult")
// sub_141755a30: stores vtable 0x1417e0360 into global, virtual-calls getter result with &global, then calls sub_140fc2320 on it via scope guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209eb98;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SetGuard {
  void** p;
  ~SetGuard() { ((Setting*)p)->Destroy(); }
};
}
extern "C" void sub_141755a30(void) {
  DAT_14209eb98 = (void*)SettingT_GameSettingCollection_vftable;
  SetGuard g = { &DAT_14209eb98 };
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove((void*)&DAT_14209eb98);
}
