// name: Setting_sEssentialFileCacheList_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5930 is the setting "sEssentialFileCacheList:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b5930[];
extern "C" void dtor_1417966e0();
extern "C" int atexit(void (*)());

extern "C" void sub_14009db60() throw(...) {
    AddSetting<IniSettings>(desc_1420b5930);
    atexit(dtor_1417966e0);
}
