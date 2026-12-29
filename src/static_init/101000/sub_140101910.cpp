// name: Setting_fLensFlareFalloffRange_ImageSpace_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6ec8 is the setting "fLensFlareFalloffRange:ImageSpace")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6ec8[];
extern "C" void dtor_1417c2220();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140101910() throw(...) {
    AddSetting<IniSettings>(fLensFlareFalloffRange_ImageSpace_Setting);
    atexit(dtor_1417c2220);
}
