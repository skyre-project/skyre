// name: Setting_fConfidenceFoolhardy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142078170 is the setting "fConfidenceFoolhardy")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_142078170[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_142078170)->Destroy(); }
};
}

// Installs SettingT<GameSettingCollection> vtable in global, registers it with the collection, then tears it down.
extern "C" void sub_141740dd0() {
    SettingGuard g;
    *(void**)DAT_142078170 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_142078170);
}
