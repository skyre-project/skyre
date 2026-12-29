// name: Setting_fMagic3DItemPosZWide_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb200 is the setting "fMagic3DItemPosZWide:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb200[];
extern "C" void dtor_1417a7f20();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400babd0() throw(...) {
    AddSetting<IniSettings>(fMagic3DItemPosZWide_Interface_Setting);
    crt_atexit(dtor_1417a7f20);
}
