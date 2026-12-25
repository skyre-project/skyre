// name: Setting_fWortcraftStrChanceDenom_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab0b8 is the setting "fWortcraftStrChanceDenom")
// sub_141779ed0: static init of SettingT<GameSettingCollection> global vtable slot, then virtual registration and cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab0b8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ab0b8)->Destroy(); }
};
}

extern "C" void sub_141779ed0() {
    SettingGuard g;
    DAT_1420ab0b8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420ab0b8);
}
