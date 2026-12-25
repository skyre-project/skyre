// name: Setting_fAiAcquirePickBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f780 is the setting "fAiAcquirePickBase")
// sub_141751250: set SettingT vftable into global slot, call getter, vcall(+0x10) with slot, then sub_140fc2320(slot).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f780;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141751250(void) {
    try {
        DAT_14209f780 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209f780);
        ((Setting*)&DAT_14209f780)->Destroy();
    } catch (...) {
        throw;
    }
}
