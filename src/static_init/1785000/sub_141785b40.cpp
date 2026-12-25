// name: Setting_sRSMTone_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ade78 is the setting "sRSMTone")
// sub_141785b40: store SettingT<GameSettingCollection> vptr into global, virtual-register it, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ade78;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141785b40(void) {
    try {
        DAT_1420ade78 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ade78);
        ((Setting*)&DAT_1420ade78)->Destroy();
    } catch (...) {
        throw;
    }
}
