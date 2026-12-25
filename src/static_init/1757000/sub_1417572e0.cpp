// name: Setting_iDragonOrbitMarkerReference_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0410 is the setting "iDragonOrbitMarkerReference")
// sub_1417572e0: init GameSettingCollection setting global (vtable store, vfunc call, dtor on exit)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0410;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a0410)->Destroy(); }
};
}

extern "C" void sub_1417572e0(void) {
    SettingGuard g;
    DAT_1420a0410 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)&DAT_1420a0410);
}
