// name: Setting_fSplashScale2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9510 is the setting "fSplashScale2")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a9510[];
namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}
// SettingT<GameSettingCollection> static init: register global setting, dtor on scope exit
extern "C" void sub_141773fd0() {
    *(void**)DAT_1420a9510 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a9510);
    SettingGuard g = { (Setting*)DAT_1420a9510 };
}
