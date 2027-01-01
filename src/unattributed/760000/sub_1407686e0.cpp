// name: NiTMap<unsigned int,unsigned char>::~NiTMap<unsigned int,unsigned char>  // src: LE_MAP (??1?$NiTMap@IE@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// NiTMap<unsigned int,unsigned char> scalar teardown: vtbl swap, base dtor twice, free member at +0x10.
#include "types/NiTMap.h"
#include "types/NiTMapBase.h"
#include "global_names.h"  // global names
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" char DAT_141929680[];
extern "C" char DAT_141929640[];

extern "C" void sub_1407686e0(NiTMap* self /* src: GUESS (medium) */) noexcept {
    try {
        *((void**)self) = NiTMap_int_char_vftable;
        self->RemoveAll();
        *((void**)self) = NiTMapBase_DFALL_NiTMapItem_int_char_int_char_vftable;
        self->RemoveAll();
        crt_NiFree((char*)((void**)self)[2]);
    } catch (...) {
        throw;
    }
}
