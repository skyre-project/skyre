// name: Setting_fCombatTargetLocationWidthMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a23a8 is the setting "fCombatTargetLocationWidthMin")
// sub_141760d90: init DAT_1420a23a8 as SettingT<GameSettingCollection>, call vfunc+0x10 on collection, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];   // the vtable itself: retail stores its ADDRESS (lea)
extern "C" void* DAT_1420a23a8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141760d90(void) {
    try {
        DAT_1420a23a8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a23a8);
        ((Setting*)&DAT_1420a23a8)->Destroy();
    } catch (...) {
        throw;
    }
}
