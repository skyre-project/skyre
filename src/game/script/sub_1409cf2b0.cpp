// name: BSScript::Internal::LoadIntVariable  // src: GUESS (confidence: low) (reads a dword via stream vfn+0x20, optional byteswap by flag at a2+0xC, and swaps a refcounted objec)
// sub_1409cf2b0: swap a1's refcounted ref to the global slot+0x210 object, read dword from a2 via vfn+0x20, optional bswap; returns success.
#include "polymorphic_object.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/SkyrimVM.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409cf2b0_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cf2b0_newRef {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1409cf2b0_newRef) == 0xC, "Struct_1409cf2b0_newRef layout");
}

namespace {
// Struct_1409cf2b0_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cf2b0_oldRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1409cf2b0_oldRef) == 0x10, "Struct_1409cf2b0_oldRef layout");
}

namespace {
// Struct_1409cf2b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409cf2b0_a1 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* ref;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cf2b0_a1) == 0x10, "Struct_1409cf2b0_a1 layout");
}

extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" char sub_1409cf2b0(Struct_1409cf2b0_a1* holder /* src: GUESS (low) */, char* stream /* src: GUESS (low) */) {
    Struct_1409cf2b0_oldRef* oldRef = (Struct_1409cf2b0_oldRef*)holder->ref;  // src: GUESS (medium) refcounted object currently held in holder
    BSScript__IVirtualMachine* newRef = GameVM_pInstance->impl;  // src: GUESS (medium) global slot object
    if ((char*)newRef != (char*)oldRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&*(int*)&newRef->_refCount);
        holder->ref = newRef;
        // Release the previous reference; destroy it when the count hits zero.
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1) == 1)
            ((PolymorphicObject*)oldRef)->DeletingDtor(1);
    }
    int value;  // src: GUESS (medium) dword read from stream
    int result = (*(int (**)(void*, int, int*))(*(char**)stream + 0x20))(stream, 4, &value);  // src: GUESS (medium) vfn+0x20 read call status
    if (!result) {
        holder->unk00 = value;
        if (stream[0xC])  // flag selects big-endian byte order
            holder->unk00 = _byteswap_ulong((unsigned int)holder->unk00);
        return 1;
    }
    return 0;
}
