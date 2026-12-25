// name: Setting_fRepairScavengeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9150 is the setting "fRepairScavengeMult")
// sub_1417735d0: init global SettingT<GameSettingCollection> at DAT_1420a9150, virtual-call via factory, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a9150[];
extern "C" char DAT_1417e0360[];

namespace {
struct GlobalSettingDtor {
  ~GlobalSettingDtor() { ((Setting*)DAT_1420a9150)->Destroy(); }
};
}

extern "C" void sub_1417735d0() {
  GlobalSettingDtor g;
  *(void**)DAT_1420a9150 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)DAT_1420a9150);
}
