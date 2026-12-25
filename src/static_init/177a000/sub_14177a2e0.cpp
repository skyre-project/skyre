// name: Setting_iShockNumBolts_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab5b0 is the setting "iShockNumBolts")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab5b0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ab5b0)->Destroy(); }
};
}

extern "C" void sub_14177a2e0() {
    SettingGuard g;
    DAT_1420ab5b0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ab5b0);
}
