// name: Setting_fEssentialHealthPercentReGain_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9ab0 is the setting "fEssentialHealthPercentReGain")
// sub_14176fa20: install SettingT<GameSettingCollection> vtable in global, register with singleton, unregister on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* DAT_1420a9ab0;
extern "C" char DAT_1417e0360[];

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Unreg {
    ~Unreg() { ((Setting*)&Setting_fEssentialHealthPercentReGain)->Destroy(); }
};
}

extern "C" void sub_14176fa20(void) {
    Unreg g;
    Setting_fEssentialHealthPercentReGain = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_fEssentialHealthPercentReGain);
}
