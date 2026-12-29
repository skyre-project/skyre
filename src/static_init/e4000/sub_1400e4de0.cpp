// name: Setting_bForceAsync_Archive_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ced30 is the setting "bForceAsync:Archive")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ced30[];
extern "C" void dtor_1417b1c70();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e4de0() throw(...) {
    AddSetting<IniSettings>(bForceAsync_Archive_Setting);
    crt_atexit(dtor_1417b1c70);
}
