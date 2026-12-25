// name: Setting_iLightLevelMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ec70 is the setting "iLightLevelMax")
// sub_141757740: init global SettingT (vtable store), vcall singleton slot +0x10 with it, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ec70;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209ec70)->Destroy(); }
};
}

extern "C" void sub_141757740(void) {
    SettingGuard g;
    DAT_14209ec70 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_14209ec70);
}
