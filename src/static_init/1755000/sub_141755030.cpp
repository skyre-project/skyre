// name: Setting_fSandboxDurationMultWandering_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0b48 is the setting "fSandboxDurationMultWandering")
// Stores SettingT<GameSettingCollection> vftable into global, calls virtual +0x10 on singleton, then destroys the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a0b48[];
extern "C" char vtbl_1417e0360[];
namespace {
struct SettingGuard {
  char* p;
  ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}
extern "C" void sub_141755030() {
  SettingGuard g = { DAT_1420a0b48 };
  *(void**)DAT_1420a0b48 = (void*)vtbl_1417e0360;
  GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  obj->Remove(DAT_1420a0b48);
}
