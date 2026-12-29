// name: Setting_fMagic3DItemPosScale_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb1b8 is the setting "fMagic3DItemPosScale:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb1b8[];
extern "C" void dtor_1417a7f70();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bac50() throw(...) {
    AddSetting<IniSettings>(fMagic3DItemPosScale_Interface_Setting);
    crt_atexit(dtor_1417a7f70);
}
