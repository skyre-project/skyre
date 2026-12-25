// name: Setting_fSunDirXExtreme_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e9a0 is the setting "fSunDirXExtreme")
// sub_14174f130: set SettingT<GameSettingCollection> vptr global, virtual-dispatch on getter result, then Setting cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209e9a0;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14174f130() {
    SettingGuard g = { 0 };
    DAT_14209e9a0 = SettingT_GameSettingCollection_vftable;
    g.p = &DAT_14209e9a0;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209e9a0);
}
