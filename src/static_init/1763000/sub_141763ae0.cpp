// name: Setting_fCombatDialogueAvoidThreatMaxElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4d70 is the setting "fCombatDialogueAvoidThreatMaxElapsedTime")
// sub_141763ae0: init global GameSettingCollection setting object, call vfunc+0x10 on singleton, then dtor it.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320
extern "C" void* DAT_1420a4d70;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingCleanup {
    ~SettingCleanup() { Setting_dtor_c2320(&DAT_1420a4d70); }
};
}

extern "C" void sub_141763ae0() {
    SettingCleanup guard;
    DAT_1420a4d70 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a4d70);
}
