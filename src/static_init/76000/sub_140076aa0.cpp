// name: Setting_sNotEnoughVendorGold_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aea90 is the setting "sNotEnoughVendorGold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aea90[];
extern "C" void dtor_141783520();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140076aa0() throw(...) {
    AddSetting<GameSettings>(sNotEnoughVendorGold_Setting);
    crt_atexit(dtor_141783520);
}
