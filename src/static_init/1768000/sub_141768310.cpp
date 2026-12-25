// name: Setting_fMineAgeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6060 is the setting "fMineAgeMax")
// sub_141768310: init static GameSettingCollection setting (vtable store, virtual call, dtor at exit)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6060;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a6060)->Destroy(); }
};
}

extern "C" void sub_141768310() {
    SettingGuard g;
    DAT_1420a6060 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove(&DAT_1420a6060);
}
