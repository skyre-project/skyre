// name: Setting_fSortActorDistanceListTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0728 is the setting "fSortActorDistanceListTimer")
// sub_141755fd0: init global SettingT<GameSettingCollection>, call vfunc+0x10 on singleton, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0728;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a0728)->Destroy(); }
};
}

extern "C" void sub_141755fd0() {
    SettingGuard g;
    DAT_1420a0728 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a0728);
}
