// name: Setting_bIndDownscaled_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8b30 is the setting "bIndDownscaled:Display")
// sub_1401061f0: TLS tag scope (0x66) around vtable[1](getter(), DAT_1420d8b30), then atexit(sub_1417c4fc0)
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bIndDownscaled_Display_AtExit(void);  // 1417c4fc0
extern "C" char DAT_1420d8b30[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1401061f0(void) {
    {
        TagScope tag((unsigned*)((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x768));
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d8b30);
    }
    return crt_atexit(Setting_bIndDownscaled_Display_AtExit);
}
