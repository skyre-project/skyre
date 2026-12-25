// name: Setting_fKnockdownAgilBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7200 is the setting "fKnockdownAgilBase")
// sub_141767f50: init GameSetting global via getter + vfunc+0x10, then dtor it (static-init thunk)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7200;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141767f50(void)
{
    DAT_1420a7200 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)&DAT_1420a7200 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a7200);
}
