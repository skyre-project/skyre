// name: Setting_fPersJokeEner_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8088 is the setting "fPersJokeEner")
// sub_141772680: set GameSettingCollection setting vtable in global, call vfunc +0x10 on singleton, then tear down global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8088;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a8088)->Destroy(); }
};
}

extern "C" void sub_141772680(void) {
    SettingGuard g;
    DAT_1420a8088 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a8088);
}
