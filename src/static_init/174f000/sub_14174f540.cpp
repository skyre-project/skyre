// name: Setting_fAIDefaultSpeechMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0038 is the setting "fAIDefaultSpeechMult")
// Stores SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on sub_1401499e0() result, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0038;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}
extern "C" void sub_14174f540(void) {
    DAT_1420a0038 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void**)&DAT_1420a0038 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a0038);
}
