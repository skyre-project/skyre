// name: Setting_fMagicTelekinesisSpringDamping_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab238 is the setting "fMagicTelekinesisSpringDamping")
// Sets DAT_1420ab238 to the GameSettingCollection vtable, calls getter + virtual slot 0x10 on the result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab238;

extern "C" void sub_141778e40(void) {
    try {
        Setting_fMagicTelekinesisSpringDamping = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&Setting_fMagicTelekinesisSpringDamping);
        ((Setting*)&Setting_fMagicTelekinesisSpringDamping)->Destroy();
    } catch (...) {
        throw;
    }
}
