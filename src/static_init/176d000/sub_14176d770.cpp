// name: Setting_iVATSStrangerMaxHP_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a56b8 is the setting "iVATSStrangerMaxHP")
// Stores the GameSettingCollection vtable into a global setting object, invokes its virtual slot 0x10 on the singleton, then runs the setting's cleanup routine.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a56b8;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176d770(void) {
    try {
        DAT_1420a56b8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a56b8);
        ((Setting*)&DAT_1420a56b8)->Destroy();
    } catch (...) {
        throw;
    }
}
