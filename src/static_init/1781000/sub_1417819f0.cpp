// name: Setting_sMaster_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae7d8 is the setting "sMaster")
// sub_1417819f0: init global SettingT<GameSettingCollection> object, register via vcall, run its dtor-like cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420ae7d8[];

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_1417819f0(void) {
    SettingGuard g;
    *(void**)Setting_sMaster = (void*)SettingT_GameSettingCollection_vftable;
    g.p = (Setting*)Setting_sMaster;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)Setting_sMaster);
}
