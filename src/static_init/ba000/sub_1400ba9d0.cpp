// name: Setting_fMagic3DItemPosXWide_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb1d0 is the setting "fMagic3DItemPosXWide:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb1d0[];
extern "C" void dtor_1417a7de0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ba9d0() throw(...) {
    AddSetting<IniSettings>(fMagic3DItemPosXWide_Interface_Setting);
    crt_atexit(dtor_1417a7de0);
}
