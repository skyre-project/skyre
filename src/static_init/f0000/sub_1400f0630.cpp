// name: Setting_fMouseCursorSpeed_Interface_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d30d0 is the setting "fMouseCursorSpeed:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d30d0[];
extern "C" void dtor_1417b59a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f0630() throw(...) {
    AddSetting<IniPrefSettings>(fMouseCursorSpeed_Interface_Setting);
    crt_atexit(dtor_1417b59a0);
}
