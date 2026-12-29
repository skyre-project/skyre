// name: Setting_fInteriorShadowDistance_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d9030 is the setting "fInteriorShadowDistance:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d9030[];
extern "C" void dtor_1417c64d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140108ac0() throw(...) {
    AddSetting<IniPrefSettings>(fInteriorShadowDistance_Display_Setting);
    crt_atexit(dtor_1417c64d0);
}
