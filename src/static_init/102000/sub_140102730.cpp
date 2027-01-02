// name: Setting_iVolumetricLightingTextureFormatMedium_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7000 is the setting "iVolumetricLightingTextureFormatMedium:Display")
// sub_140102730: set TLS tag to 0x66, call vtbl+8 on sub_14019d780() object with DAT_1420d7000, restore tag, tail-call atexit(dtor_1417c2a70).
#include "types/SettingInit.h"
#include "global_names.h"
#include "mem_context.h"
#include "types/INISettingCollection.h"
#include <windows.h>
extern "C" char DAT_1420d7000[];
extern "C" void dtor_1417c2a70();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140102730() throw(...) {
    AddSetting<IniSettings>(iVolumetricLightingTextureFormatMedium_Display_Setting);
    crt_atexit(dtor_1417c2a70);
}
