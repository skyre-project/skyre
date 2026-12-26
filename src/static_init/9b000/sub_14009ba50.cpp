// name: Setting_bDisplayLODLand_LOD_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5e28 is the setting "bDisplayLODLand:LOD")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5e28[];
extern "C" void dtor_141794f70();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009ba50() throw(...) {
    AddSetting<IniSettings>(DAT_1420b5e28);
    crt_atexit(dtor_141794f70);
}
