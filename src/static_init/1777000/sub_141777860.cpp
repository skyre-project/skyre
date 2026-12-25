// name: Setting_fMagicCloudFindTargetTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab010 is the setting "fMagicCloudFindTargetTime")
// sub_141777860: init static SettingT<GameSettingCollection> global, register via GameSettingCollection vfunc+0x10, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab010;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ab010)->Destroy(); }
};
}

extern "C" void sub_141777860() {
    SettingGuard g;
    DAT_1420ab010 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ab010);
}
