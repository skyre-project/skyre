// name: Setting_sAddedNote_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ada58 is the setting "sAddedNote")
// sub_14177bf50: init SettingT<GameSettingCollection> global; vcall +0x10 on sub_1401499e0() result; then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ada58;

extern "C" void sub_14177bf50(void) {
    try {
        DAT_1420ada58 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420ada58);
        ((Setting*)&DAT_1420ada58)->Destroy();
    } catch (...) {
        throw;
    }
}
