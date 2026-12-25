// name: Setting_fAIFleeHealthMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a43f8 is the setting "fAIFleeHealthMult")
// sub_141761880: set DAT_1420a43f8 to SettingT<GameSettingCollection> vtable, call vfunc+0x10 on singleton, then sub_140fc2320 on it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a43f8;

extern "C" void sub_141761880(void) {
    try {
        DAT_1420a43f8 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a43f8);
        ((Setting*)&DAT_1420a43f8)->Destroy();
    } catch (...) {
        throw;
    }
}
