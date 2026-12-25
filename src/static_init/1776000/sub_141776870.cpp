// name: Setting_iPlayerHealthHeartbeatFadeMS_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a86e8 is the setting "iPlayerHealthHeartbeatFadeMS")
// sub_141776870: init GameSettingCollection setting global (vptr store, virtual register call, dtor at scope end)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a86e8[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingScope {
    ~SettingScope() { ((Setting*)DAT_1420a86e8)->Destroy(); }
};
}

extern "C" void sub_141776870(void) {
    SettingScope g;
    *(void**)DAT_1420a86e8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a86e8);
}
