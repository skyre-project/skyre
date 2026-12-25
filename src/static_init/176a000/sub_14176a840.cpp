// name: Setting_fVATSGrenadeTargetArea_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ab8 is the setting "fVATSGrenadeTargetArea")
// sub_14176a840: stores vtable 0x1417e0360 into DAT_1420a7ab8, calls virtual +0x10 on sub_1401499e0() result, then sub_140fc2320(&DAT_1420a7ab8).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7ab8;

extern "C" void sub_14176a840(void) {
    try {
        DAT_1420a7ab8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a7ab8);
        ((Setting*)&DAT_1420a7ab8)->Destroy();
    } catch (...) {
        throw;
    }
}
