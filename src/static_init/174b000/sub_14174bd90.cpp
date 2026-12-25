// name: Setting_iEyeMorphCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209c918 is the setting "iEyeMorphCount")
// sub_14174bd90: stores SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209c918;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14174bd90(void) {
    try {
        DAT_14209c918 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209c918);
        ((Setting*)&DAT_14209c918)->Destroy();
    } catch (...) {
        throw;
    }
}
