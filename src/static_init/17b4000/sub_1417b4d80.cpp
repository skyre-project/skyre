// name: Setting_fVelocityGain_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1ac8 is the setting "fVelocityGain:RagdollAnim")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1ac8;
namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420d1ac8)->Destroy(); }
};
}
// Stores vftable into global, calls vfunc+0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
extern "C" void sub_1417b4d80() {
    DAT_1420d1ac8 = SettingT_INISettingCollection_vftable;
    Guard g;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420d1ac8);
}
