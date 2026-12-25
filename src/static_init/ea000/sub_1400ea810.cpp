// name: Setting_iMinNumSubSteps_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d17d8 is the setting "iMinNumSubSteps:HAVOK")
// sub_1400ea810: registry static-init thunk; sets TLS tag 0x66 around a vtable registration call, then atexit(sub_1417b3780).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d17d8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iMinNumSubSteps_HAVOK_AtExit(void);  // 1417b3780

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    __forceinline TagScope(unsigned* s) : p(s), old(*s) { *p = 0x66; }
    __forceinline ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400ea810(void) {
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + g_tls_index);
    unsigned* slot = (unsigned*)&tls->allocTag;
    {
        TagScope g(slot);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d17d8);
    }
    return crt_atexit(Setting_iMinNumSubSteps_HAVOK_AtExit);
}
