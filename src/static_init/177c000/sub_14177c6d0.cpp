// name: Setting_sAutoLoading_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac510 is the setting "sAutoLoading")
// Stores vtable ptr into global, calls singleton getter, virtual +0x10 dispatch, then sub_140fc2320 (EH -2 frame via try/catch).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac510;

extern "C" void sub_14177c6d0(void) {
    try {
        DAT_1420ac510 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        r->Remove((void*)&DAT_1420ac510);
        ((Setting*)&DAT_1420ac510)->Destroy();
    } catch (...) {
        throw;
    }
}
