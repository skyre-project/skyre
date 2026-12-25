// name: Setting_sIngredient_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0128 is the setting "sIngredient")
// sub_141780820: set GameSettingCollection vtable in global, call virtual on singleton, then destroy setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420b0128;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SetGuard {
    Setting* p;
    __forceinline ~SetGuard() { p->Destroy(); }
};
}

extern "C" void sub_141780820() {
    SetGuard g = { (Setting*)(void*)&DAT_1420b0128 };
    DAT_1420b0128 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b0128);
}
