// name: Setting_fMagicBallOptimalDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076b38 is the setting "fMagicBallOptimalDistance")
// sub_14173cb00: set DAT_142076b38 to a vtable, call singleton vfunc+0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076b38;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173cb00(void) {
    try {
        DAT_142076b38 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_142076b38);
        ((Setting*)&DAT_142076b38)->Destroy();
    } catch (...) {
        throw;
    }
}
