// name: Setting_fBlockSkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7188 is the setting "fBlockSkillMult")
// sub_141762960: set GameSettingCollection setting vtable on global, vcall +0x10 on singleton, then release global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a7188;
extern "C" char vtbl_1417e0360[];
namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_1420a7188)->Destroy(); }
};
}
extern "C" void sub_141762960() {
  SettingGuard g;
  DAT_1420a7188 = (void*)vtbl_1417e0360;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420a7188);
}
