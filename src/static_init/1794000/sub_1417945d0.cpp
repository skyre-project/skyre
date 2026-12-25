// name: Setting_sMainMenuMovieIntro_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5738 is the setting "sMainMenuMovieIntro:General")
// sub_1417945d0: init global INI setting (vtable store), call mgr vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char desc_1417ee3f8[];
extern "C" char DAT_1420b5738[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417945d0(void) {
    try {
        *(void**)DAT_1420b5738 = (void*)desc_1417ee3f8;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)DAT_1420b5738);
        ((Setting*)DAT_1420b5738)->Destroy();
    } catch (...) {
        throw;
    }
}
