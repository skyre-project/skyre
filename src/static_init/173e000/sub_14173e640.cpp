// name: Setting_sHealthDataPrefixWeap6_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077590 is the setting "sHealthDataPrefixWeap6")
// sub_14173e640: sets the GameSettingCollection setting vtable global, calls getter, dispatches vslot 0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
struct Guard { ~Guard() {} };
}

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_142077590;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14173e640() {
  Guard g;
  DAT_142077590 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_142077590);
  ((Setting*)&DAT_142077590)->Destroy();
}
