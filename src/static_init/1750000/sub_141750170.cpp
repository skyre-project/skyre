// name: Setting_fAIInteriorSpectatorDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0200 is the setting "fAIInteriorSpectatorDistance")
// sub_141750170: init global SettingT vtable slot, call getter + vslot 0x10 with &global, then sub_140fc2320(&global) on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0200;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a0200)->Destroy(); }
};
}

extern "C" void sub_141750170() {
    SettingGuard g;
    DAT_1420a0200 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a0200);
}
