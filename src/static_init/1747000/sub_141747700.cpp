// name: Setting_fStagger1WeapAR_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b498 is the setting "fStagger1WeapAR")
// sub_141747700: init global SettingT<GameSettingCollection> vtable, register via virtual +0x10, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207b498;

namespace {
struct SettingTeardown {
    ~SettingTeardown() { ((Setting*)&DAT_14207b498)->Destroy(); }
};
}

extern "C" void sub_141747700() {
    SettingTeardown guard;
    DAT_14207b498 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14207b498);
}
