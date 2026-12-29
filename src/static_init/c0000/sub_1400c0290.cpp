// name: Setting_fUIPlayerSceneLight3Z_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbff0 is the setting "fUIPlayerSceneLight3Z:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbff0[];
extern "C" void dtor_1417ab330();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c0290() throw(...) {
    AddSetting<IniSettings>(fUIPlayerSceneLight3Z_Interface_Setting);
    atexit(dtor_1417ab330);
}
