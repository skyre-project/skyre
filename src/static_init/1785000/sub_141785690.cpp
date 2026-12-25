// name: Setting_sRSMMouthHeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae0b8 is the setting "sRSMMouthHeight")
// sub_141785690: set DAT_1420ae0b8 to vtable 0x1417e0360, call vfunc+0x10 on singleton with &DAT_1420ae0b8, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae0b8;

extern "C" void sub_141785690(void) {
    try {
        Setting_sRSMMouthHeight = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&Setting_sRSMMouthHeight);
        ((Setting*)&Setting_sRSMMouthHeight)->Destroy();
    } catch (...) {
        throw;
    }
}
