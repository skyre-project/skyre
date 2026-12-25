// name: Setting_bWriteTranslationFile_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3110 is the setting "bWriteTranslationFile:Interface")
// sub_1417b5a00: store vftable into DAT_1420d3110, invoke vfunc+0x10 on sub_14019d780() result, then release the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d3110;
extern "C" char DAT_1417ee3f8[];

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420d3110)->Destroy(); }
};
}

extern "C" void sub_1417b5a00() {
    Guard g;
    DAT_1420d3110 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d3110);
}
