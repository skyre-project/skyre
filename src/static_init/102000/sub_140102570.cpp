// name: Setting_iVolumetricLightingTextureDepthLow_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6f88 is the setting "iVolumetricLightingTextureDepthLow:Display")
// TLS tag scope: set module-TLS+0x768 to 0x66, call getter + vfunc+8 with DAT_1420d6f88, restore, atexit(dtor_1417c2930).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int DAT_14369a278;
extern "C" char DAT_1420d6f88[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iVolumetricLightingTextureDepthLow_Display_AtExit(void);  // 1417c2930

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope() {
        p = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
        old = *p;
        *p = 0x66;
    }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_140102570(void) {
    {
        TagScope g;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d6f88);
    }
    return crt_atexit(Setting_iVolumetricLightingTextureDepthLow_Display_AtExit);
}
