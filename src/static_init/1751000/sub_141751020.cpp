// name: Setting_fAItalktosameNPCtimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fee8 is the setting "fAItalktosameNPCtimer")
// sub_141751020: stores SettingT<GameSettingCollection> vtable into global setting, registers it via virtual call on collection, then destroys it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14209fee8;

namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_14209fee8)->Destroy(); }
};
}

extern "C" void sub_141751020(void) {
  SettingGuard g;
  DAT_14209fee8 = vtbl_1417e0360;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_14209fee8);
}
