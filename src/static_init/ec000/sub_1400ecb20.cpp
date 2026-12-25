// name: Setting_iNumFramesFootEaseOut_FootIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1e10 is the setting "iNumFramesFootEaseOut:FootIK")
// sub_1400ecb20: TLS tag scope (+0x768 = 0x66) around getter()->vslot1(DAT_1420d1e10); atexit(dtor_1417b4e20)
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d1e10[];
extern "C" void dtor_1417b4e20(void);
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    __forceinline TagScope(unsigned* s) : p(s), old(*s) { *s = 0x66; }
    __forceinline ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400ecb20(void) {
    {
        TagScope t((unsigned*)((char*)*((char**)__readgsqword(0x58) + g_tls_index) + 0x768));
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d1e10);
    }
    return crt_atexit(dtor_1417b4e20);
}
