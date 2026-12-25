// name: NiTStringTemplateMap<NiTMap<char const *,Setting *>,Setting *>::key_eq  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2 of NiTMapBase<DFALL<NiTMapItem<char const *,Setting *> >,char const *,Setting *>; the name our header has for it from CommonLib; LE: IsKeysEqual)
// sub_140147aa0 (SkyrimSE.exe 1.7.104.0): _stricmp(a,b)==0 via direct callee sub_140eacd90
#include "types/NiTStringTemplateMap.h"
extern "C" int NiStricmp(const char* a, const char* b);  // 140eacd90

extern "C" bool sub_140147aa0(NiTStringTemplateMap* self, const char* a, const char* b) {
    return NiStricmp(a, b) == 0;
}
