// name: Setting_fVATSTargetActorZMultNear_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a62d0 is the setting "fVATSTargetActorZMultNear")
// sub_14176b4c0: static init of GameSettingCollection SettingT global; virtual +0x10 call, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a62d0;

namespace {
struct SetGuard {
    ~SetGuard() { ((Setting*)&DAT_1420a62d0)->Destroy(); }
};
}

extern "C" void sub_14176b4c0(void) {
    SetGuard g;
    DAT_1420a62d0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a62d0);
}
