// name: Setting_iArrowInventoryChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a63d8 is the setting "iArrowInventoryChance")
// sub_14176cd20: installs SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on singleton, then releases global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a63d8;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420a63d8)->Destroy(); }
};
}

extern "C" void sub_14176cd20() {
    Guard g;
    DAT_1420a63d8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a63d8);
}
