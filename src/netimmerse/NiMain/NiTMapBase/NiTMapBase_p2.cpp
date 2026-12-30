// NiTMapBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTMapBase.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiTMapBase.cpp.
#include "types/NiRefObject.h"
#include "types/NiTMapBase.h"
#include <intrin.h>

namespace {
// Struct_140f7e360_pkItem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f7e360_pkItem {
    unsigned char _pad_0[0x8];
    long long key;                    // 08  src: GUESS (medium)
    void* sequence;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f7e360_pkItem) == 0x18, "Struct_140f7e360_pkItem layout");
}

// sub_140f7e360  name: NiTMapBase<NiTPointerAllocator<unsigned __int64>,char const * __ptr64,NiPointer<NiSequence> >::SetValue  // src: FO4_PDB (NiTMapBase<NiTPointerAllocator<unsigned __int64>,char const * __ptr64,NiPointer<NiSequence> >::SetValue, vtable sim 0.79)
__int64 NiTMapBase::SetValue(char* pkItem /* name src: FO4_PDB */, __int64 key /* name src: FO4_PDB */, __int64* val /* name src: FO4_PDB */) {
    SKD_FN(140f7e360);
    ((Struct_140f7e360_pkItem*)pkItem)->key = key;
    volatile long* oldObj = *(volatile long**)&((Struct_140f7e360_pkItem*)pkItem)->sequence;  // src: GUESS (medium)
    __int64 ret = *val;  // src: GUESS (low)
    if ((__int64)oldObj != ret) {
        // Take a reference on the new object before dropping the old one.
        if (ret)
            _InterlockedIncrement((volatile long*)(ret + 8));
        *(__int64*)&((Struct_140f7e360_pkItem*)pkItem)->sequence = ret;
        if (oldObj) {
            ret = (unsigned int)_InterlockedExchangeAdd(oldObj + 2, -1);
            if ((int)ret == 1)
                ret = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)(oldObj);
        }
    }
    volatile long* newRef = (volatile long*)*val;  // src: GUESS (medium)
    if (*val) {
        // Drop the extra reference taken on the source; destroy if it was the last one.
        if (_InterlockedExchangeAdd(newRef + 2, -1) == 1)
            return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)newRef)->DeleteThis)(newRef);
    }
    return ret;  // src: GUESS (low)
}
