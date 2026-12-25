// name: Setting_fMagicTrackingMultBolt_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab508 is the setting "fMagicTrackingMultBolt")
// sub_1417790c0: init GameSettingCollection setting global, dispatch vfunc+0x10, destroy setting on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <new>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab508;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ab508)->Destroy(); }
};
}

extern "C" void sub_1417790c0(void) {
    SettingGuard g;
    DAT_1420ab508 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ab508);
}
