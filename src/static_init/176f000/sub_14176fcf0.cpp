// name: Setting_fExplosionMaxImpulse_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9d08 is the setting "fExplosionMaxImpulse")
// sub_14176fcf0: init GameSettingCollection setting global, dispatch via getter, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9d08;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176fcf0(void) {
    try {
        DAT_1420a9d08 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a9d08);
        ((Setting*)&DAT_1420a9d08)->Destroy();
    } catch (...) {
        throw;
    }
}
