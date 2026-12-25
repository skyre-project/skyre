// name: Setting_fStaggerBlockingMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6168 is the setting "fStaggerBlockingMult")
// sub_141769a30: init global GameSetting at DAT_1420a6168, register via virtual +0x10, then release it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a6168[];
extern "C" char vtbl_1417e0360[];
namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}
extern "C" void sub_141769a30() {
    SettingGuard g{ DAT_1420a6168 };
    *(void**)DAT_1420a6168 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a6168);
}
