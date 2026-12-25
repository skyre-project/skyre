// name: Setting_fChaseDetectionTimerSetting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8fd0 is the setting "fChaseDetectionTimerSetting")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <new>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8fd0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a8fd0)->Destroy(); }
};
}

// Installs the GameSettingCollection setting vftable into a global, dispatches through the singleton, then releases it.
extern "C" void sub_14176e6c0(void) {
    SettingGuard g;
    DAT_1420a8fd0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a8fd0);
}
