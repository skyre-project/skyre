// name: Setting_fArrowMaxDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a64f8 is the setting "fArrowMaxDistance")
// sub_1417621e0: init GameSettingCollection setting global, virtual-register it, then tear it down via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420a64f8[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a64f8)->Destroy(); }
};
}

extern "C" void sub_1417621e0(void) {
    SettingGuard g;
    *(void**)&DAT_1420a64f8 = (void*)&SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a64f8);
}
