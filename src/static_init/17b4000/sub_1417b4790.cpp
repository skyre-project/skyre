// name: Setting_fHierarchyGain_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1a80 is the setting "fHierarchyGain:RagdollAnim")
// sub_1417b4790: static-init thunk, sets DAT_1420d1a80 vtable, registers with INI collection, then tears it down.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1a80;
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420d1a80)->Destroy(); }
};
}
extern "C" void sub_1417b4790(void) {
    SettingGuard g;
    DAT_1420d1a80 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d1a80);
}
