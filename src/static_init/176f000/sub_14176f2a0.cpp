// name: Setting_fDiffMultHPByPCN_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa638 is the setting "fDiffMultHPByPCN")
// Sets DAT_1420aa638 vtable, calls vfunc+0x10 on sub_1401499e0() result with &global, then releases global via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420aa638[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
  void* obj;
  ~SettingGuard() { ((Setting*)obj)->Destroy(); }
};
}

extern "C" void sub_14176f2a0() {
  *(void**)DAT_1420aa638 = (void*)SettingT_GameSettingCollection_vftable;
  SettingGuard g = { (void*)DAT_1420aa638 };
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)DAT_1420aa638);
}
