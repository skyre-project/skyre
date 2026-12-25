// name: Setting_iHairColor03_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad050 is the setting "iHairColor03")
// Sets DAT_1420ad050 to the SettingT vtable, calls the singleton's vfunc+0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad050;

extern "C" void sub_14177b640(void) {
    try {
        DAT_1420ad050 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove(&DAT_1420ad050);
        ((Setting*)&DAT_1420ad050)->Destroy();
    } catch (...) {
        throw;
    }
}
