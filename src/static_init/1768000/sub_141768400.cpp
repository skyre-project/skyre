// name: Setting_fMinesBlinkMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a65d0 is the setting "fMinesBlinkMax")
// sub_141768400: init global GameSetting object vptr, virtual-call via getter result, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420a65d0[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a65d0)->Destroy(); }
};
}

extern "C" void sub_141768400() {
    SettingGuard g;
    *(void**)DAT_1420a65d0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)DAT_1420a65d0);
}
