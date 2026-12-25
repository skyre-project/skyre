// name: Setting_fSunZExtreme_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e988 is the setting "fSunZExtreme")
// sub_14174f0d0: set vtable of global setting, virtual-call on factory result, then destroy global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209e988;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209e988)->Destroy(); }
};
}

extern "C" void sub_14174f0d0(void) {
    SettingGuard g;
    DAT_14209e988 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209e988);
}
