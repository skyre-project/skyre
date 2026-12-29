// name: Setting_fUIMistModel_TranslateZ_G_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb458 is the setting "fUIMistModel_TranslateZ_G:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb458[];
extern "C" void dtor_1417a93a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bce80() throw(...) {
    AddSetting<IniSettings>(fUIMistModel_TranslateZ_G_Interface_Setting);
    crt_atexit(dtor_1417a93a0);
}
