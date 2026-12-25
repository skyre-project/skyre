// name: Setting_bRenderSkinnedTrees_Trees_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b0a18 is the setting "bRenderSkinnedTrees:Trees")
// Sets DAT_1420b0a18 to a vtable pointer, calls its virtual slot +0x10 on sub_1401b5310()'s result, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b0a18;

extern "C" void sub_14178a3f0() {
    try {
        DAT_1420b0a18 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b0a18);
        ((Setting*)&DAT_1420b0a18)->Destroy();
    } catch (...) {
        throw;
    }
}
