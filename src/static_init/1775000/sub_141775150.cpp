// name: Setting_fZKeySpringDamping_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa008 is the setting "fZKeySpringDamping")
// Stores the SettingT<GameSettingCollection> vtable into DAT_1420aa008, calls its virtual slot 2 on a looked-up object, then runs sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420aa008[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141775150() {
    try {
        *(void**)Setting_fZKeySpringDamping = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)Setting_fZKeySpringDamping);
        ((Setting*)Setting_fZKeySpringDamping)->Destroy();
    } catch (...) {
        throw;
    }
}
