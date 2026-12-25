// name: Setting_iRelationshipRivalValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f330 is the setting "iRelationshipRivalValue")
// sub_141757ba0: init static GameSettingCollection setting (vtable store, vcall +0x10 registration, dtor)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f330;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141757ba0(void) {
    try {
        DAT_14209f330 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209f330);
        ((Setting*)&DAT_14209f330)->Destroy();
    } catch (...) {
        throw;
    }
}
