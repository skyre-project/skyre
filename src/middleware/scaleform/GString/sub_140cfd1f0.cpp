// name: GString::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.689, 1 matched callees agree; declared void GString::operator=(GString const &))
// sub_140cfd1f0 -- tagged-pointer pooled-string handle assignment: *this = *src (see sub_140cfc640 for the
// handle encoding).  Resolves the pool of both handles; same pool => share src entry (++rc), else re-intern with
// sub_140cfda50(this, thisPool, len, flag, chars, len); the tag bits of *this are preserved; finally releases the old
// entry (xadd -1; on the last reference DAT_143275ae0->vf[0x60](pool, entry)).
#include "types/GString__DataDesc.h"
#include "types/GStringDH.h"
#include <intrin.h>
#include "global_names.h"  // global names

struct PoolObj {
    void** vtbl;
};
extern "C" PoolObj* DAT_143275ae0;
extern "C" unsigned long long GString_AllocDataCopy1(GStringDH*, void*, unsigned long long, unsigned long long, const void*, unsigned long long);  // 140cfda50

extern "C" void sub_140cfd1f0(GStringDH* self /* src: GUESS (high) */, unsigned long long* src /* src: GUESS (high) */) {
    PoolObj* thisPool = 0;  // src: GUESS (medium)
    PoolObj* srcPool = 0;  // src: GUESS (medium)
    unsigned thisTag = (unsigned)self->HeapTypeBits & 3;  // src: GUESS (medium)
    if (thisTag != 0) {
        switch (thisTag) {
        case 1: thisPool = ((PoolObj * (*)(PoolObj*, void*)) GMemory_pGlobalHeap->vtbl[0x78 / 8])(GMemory_pGlobalHeap, self); break;
        case 2: thisPool = (PoolObj*)(*(unsigned long long*)&self->pHeap); break;
        }
    } else {
        thisPool = GMemory_pGlobalHeap;
    }
    unsigned long long srcValue = *src;  // src: GUESS (medium)
    unsigned long long* oldEntry = (unsigned long long*)(self->HeapTypeBits & ~3ull);  // src: GUESS (medium)
    GString__DataDesc* srcEntry = (GString__DataDesc*)(srcValue & ~3ull);  // src: GUESS (medium)
    unsigned srcTag = (unsigned)srcValue & 3;  // src: GUESS (medium)
    if (srcTag != 0) {
        switch (srcTag) {
        case 1: srcPool = ((PoolObj * (*)(PoolObj*, void*)) GMemory_pGlobalHeap->vtbl[0x78 / 8])(GMemory_pGlobalHeap, src); break;
        case 2: srcPool = (PoolObj*)src[1]; break;
        }
    } else {
        srcPool = GMemory_pGlobalHeap;
    }
    if (thisPool == srcPool) {
        // same pool: share the entry, bump its refcount
        self->HeapTypeBits = ((unsigned)self->HeapTypeBits & 3) | (unsigned long long)srcEntry;
        _InterlockedExchangeAdd((volatile long*)((unsigned long long*)srcEntry + 1), 1);
    } else {
        // different pool: re-intern the string into this pool
        unsigned long long strLen = *(unsigned long long*)srcEntry & 0x7fffffffffffffffull;  // src: GUESS (medium)
        unsigned long long newHandle = GString_AllocDataCopy1(self, thisPool, strLen, *(unsigned long long*)srcEntry & 0x8000000000000000ull, &srcEntry->Data[0], strLen);  // src: GUESS (medium)
        self->HeapTypeBits = ((unsigned)self->HeapTypeBits & 3) | newHandle;
    }
    // release the previous entry; free it through the pool on the last reference
    if (_InterlockedExchangeAdd((volatile long*)(oldEntry + 1), -1) == 1)
        ((void (*)(PoolObj*, void*))GMemory_pGlobalHeap->vtbl[0x60 / 8])(GMemory_pGlobalHeap, oldEntry);
}
