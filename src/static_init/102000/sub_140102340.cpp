// name: Setting_iVolumetricLightingNoiseTextureDepth_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d70a8 is the setting "iVolumetricLightingNoiseTextureDepth:Display")
// TLS scope guard (tag 0x66 at TLS+0x768) around a virtual call, then atexit(sub_1417c27a0).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iVolumetricLightingNoiseTextureDepth_Display_AtExit(void);  // 1417c27a0
extern "C" int DAT_14369a278;
extern "C" char DAT_1420d70a8[];

namespace {
struct TagScope {
    int* slot;
    int old;
    explicit TagScope(int* p) : slot(p), old(*p) { *p = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140102340() {
    {
        TagScope t((int*)(*((char**)__readgsqword(0x58) + (unsigned)g_tls_index) + 0x768));
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d70a8);
    }
    return crt_atexit(Setting_iVolumetricLightingNoiseTextureDepth_Display_AtExit);
}
