// name: Setting_fRenderDepthMaxDepth_Imagespace_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8ee8 is the setting "fRenderDepthMaxDepth:Imagespace")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8ee8[];
extern "C" void dtor_1417c5fc0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140107bd0() throw(...) {
    AddSetting<IniSettings>(DAT_1420d8ee8);
    atexit(dtor_1417c5fc0);
}
