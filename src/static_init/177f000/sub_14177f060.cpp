// name: Setting_sEnchantmentsLearned_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420affd8 is the setting "sEnchantmentsLearned")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420affd8;

namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_1420affd8)->Destroy(); }
};
}

extern "C" void sub_14177f060() {
  SettingGuard g;
  DAT_1420affd8 = (void*)vtbl_1417e0360;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420affd8);
}
