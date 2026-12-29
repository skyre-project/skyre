// name: Setting_bDisplayLODLand_LOD_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5e28 is the setting "bDisplayLODLand:LOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5e28[];
extern "C" void dtor_141794f70();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009ba50() throw(...) {
    AddSetting<IniSettings>(bDisplayLODLand_LOD_Setting);
    crt_atexit(dtor_141794f70);
}
