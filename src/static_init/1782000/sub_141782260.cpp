// name: Setting_sMoveMarkerQuestion_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acd08 is the setting "sMoveMarkerQuestion")
// sub_141782260: stores vtable into DAT_1420acd08, virtual-calls via sub_1401499e0 result, then sub_140fc2320 cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420acd08;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420acd08)->Destroy(); }
};
}

extern "C" void sub_141782260(void) {
    SettingGuard g;
    DAT_1420acd08 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420acd08);
}
