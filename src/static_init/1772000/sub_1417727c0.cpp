// name: Setting_fPersJokeStre_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a80b8 is the setting "fPersJokeStre")
// sub_1417727c0: installs SettingT<GameSettingCollection> vftable into global, registers it via vcall, then runs its dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a80b8;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420a80b8)->Destroy(); }
};
}

extern "C" void sub_1417727c0() {
    Guard g;
    DAT_1420a80b8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a80b8);
}
