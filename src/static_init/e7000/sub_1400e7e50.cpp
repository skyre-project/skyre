// name: Setting_iPostProcessMillisecondsLoadingQueuedPriority_BackgroundLoad_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cf658 is the setting "iPostProcessMillisecondsLoadingQueuedPriority:BackgroundLoad")
// sub_1400e7e50: registry static-init thunk; sets TLS tag 0x66 around a registry call, then atexit-registers sub_1417b22b0.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420cf658[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iPostProcessMillisecondsLoadingQueuedPriority_BackgroundLoad_AtExit(void);  // 1417b22b0

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400e7e50() {
    unsigned int idx = g_tls_index;
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
    unsigned* tag = (unsigned*)&tls[idx]->allocTag;
    {
        TagScope g(tag);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420cf658);
    }
    return crt_atexit(Setting_iPostProcessMillisecondsLoadingQueuedPriority_BackgroundLoad_AtExit);
}
