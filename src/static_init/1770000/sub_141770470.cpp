// name: Setting_fHostileActorInteriorDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9570 is the setting "fHostileActorInteriorDistance")
// Sets DAT_1420a9570 to the SettingT<GameSettingCollection> vtable, registers it with the collection, then destroys it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9570;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141770470() {
    try {
        DAT_1420a9570 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a9570);
        ((Setting*)&DAT_1420a9570)->Destroy();
    } catch (...) {
        throw;
    }
}
