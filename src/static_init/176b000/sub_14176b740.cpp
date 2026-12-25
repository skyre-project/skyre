// name: Setting_fVATSTargetTimeUpdateMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a54f0 is the setting "fVATSTargetTimeUpdateMult")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a54f0[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}
extern "C" void sub_14176b740() {
    *(void**)DAT_1420a54f0 = SettingT_GameSettingCollection_vftable;
    SettingGuard g = { DAT_1420a54f0 };
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(DAT_1420a54f0);
}
