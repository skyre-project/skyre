// name: Setting_iPersuasionPower2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a82b0 is the setting "iPersuasionPower2")
// Initializes global SettingT<GameSettingCollection> at DAT_1420a82b0, registers it via virtual call, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a82b0[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141776780(void) {
    try {
        *(void**)DAT_1420a82b0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(DAT_1420a82b0);
        ((Setting*)DAT_1420a82b0)->Destroy();
    } catch (...) {
        throw;
    }
}
