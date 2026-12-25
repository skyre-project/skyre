// name: Setting_fSD_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209a2f8 is the setting "fSD:HAVOK")
// Stores a vtable into DAT_14209a2f8, calls a vtable method on sub_14019d780()'s result, then runs the global's dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209a2f8;

namespace {
struct GlobalDtorGuard {
    ~GlobalDtorGuard() { ((Setting*)&DAT_14209a2f8)->Destroy(); }
};
}

extern "C" void sub_14174b520() {
    GlobalDtorGuard g;
    DAT_14209a2f8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting((void*)&DAT_14209a2f8);
}
