// name: Setting_iVATSConcentratedFireBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae610 is the setting "iVATSConcentratedFireBonus")
// sub_14177bb40: installs the GameSettingCollection setting vtable into a global, invokes vfunc+0x10 on the collection singleton, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420ae610[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177bb40(void) {
    try {
        *(void**)DAT_1420ae610 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420ae610);
        ((Setting*)DAT_1420ae610)->Destroy();
    } catch (...) {
        throw;
    }
}
