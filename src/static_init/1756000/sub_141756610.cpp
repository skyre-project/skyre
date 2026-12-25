// name: Setting_fSurvWarmFeetBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a14f0 is the setting "fSurvWarmFeetBonus")
// sub_141756610: stores SettingT<GameSettingCollection> vtable into DAT_1420a14f0, calls singleton vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a14f0[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141756610(void) {
    try {
        *(void**)DAT_1420a14f0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a14f0);
        ((Setting*)DAT_1420a14f0)->Destroy();
    } catch (...) {
        throw;
    }
}
