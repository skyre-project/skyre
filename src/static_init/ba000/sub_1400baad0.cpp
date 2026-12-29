// name: Setting_fMagic3DItemPosYWide_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb1e8 is the setting "fMagic3DItemPosYWide:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb1e8[];
extern "C" void dtor_1417a7e80();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400baad0() throw(...) {
    AddSetting<IniSettings>(fMagic3DItemPosYWide_Interface_Setting);
    crt_atexit(dtor_1417a7e80);
}
