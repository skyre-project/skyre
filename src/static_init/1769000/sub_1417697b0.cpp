// name: Setting_fStaggerAttackBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6090 is the setting "fStaggerAttackBase")
// sub_1417697b0: init global setting object (vtable store), virtual-call registration, then dtor it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6090;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_1417697b0() {
    DAT_1420a6090 = SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)&DAT_1420a6090 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a6090);
}
