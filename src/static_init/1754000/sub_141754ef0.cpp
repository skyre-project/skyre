// name: Setting_fSandboxDurationMultFurniture_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ae8 is the setting "fSandboxDurationMultFurniture")
// sub_141754ef0: store SettingT vftable into global, virtual-call on sub_1401499e0 result, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0ae8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141754ef0(void) {
    try {
        DAT_1420a0ae8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a0ae8);
        ((Setting*)&DAT_1420a0ae8)->Destroy();
    } catch (...) {
        throw;
    }
}
