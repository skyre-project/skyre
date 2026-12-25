// name: Setting_fCoverWaitReloadClipPercent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4830 is the setting "fCoverWaitReloadClipPercent")
// sub_141765bb0: install SettingT<GameSettingCollection> vtable in global, register via vslot+0x10, then release global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4830;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a4830)->Destroy(); }
};
}

extern "C" void sub_141765bb0(void) {
    SettingGuard g;
    DAT_1420a4830 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a4830);
}
