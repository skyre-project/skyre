// name: Setting_sLegendaryResetSecondConfirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aebe0 is the setting "sLegendaryResetSecondConfirm")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aebe0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct TeardownGuard {
    ~TeardownGuard() { ((Setting*)&DAT_1420aebe0)->Destroy(); }
};
}

extern "C" void sub_141781180() {
    TeardownGuard g;
    DAT_1420aebe0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aebe0);
}
