// name: Setting_bNoBreaksForAsserts_Messages_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5810 is the setting "bNoBreaksForAsserts:Messages")
// sub_14009be40: registry static-init thunk; sets TLS tag 0x66, registers a factory, restores tag, atexit(dtor).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bNoBreaksForAsserts_Messages_AtExit(void);  // 141795240
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420b5810[];

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009be40(void) {
    {
        unsigned idx = g_tls_index;
        ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (size_t)idx * 8);
        TagScope g((unsigned*)&tls->allocTag);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420b5810);
    }
    return crt_atexit(Setting_bNoBreaksForAsserts_Messages_AtExit);
}
