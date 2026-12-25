// name: Setting_sImperial_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad338 is the setting "sImperial")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad338;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ad338)->Destroy(); }
};
}

// Registers the GameSettingCollection setting vtable, calls a virtual on the collection, then tears it down.
extern "C" void sub_1417806e0() {
    SettingGuard g;
    DAT_1420ad338 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad338);
}
