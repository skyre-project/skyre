// name: Setting_sMagicCastInsufficientMagicka_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076ce8 is the setting "sMagicCastInsufficientMagicka")
// Stores SettingT<GameSettingCollection> vtable into DAT_142076ce8, calls the collection's vfunc+0x10 with it, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076ce8;

extern "C" void sub_14173d010(void) {
    try {
        DAT_142076ce8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_142076ce8);
        ((Setting*)&DAT_142076ce8)->Destroy();
    } catch (...) {
        throw;
    }
}
