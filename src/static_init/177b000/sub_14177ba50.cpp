// name: Setting_iInventoryAskQuantityAt_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad4e8 is the setting "iInventoryAskQuantityAt")
// sub_14177ba50: init SettingT<GameSettingCollection> global, call vfunc+0x10 on singleton, then tear down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad4e8;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420ad4e8)->Destroy(); }
};
}

extern "C" void sub_14177ba50(void) {
    Guard g;
    DAT_1420ad4e8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420ad4e8);
}
