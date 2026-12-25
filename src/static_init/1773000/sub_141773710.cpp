// name: Setting_fRumbleBlockTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9798 is the setting "fRumbleBlockTime")
// sub_141773710: init global SettingT<GameSettingCollection> vtable slot, virtual-register it, dtor on exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9798;

namespace {
struct Scope {
    ~Scope() { ((Setting*)&DAT_1420a9798)->Destroy(); }
};
}

extern "C" void sub_141773710() {
    Scope s;
    DAT_1420a9798 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a9798);
}
