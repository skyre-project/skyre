// name: Setting_fRumbleStruckStrength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9780 is the setting "fRumbleStruckStrength")
// sub_1417739e0: set SettingT<GameSettingCollection> global vtable, virtual-call on sub_1401499e0 result, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9780;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a9780)->Destroy(); }
};
}

extern "C" void sub_1417739e0() {
    SettingGuard g;
    DAT_1420a9780 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a9780);
}
