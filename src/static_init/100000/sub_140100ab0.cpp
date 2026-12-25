// name: Setting_iEnableShadowCastingFlag_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6cf8 is the setting "iEnableShadowCastingFlag:Display")
// sub_140100ab0: TLS tag-scope guard around a vtable call on sub_14019d780(), then atexit(dtor_1417c1c00).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int DAT_14369a278;
extern "C" char DAT_1420d6cf8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c1c00(void);

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    __forceinline ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140100ab0() {
    unsigned idx = (unsigned)g_tls_index;
    unsigned* tag = (unsigned*)(*((char**)__readgsqword(0x58) + idx) + 0x768);
    {
        TagScope g(tag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d6cf8);
    }
    return crt_atexit(dtor_1417c1c00);
}
