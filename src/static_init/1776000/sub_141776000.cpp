// name: Setting_iMapMarkerFadeStartDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a85b0 is the setting "iMapMarkerFadeStartDistance")
// Init SettingT<GameSettingCollection> global, register via singleton vfunc +0x10, then release it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a85b0;
extern "C" char DAT_1417e0360[];
namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141776000() {
    DAT_1420a85b0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)&DAT_1420a85b0 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a85b0);
}
