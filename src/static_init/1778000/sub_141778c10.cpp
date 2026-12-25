// name: Setting_fMagicTelekinesisDualCastThrowMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab358 is the setting "fMagicTelekinesisDualCastThrowMult")
// sub_141778c10: stores SettingT vtable into DAT_1420ab358, calls vfunc+0x10 on sub_1401499e0() result, then releases the global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ab358;
extern "C" char DAT_1417e0360[];

namespace {
struct SetGuard {
  ~SetGuard() { ((Setting*)&DAT_1420ab358)->Destroy(); }
};
}

extern "C" void sub_141778c10() {
  SetGuard g;
  DAT_1420ab358 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove((void*)&DAT_1420ab358);
}
