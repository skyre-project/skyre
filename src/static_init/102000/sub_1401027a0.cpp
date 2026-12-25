// name: Setting_iVolumetricLightingTextureHeightHigh_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7030 is the setting "iVolumetricLightingTextureHeightHigh:Display")
// sub_1401027a0: TLS scope guard (tag 0x66 at TLS+0x768) around a vtable call, then atexit(sub_1417c2ac0).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d7030[];

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iVolumetricLightingTextureHeightHigh_Display_AtExit(void);  // 1417c2ac0

namespace {
struct TagScope {
    int* p;
    int saved;
    TagScope(int* q) : p(q), saved(*q) { *q = 0x66; }
    ~TagScope() { *p = saved; }
};
}

extern "C" int sub_1401027a0(void) {
    unsigned int idx = g_tls_index;
    int* tag = (int*)(((char**)__readgsqword(0x58))[idx] + 0x768);
    {
        TagScope s(tag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d7030);
    }
    return crt_atexit(Setting_iVolumetricLightingTextureHeightHigh_Display_AtExit);
}
