// name: Setting_fSandBoxInterMarkerMinDist_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0968 is the setting "fSandBoxInterMarkerMinDist")
// sub_141754b30: store SettingT<GameSettingCollection> vftable into global, call getter, virtual dispatch +0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0968;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141754b30(void) {
    try {
        DAT_1420a0968 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a0968);
        ((Setting*)&DAT_1420a0968)->Destroy();
    } catch (...) {
        throw;
    }
}
