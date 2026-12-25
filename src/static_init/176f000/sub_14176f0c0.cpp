// name: Setting_fDemandBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a83e8 is the setting "fDemandBase")
// sub_14176f0c0: set global vtable, virtual call on sub_1401499e0 result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a83e8;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14176f0c0(void) {
    try {
        DAT_1420a83e8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420a83e8);
        ((Setting*)&DAT_1420a83e8)->Destroy();
    } catch (...) {
        throw;
    }
}
