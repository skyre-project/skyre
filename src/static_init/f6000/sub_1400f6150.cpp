// name: Setting_uUploadBufferSize_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4fa8 is the setting "uUploadBufferSize:Bethesda.net")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4fa8[];
extern "C" void dtor_1417b7e00();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f6150() throw(...) {
    AddSetting<IniSettings>(uUploadBufferSize_Bethesda_net_Setting);
    crt_atexit(dtor_1417b7e00);
}
