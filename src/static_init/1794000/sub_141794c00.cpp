// name: Setting_bBlockMessageBoxes_MESSAGES_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6248 is the setting "bBlockMessageBoxes:MESSAGES")
// sub_141794c00: installs vtable into global setting object, calls virtual +0x10 on sub_14019d780() result, then sub_140fc2320 on the global (via guard dtor).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420b6248[];
namespace {
struct SettingGuard {
    char* obj;
    ~SettingGuard() { ((Setting*)obj)->Destroy(); }
};
}
extern "C" void sub_141794c00() {
    *(void**)DAT_1420b6248 = (void*)SettingT_INISettingCollection_vftable;
    SettingGuard g = { DAT_1420b6248 };
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420b6248);
}
