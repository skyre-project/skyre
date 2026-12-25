// name: Setting_fWortalchmult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab0e8 is the setting "fWortalchmult")
// Sets the GameSettingCollection vtable on a global setting, calls a virtual init on the singleton, then tears the setting down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab0e8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ab0e8)->Destroy(); }
};
}

extern "C" void sub_141779d40() {
    SettingGuard guard;
    DAT_1420ab0e8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ab0e8);
}
