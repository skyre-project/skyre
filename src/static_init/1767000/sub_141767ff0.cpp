// name: Setting_fKnockdownBaseHealthThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7938 is the setting "fKnockdownBaseHealthThreshold")
// sub_141767ff0: init SettingT<GameSettingCollection> global vtable, register via vfunc+0x10, then dtor-call it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a7938[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141767ff0() {
    try {
        *(void**)DAT_1420a7938 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a7938);
        ((Setting*)DAT_1420a7938)->Destroy();
    } catch (...) {
        throw;
    }
}
