// name: Setting_fUIMistModel_TranslateX_G_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb428 is the setting "fUIMistModel_TranslateX_G:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb428[];
extern "C" void dtor_1417a9300();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bcd80() throw(...) {
    AddSetting<IniSettings>(fUIMistModel_TranslateX_G_Interface_Setting);
    crt_atexit(dtor_1417a9300);
}
