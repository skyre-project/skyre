// name: GString::GString  // src: SCALEFORM_SDK (called from a matched function 0.760, 1 matched callees agree; declared GString::GString(GString const &))
// sub_140cfc640 -- tagged-pointer pooled-string handle copy constructor: *this = copy of *src.
// Handle word = entry* | tag(2 bits): 0 = default pool, 1 = pool looked up via DAT_143275ae0->vf[0x78](pool, handle),
// 2 = explicit pool stored at handle[1], 3 = none.  Entry: +0 length word (bit63 = flag), +8 refcount, +0xc chars.
// Same pool as the default => share the entry and atomically ++refcount; otherwise re-intern into the default pool
// with sub_140cfda50(this, DAT, len, flag, chars, len).  Returns this.
#include "types/GString__DataDesc.h"
#include "types/GString.h"
#include "types/GStringDH.h"
#include <intrin.h>
#include "global_names.h"  // global names

struct PoolObj {
    void** vtbl;
};
extern "C" PoolObj* DAT_143275ae0;
extern "C" unsigned long long GString_AllocDataCopy1(void*, void*, unsigned long long, unsigned long long, const void*, unsigned long long);  // 140cfda50

extern "C" unsigned long long* sub_140cfc640(GString* self, GStringDH* src) {
    PoolObj* pool = 0;
    unsigned long long handle = src->HeapTypeBits;  // src: GUESS (high) (handle word from the header comment)
    GString__DataDesc* entry = (GString__DataDesc*)(handle & ~3ull);  // src: GUESS (high) (masked entry pointer)
    unsigned tag = (unsigned)handle & 3;  // src: GUESS (high) (low 2 bits of handle)
    if (tag != 0) {
        switch (tag) {
        case 1: pool = ((PoolObj * (*)(PoolObj*, void*)) GMemory_pGlobalHeap->vtbl[0x78 / 8])(GMemory_pGlobalHeap, src); break;
        case 2: pool = (PoolObj*)(*(unsigned long long*)&src->pHeap); break;
        }
        if (pool != GMemory_pGlobalHeap) {
            // Foreign pool: re-intern the string into the default pool.
            unsigned long long length = entry->Size & 0x7fffffffffffffffull;  // src: GUESS (high) (low 63 bits of length word)
            self->_dataDesc.unk00 = GString_AllocDataCopy1(self, GMemory_pGlobalHeap, length, entry->Size & 0x8000000000000000ull, &entry->Data[0], length);
            return (unsigned long long*)self;
        }
    }
    // Same pool: share the entry and bump its refcount.
    self->_dataDesc.unk00 = (unsigned long long)entry;
    _InterlockedExchangeAdd((volatile long*)(int32_t*)&entry->RefCount, 1);
    return (unsigned long long*)self;
}
