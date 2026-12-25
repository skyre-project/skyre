// name: ReadStringIndex  // src: GUESS (confidence: medium) (reads u16 or u32 index from store by strtab mode, byte-swaps when store swap flag set)
// sub_1414aab60 -- string-table ReadStringIndex primitive: reads a u16 (mode 0) or u32 (mode 1) from the store,
// byte-swapped when store+0xC is set. strtab+0x10 is the mode. Returns true on success; *out = value
// (mode 0 writes 0 on a failed read; mode 1 leaves *out untouched on a failed read; other modes return true untouched).
#include "types/CompiledScriptStringTable.h"
#include "types/SkyrimScript__Store.h"
#include <intrin.h>

namespace {
struct Store {
    void** vt;
    unsigned rc;
    unsigned char swap;
};
__forceinline int StoreRead(Store* s, unsigned n, void* dst) {
    return ((int (*)(void*, unsigned int, void*))(*(const SkyrimScript__Store_vtbl**)s)->Read)(s, n, dst);  // class: GUESS (confidence: low) (read, not recorded)
}
}

extern "C" bool sub_1414aab60(CompiledScriptStringTable* strtab /* src: GUESS (high) */, Store* store /* src: GUESS (high) */, unsigned* out /* src: GUESS (high) */) {
    int strtabMode = strtab->count;  // src: GUESS (medium)
    if (strtabMode) {
        if (strtabMode == 1) {
            unsigned rawDword[6];  // src: GUESS (medium)
            int readErr = StoreRead(store, 4, rawDword);  // src: GUESS (medium)
            if (!readErr) {
                *out = rawDword[0];
                if (store->swap) *out = _byteswap_ulong(*out);
            }
            return readErr == 0;  // src: GUESS (low)
        }
        return true;
    } else {
        unsigned short value = 0;  // src: GUESS (medium)
        unsigned short rawWord;  // src: GUESS (medium)
        bool ok = StoreRead(store, 2, &rawWord) == 0;  // src: GUESS (medium)
        if (ok) {
            value = rawWord;
            if (store->swap) value = _rotr16(rawWord, 8);
            ok = true;
        }
        *out = value;
        return ok;
    }
}
