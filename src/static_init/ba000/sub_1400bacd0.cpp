// name: Setting_fMagic3DItemPosScaleWide_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb218 is the setting "fMagic3DItemPosScaleWide:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb218[];
extern "C" void dtor_1417a7fc0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bacd0() throw(...) {
    AddSetting<IniSettings>(fMagic3DItemPosScaleWide_Interface_Setting);
    crt_atexit(dtor_1417a7fc0);
}
