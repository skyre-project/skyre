// name: Setting_sImpactParticleWoodDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6750 is the setting "sImpactParticleWoodDefault")
// sub_14176dbd0: set global setting vftable, call singleton vfunc +0x10 with &global, then release global via sub_140fc2320
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6750;
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a6750)->Destroy(); }
};
}
extern "C" void sub_14176dbd0() {
    SettingGuard g;
    DAT_1420a6750 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a6750);
}
