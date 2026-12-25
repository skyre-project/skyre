// name: Setting_fMagicTelekinesisComplexSpringDamping_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab298 is the setting "fMagicTelekinesisComplexSpringDamping")
// sub_141778a30: set global vptr to SettingT<GameSettingCollection> vftable, call vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab298;

namespace {
struct Fin {
    void* p;
    ~Fin() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141778a30() {
    Fin g;
    g.p = &Setting_fMagicTelekinesisComplexSpringDamping;
    Setting_fMagicTelekinesisComplexSpringDamping = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&Setting_fMagicTelekinesisComplexSpringDamping);
}
