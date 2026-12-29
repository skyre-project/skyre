// name: Setting_fUIMistModel_TranslateY_G_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb440 is the setting "fUIMistModel_TranslateY_G:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb440[];
extern "C" void dtor_1417a9350();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bce00() throw(...) {
    AddSetting<IniSettings>(fUIMistModel_TranslateY_G_Interface_Setting);
    crt_atexit(dtor_1417a9350);
}
