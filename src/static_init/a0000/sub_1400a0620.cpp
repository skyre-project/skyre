// name: Setting_bTaskletCellTransformsUpdate_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b64a8 is the setting "bTaskletCellTransformsUpdate:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b64a8[];
extern "C" void dtor_141797d70();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a0620() throw(...) {
    AddSetting<IniSettings>(desc_1420b64a8);
    atexit(dtor_141797d70);
}
