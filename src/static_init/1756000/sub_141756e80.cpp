// name: Setting_iAttackOnSightViolent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0800 is the setting "iAttackOnSightViolent")
// Sets the vptr of global setting DAT_1420a0800, calls virtual slot +0x10 on sub_1401499e0() result, then tears the setting down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a0800[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingScope {
    void* obj;
    ~SettingScope() { ((Setting*)obj)->Destroy(); }
};
}

extern "C" void sub_141756e80(void) {
    *(void**)DAT_1420a0800 = (void*)SettingT_GameSettingCollection_vftable;
    SettingScope g = { (void*)DAT_1420a0800 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a0800);
}
