// name: Setting_iVolumetricLightingTextureFormatMedium_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7000 is the setting "iVolumetricLightingTextureFormatMedium:Display")
// sub_140102730: set TLS tag to 0x66, call vtbl+8 on sub_14019d780() object with DAT_1420d7000, restore tag, tail-call atexit(dtor_1417c2a70).
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c2a70(void);
extern "C" char DAT_1420d7000[];

namespace {
extern "C" __declspec(thread) unsigned tls_memContext;

struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned v) : p(&tls_memContext), old(tls_memContext) { tls_memContext = v; }
    ~TagScope() { *p = old; }
};
}

extern "C" long long sub_140102730() {
    {
        TagScope t(0x66);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(iVolumetricLightingTextureFormatMedium_Display_Setting);
    }
    return crt_atexit(dtor_1417c2a70);
}
