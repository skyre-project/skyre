// name: Setting_fEssentialNPCMinimumHealth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0fe0 is the setting "fEssentialNPCMinimumHealth")
// sub_1417526f0: init GameSettingCollection setting global via vfunc+0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0fe0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417526f0(void) {
    try {
        DAT_1420a0fe0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a0fe0);
        ((Setting*)&DAT_1420a0fe0)->Destroy();
    } catch (...) {
        throw;
    }
}
