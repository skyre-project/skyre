// name: Setting_iIngredientAlchemyUses_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076690 is the setting "iIngredientAlchemyUses")
// sub_14173c820: set global Setting vtable, call getter + vfunc+0x10, then final cleanup call on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076690;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14173c820(void) {
    SettingGuard g{ (Setting*)&Setting_iIngredientAlchemyUses };
    Setting_iIngredientAlchemyUses = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&Setting_iIngredientAlchemyUses);
}
