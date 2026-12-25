// name: Setting_fAIHeadTrackDialogueOffsetRandomValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0140 is the setting "fAIHeadTrackDialogueOffsetRandomValue")
// SettingT<GameSettingCollection> thunk: set global vptr, dispatch via sub_1401499e0 result, dtor global.
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0140;
namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420a0140)); }
};
}
extern "C" void sub_14174fae0() {
    DAT_1420a0140 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a0140);
}
