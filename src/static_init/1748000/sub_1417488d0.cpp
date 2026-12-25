// name: Setting_iHoursToClearCorpses_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b9f0 is the setting "iHoursToClearCorpses")
// Stores a SettingT<GameSettingCollection> vtable into a global, invokes its virtual slot 0x10 via a getter's object, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207b9f0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417488d0(void) {
    try {
        DAT_14207b9f0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        o->Remove(&DAT_14207b9f0);
        ((Setting*)&DAT_14207b9f0)->Destroy();
    } catch (...) {
        throw;
    }
}
