// name: Setting_sNoviceDisplayName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420790d0 is the setting "sNoviceDisplayName")
// sub_141741560: store SettingT<GameSettingCollection> vtable into global, virtual-call on singleton, then cleanup global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420790d0;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141741560() {
    DAT_1420790d0 = SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)&DAT_1420790d0 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420790d0);
}
