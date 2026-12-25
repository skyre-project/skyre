// name: Setting_sMagicFireAndForget_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076a30 is the setting "sMagicFireAndForget")
// Registers SettingT<GameSettingCollection> vftable on global setting, notifies the collection, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_142076a30[];

extern "C" void sub_14173d420(void) {
    try {
        *(void**)DAT_142076a30 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_142076a30);
        ((Setting*)DAT_142076a30)->Destroy();
    } catch (...) {
        throw;
    }
}
