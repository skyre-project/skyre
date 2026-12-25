// name: Setting_fStaggerMassBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a60f0 is the setting "fStaggerMassBase")
// sub_141769a80: stores SettingT<GameSettingCollection> vftable into global, dispatches vslot 0x10 on the collection singleton, then releases the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a60f0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a60f0)->Destroy(); }
};
}

extern "C" void sub_141769a80(void) {
    SettingGuard g;
    DAT_1420a60f0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a60f0);
}
