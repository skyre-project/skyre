// name: Setting_fArrowBowFastMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a73e0 is the setting "fArrowBowFastMult")
// Registers the static GameSettingCollection setting object (vtable store, virtual register call, then sub_140fc2320).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a73e0;

extern "C" void sub_141761fb0() {
    try {
        DAT_1420a73e0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420a73e0);
        ((Setting*)&DAT_1420a73e0)->Destroy();
    } catch (...) {
        throw;
    }
}
