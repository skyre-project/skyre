// name: Setting_fAutoAimMaxDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a52c8 is the setting "fAutoAimMaxDistance")
// sub_1417625f0: set GameSettingCollection setting vtable into DAT_1420a52c8, notify collection via vfunc+0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a52c8;

extern "C" void sub_1417625f0(void) {
    try {
        DAT_1420a52c8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a52c8);
        ((Setting*)&DAT_1420a52c8)->Destroy();
    } catch (...) {
        throw;
    }
}
