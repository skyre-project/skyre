// name: Setting_fExplosionImageSpaceSwapPower_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9cc0 is the setting "fExplosionImageSpaceSwapPower")
// sub_14176fbb0: set DAT_1420a9cc0 to SettingT<GameSettingCollection> vtable, call getter, virtual dispatch +0x10 with &global, then cleanup global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9cc0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176fbb0(void) {
    try {
        DAT_1420a9cc0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a9cc0);
        ((Setting*)&DAT_1420a9cc0)->Destroy();
    } catch (...) {
        throw;
    }
}
