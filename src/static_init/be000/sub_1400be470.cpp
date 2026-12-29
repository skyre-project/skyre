// name: Setting_uTweenSaveDelay_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bba98 is the setting "uTweenSaveDelay:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bba98[];
extern "C" void dtor_1417aa060();
extern "C" int atexit(void (*)());

extern "C" void sub_1400be470() throw(...) {
    AddSetting<IniSettings>(uTweenSaveDelay_Interface_Setting);
    atexit(dtor_1417aa060);
}
