// name: Setting_sOf_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af468 is the setting "sOf")
// sub_1417836b0: init SettingT<GameSettingCollection> global vptr, dispatch via result vtable slot 0x10, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af468;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417836b0(void) {
    try {
        DAT_1420af468 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420af468);
        ((Setting*)&DAT_1420af468)->Destroy();
    } catch (...) {
        throw;
    }
}
