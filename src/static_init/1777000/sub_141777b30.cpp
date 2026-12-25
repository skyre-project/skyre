// name: Setting_fMagicDiseaseTransferBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab490 is the setting "fMagicDiseaseTransferBase")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab490;
namespace {
struct SetGuard {
    ~SetGuard() { ((Setting*)&DAT_1420ab490)->Destroy(); }
};
}
extern "C" void sub_141777b30() {
    SetGuard g;
    DAT_1420ab490 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420ab490);
}
