// name: Setting_sMenuDisplayDayString_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac360 is the setting "sMenuDisplayDayString")
// sub_141781b30: init SettingT<GameSettingCollection> global, register via vcall, dtor-call at exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac360;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141781b30() {
    DAT_1420ac360 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void*)&DAT_1420ac360 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac360);
}
