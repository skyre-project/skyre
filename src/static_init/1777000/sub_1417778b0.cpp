// name: Setting_fMagicCloudLifeScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aafb0 is the setting "fMagicCloudLifeScale")
// sub_1417778b0: static initializer for SettingT<GameSettingCollection> global; register via vcall, dtor on exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aafb0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420aafb0)->Destroy(); }
};
}

extern "C" void sub_1417778b0(void) {
    SettingGuard g;
    DAT_1420aafb0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aafb0);
}
