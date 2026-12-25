// name: Setting_iFavorAllyValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f3a8 is the setting "iFavorAllyValue")
// sub_141757380: set GameSettingCollection setting vtable into global, dispatch via getter vfunc+0x10, then release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_14209f3a8;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141757380(void) {
    try {
        DAT_14209f3a8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209f3a8);
        ((Setting*)&DAT_14209f3a8)->Destroy();
    } catch (...) {
        throw;
    }
}
