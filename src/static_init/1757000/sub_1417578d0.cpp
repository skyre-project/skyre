// name: Setting_iPickPocketWarnings_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eb08 is the setting "iPickPocketWarnings")
// sub_1417578d0: store SettingT<GameSettingCollection> vtable into global, call vfunc on sub_1401499e0() result, then finalize global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209eb08;
namespace {
struct SetGuard {
    ~SetGuard() { ((Setting*)&DAT_14209eb08)->Destroy(); }
};
}
extern "C" void sub_1417578d0() {
    SetGuard g;
    DAT_14209eb08 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_14209eb08);
}
