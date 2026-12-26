// name: Setting_fBookLightDiffuseColorR_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbc90 is the setting "fBookLightDiffuseColorR:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbc90[];
extern "C" void dtor_1417aa3d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400be9e0() throw(...) {
    AddSetting<IniSettings>(DAT_1420bbc90);
    atexit(dtor_1417aa3d0);
}
