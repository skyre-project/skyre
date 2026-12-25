// name: Setting_fLockLevelBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fc78 is the setting "fLockLevelBase")
// sub_141753b90: set SettingT vtable into global, virtual call slot+0x10 on sub_1401499e0 result, then destroy global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209fc78;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_14209fc78)->Destroy(); }
};
}

extern "C" void sub_141753b90(void) {
    Guard g;
    DAT_14209fc78 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209fc78);
}
