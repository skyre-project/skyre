// name: Setting_fAIMagicTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6a38 is the setting "fAIMagicTimer")
// sub_141761970: init global GameSettingCollection setting object, invoke vfunc +0x10 on singleton, then destroy setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a6a38[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a6a38)->Destroy(); }
};
}

extern "C" void sub_141761970(void) {
    SettingGuard g;
    *(void**)DAT_1420a6a38 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a6a38);
}
