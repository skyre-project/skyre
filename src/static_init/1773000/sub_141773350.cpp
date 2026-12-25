// name: Setting_fPotionT3AleMagMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9300 is the setting "fPotionT3AleMagMult")
// sub_141773350: init static GameSettingCollection setting object, register via vcall, dtor on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9300;

namespace {
struct SettingCleanup {
    ~SettingCleanup() { ((Setting*)&DAT_1420a9300)->Destroy(); }
};
}

extern "C" void sub_141773350() {
    SettingCleanup g;
    DAT_1420a9300 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a9300);
}
