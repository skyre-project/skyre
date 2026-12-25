// name: Setting_fDiffMultHPToPCL_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa5f0 is the setting "fDiffMultHPToPCL")
// Sets DAT_1420aa5f0 to a vtable, calls getter then vfunc+0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420aa5f0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176f430(void) {
    try {
        DAT_1420aa5f0 = vtbl_1417e0360;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420aa5f0);
        ((Setting*)&DAT_1420aa5f0)->Destroy();
    } catch (...) {
        throw;
    }
}
