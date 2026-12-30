// name: LoadDebugInfoHeader  // src: GUESS (confidence: low) (reads two uint32s via stream vtable +0x20, byteswaps if flagged, and refreshes a ref-counted debugIn)
#include "types/SkyrimVM.h"
#include "types/BSStorage.h"
#include "types/BSScript__IVirtualMachine.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409ad950_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409ad950_dst {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* debugIn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ad950_dst) == 0x18, "Struct_1409ad950_dst layout");
}

extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" bool sub_1409ad950(Struct_1409ad950_dst* dst /* src: GUESS (medium) */, BSStorage* src /* src: GUESS (medium) (BSStorage: Read is slot 4, swapBytes at +0xC) */) {
    unsigned int first, second;  // src: GUESS (medium)
    bool ok;  // src: GUESS (medium)
    BSScript__IVirtualMachine* oldDebugIn;  // src: GUESS (medium)
    BSScript__IVirtualMachine* newDebugIn;  // src: GUESS (medium)
    // reads two 32-bit values from src; src->swapBytes flags a byte swap
    if (((unsigned int (*)(BSStorage*, long long, int*))(*(BSStorage_vtbl**)src)->Read)(src, 4, (int*)&first))
        goto LABEL_8;
    dst->unk04 = first;
    if (src->swapBytes)
        dst->unk04 = _byteswap_ulong(dst->unk04);
    if (((unsigned int (*)(BSStorage*, long long, int*))(*(BSStorage_vtbl**)src)->Read)(src, 4, (int*)&second)) {
    LABEL_8:
        ok = 0;
    } else {
        dst->unk08 = second;
        if (src->swapBytes)
            dst->unk08 = _byteswap_ulong(dst->unk08);
        ok = 1;
    }
    // swap the ref-counted debugInterface pointer stored at dst+0x10
    oldDebugIn = (BSScript__IVirtualMachine*)dst->debugIn;
    newDebugIn = GameVM_pInstance->impl;
    if (newDebugIn != oldDebugIn) {
        if (newDebugIn)
            _InterlockedIncrement((volatile long*)&newDebugIn->_refCount);
        dst->debugIn = newDebugIn;
        if (oldDebugIn && _InterlockedExchangeAdd((volatile long*)&oldDebugIn->_refCount, 0xFFFFFFFF) == 1)
            ((void (*)(BSScript__IVirtualMachine*, unsigned int))(*(BSScript__IVirtualMachine_vtbl**)oldDebugIn)->__vecDelDtor)(oldDebugIn, 1);
    }
    return ok;  // src: GUESS (low)
}
