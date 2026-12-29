// name: Setting_fMipBias_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6a58 is the setting "fMipBias:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6a58[];
extern "C" void dtor_1417c1640();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140100240() throw(...) {
    AddSetting<IniSettings>(fMipBias_Display_Setting);
    atexit(dtor_1417c1640);
}
