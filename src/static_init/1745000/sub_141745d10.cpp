// name: Setting_fDefAmmoWeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a990 is the setting "fDefAmmoWeight")
// sub_141745d10: set SettingT<GameSettingCollection> vptr into global, call getter, invoke vslot+0x10, then cleanup global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a990;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141745d10() {
    DAT_14207a990 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    SettingGuard g{(Setting*)&DAT_14207a990};
    v0->Remove(&DAT_14207a990);
}
