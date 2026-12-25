// name: Setting_sLackRequiredToCreate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afab0 is the setting "sLackRequiredToCreate")
// Sets DAT_1420afab0 to the SettingT<GameSettingCollection> vtable, registers it via a vcall on the GameSettingCollection singleton, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afab0;

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420afab0)->Destroy(); }
};
}

extern "C" void sub_141780f00() {
    SettingGuard g;
    DAT_1420afab0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420afab0);
}
