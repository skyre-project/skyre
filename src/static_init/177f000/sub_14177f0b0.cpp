// name: Setting_sEnterItemName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aff90 is the setting "sEnterItemName")
// Static init: store GameSettingCollection setting vtable into DAT_1420aff90, dispatch via getter vtable +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aff90;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177f0b0(void) {
    try {
        DAT_1420aff90 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420aff90);
        ((Setting*)&DAT_1420aff90)->Destroy();
    } catch (...) {
        throw;
    }
}
