// name: Setting_fSneakNoticeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adce0 is the setting "fSneakNoticeMin")
// sub_14177ac40: set GameSettingCollection setting vtable global, call manager vslot+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420adce0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177ac40(void) {
    try {
        DAT_1420adce0 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420adce0);
        ((Setting*)&DAT_1420adce0)->Destroy();
    } catch (...) {
        throw;
    }
}
