// name: Setting_sDeviceRemoved_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac588 is the setting "sDeviceRemoved")
// sub_14177e390: static init, sets DAT_1420ac588 vtable, calls getter + vfunc+0x10, then cleanup sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac588;

namespace {
struct SettingCleanup {
    ~SettingCleanup() { ((Setting*)&DAT_1420ac588)->Destroy(); }
};
}

extern "C" void sub_14177e390(void) {
    SettingCleanup guard;
    DAT_1420ac588 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420ac588);
}
