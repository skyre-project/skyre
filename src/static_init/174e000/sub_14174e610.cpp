// name: Setting_fAuroraFadeOutStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e808 is the setting "fAuroraFadeOutStart")
// sub_14174e610: install SettingT<GameSettingCollection> vtable in global, call singleton vfunc +0x10, then tear down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209e808;
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209e808)->Destroy(); }
};
}
extern "C" void sub_14174e610() {
    SettingGuard g;
    DAT_14209e808 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209e808);
}
