// name: Setting_iDistancetoAttackedTarget_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ead8 is the setting "iDistancetoAttackedTarget")
// sub_141757240: store SettingT<GameSettingCollection> vtable into global, call virtual +0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ead8;

extern "C" void sub_141757240(void) {
    try {
        DAT_14209ead8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209ead8);
        ((Setting*)&DAT_14209ead8)->Destroy();
    } catch (...) {
        throw;
    }
}
