// name: Setting_fDecapitateBloodTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6768 is the setting "fDecapitateBloodTime")
// sub_141766880: sets DAT_1420a6768 to a settings vtable, calls a vfunc on the object from sub_1401499e0, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6768;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141766880(void) {
    try {
        DAT_1420a6768 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a6768);
        ((Setting*)&DAT_1420a6768)->Destroy();
    } catch (...) {
        throw;
    }
}
