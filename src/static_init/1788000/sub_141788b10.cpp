// name: Setting_sViewDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac7f8 is the setting "sViewDistance")
// sub_141788b10: stores SettingT<GameSettingCollection> vftable into global, virtual-dispatches on singleton, then destroys the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac7f8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141788b10(void) {
    try {
        DAT_1420ac7f8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ac7f8);
        ((Setting*)&DAT_1420ac7f8)->Destroy();
    } catch (...) {
        throw;
    }
}
