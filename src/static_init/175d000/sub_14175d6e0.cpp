// name: Setting_fCombatInventoryResourceRegenTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3488 is the setting "fCombatInventoryResourceRegenTime")
// sub_14175d6e0: set static SettingT vtable global, vcall singleton+0x10 with it, then dtor-call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3488;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    Setting* p;
    ~Guard() { p->Destroy(); }
};
}

extern "C" void sub_14175d6e0() {
    DAT_1420a3488 = (void*)SettingT_GameSettingCollection_vftable;
    Guard g = { (Setting*)&DAT_1420a3488 };
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a3488);
}
