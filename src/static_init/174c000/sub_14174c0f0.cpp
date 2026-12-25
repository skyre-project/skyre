// name: Setting_sPronounObjMale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209caf8 is the setting "sPronounObjMale")
// sub_14174c0f0: set DAT_14209caf8 to SettingT<GameSettingCollection> vtable, call getter + vfunc+0x10, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14209caf8;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14174c0f0(void) {
    try {
        DAT_14209caf8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209caf8);
        ((Setting*)&DAT_14209caf8)->Destroy();
    } catch (...) {
        throw;
    }
}
