// name: Setting_sMagicEffectItemDrain_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420765d8 is the setting "sMagicEffectItemDrain")
// sub_14173c260: init global setting vtable, register via GameSettingCollection vfunc+0x10, then release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420765d8;

extern "C" void sub_14173c260(void) {
    try {
        DAT_1420765d8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420765d8);
        ((Setting*)&DAT_1420765d8)->Destroy();
    } catch (...) {
        throw;
    }
}
