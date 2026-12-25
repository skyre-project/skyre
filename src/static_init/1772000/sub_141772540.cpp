// name: Setting_fPersBullyStre_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8178 is the setting "fPersBullyStre")
// sub_141772540: static init of SettingT<GameSettingCollection> global; registers via vfunc+0x10, then dtor
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8178;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a8178)->Destroy(); }
};
}

extern "C" void sub_141772540() {
    SettingGuard g;
    DAT_1420a8178 = (void*)&SettingT_GameSettingCollection_vftable[0];
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)&DAT_1420a8178);
}
