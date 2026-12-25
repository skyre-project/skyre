// name: BSTCaseInsensitiveStringMap<Setting *>::key_eq  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2 of NiTMapBase<DFALL<NiTMapItem<char const *,Setting *> >,char const *,Setting *>; the name our header has for it from CommonLib; LE: IsKeysEqual)
// sub_140147c40 (SkyrimSE.exe 1.7.104.0): _stricmp(a,b)==0 via IAT import
#include "types/BSTCaseInsensitiveStringMap.h"
extern "C" __declspec(dllimport) int _stricmp(const char* a, const char* b);

extern "C" bool sub_140147c40(BSTCaseInsensitiveStringMap* self, const char* a, const char* b) {
    return _stricmp(a, b) == 0;
}
