// name: RegisterINIPrefSettingGlobal  // src: GUESS (confidence: low) (static initializer; gets INIPrefSettingCollection singleton, registers setting via vfunc +0x10, then)
// sub_14178d6a0: init SettingT<INIPrefSettingCollection> global vtable, register via vfunc +0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" void* DAT_1420b3098;
extern "C" char DAT_1417efb70[];

extern "C" void sub_14178d6a0() {
    try {
        DAT_1420b3098 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420b3098);
        ((Setting*)&DAT_1420b3098)->Destroy();
    } catch (...) {
        throw;
    }
}
