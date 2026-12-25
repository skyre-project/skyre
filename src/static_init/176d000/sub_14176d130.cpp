// name: Setting_iKillCamLevelOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7f68 is the setting "iKillCamLevelOffset")
// sub_14176d130: init global setting slot with vtable, call singleton vfunc+0x10 with it, then release the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7f68;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingRelease {
    Setting* p;
    ~SettingRelease() { p->Destroy(); }
};
}

extern "C" void sub_14176d130() {
    DAT_1420a7f68 = (void*)SettingT_GameSettingCollection_vftable;
    SettingRelease g = { (Setting*)&DAT_1420a7f68 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a7f68);
}
