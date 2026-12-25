// name: Setting_fMagicResistActorSkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aadb8 is the setting "fMagicResistActorSkillMult")
// sub_141778760: store SettingT<GameSettingCollection> vtable into global, virtual-call it, then destroy the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aadb8;

namespace {
struct SetGuard {
    void** p;
    ~SetGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141778760(void) {
    SetGuard g = { (void**)&DAT_1420aadb8 };
    DAT_1420aadb8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aadb8);
}
