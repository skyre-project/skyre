// name: ReadInt32FromStream  // src: GUESS (confidence: low) (reads 4 bytes via stream vfunc +0x20, byteswaps if stream+0xC flag set, stores into out)
// sub_1409c1ba0: swap refcounted ptr at a1+8 to global+0x210 entry, read 4-byte value via stream vfunc +0x20, store (optionally byteswapped) into a1.
#include "polymorphic_object.h"
#include "types/SkyrimVM.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409c1ba0_newPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c1ba0_newPtr {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c1ba0_newPtr) == 0xC, "Struct_1409c1ba0_newPtr layout");
}

namespace {
// Struct_1409c1ba0_oldPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c1ba0_oldPtr {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1409c1ba0_oldPtr) == 0x10, "Struct_1409c1ba0_oldPtr layout");
}

namespace {
// Struct_1409c1ba0_stream: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c1ba0_stream {
    unsigned char _pad_0[0xC];
    unsigned char isByteSwapped[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c1ba0_stream) == 0x10, "Struct_1409c1ba0_stream layout");
}

namespace {
// Struct_1409c1ba0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409c1ba0_out {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* virtualMachine;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1409c1ba0_out) == 0x10, "Struct_1409c1ba0_out layout");
}

extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" char sub_1409c1ba0(Struct_1409c1ba0_out* out /* src: GUESS (medium) */, Struct_1409c1ba0_stream* stream /* src: GUESS (medium) */) {
    Struct_1409c1ba0_oldPtr* oldPtr = (Struct_1409c1ba0_oldPtr*)out->virtualMachine;  // ref currently held at out+8 (src: GUESS (low))
    Struct_1409c1ba0_newPtr* newPtr = (Struct_1409c1ba0_newPtr*)GameVM_pInstance->impl;  // global+0x210 entry (src: GUESS (low))
    if ((char*)newPtr != (char*)oldPtr) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)&newPtr->refCount);
        out->virtualMachine = newPtr;
        // Release the old reference; last holder destroys it.
        if (oldPtr && _InterlockedExchangeAdd((volatile long*)&oldPtr->refCount, -1) == 1)
            ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
    }
    int value;  // src: GUESS (medium)
    int result = (*(int (**)(void*, int, int*))(*(char**)stream + 0x20))(stream, 4, &value);
    bool succeeded = result == 0;  // src: GUESS (low)
    if (!result) {
        out->unk00 = value;
        // Flag at stream+0xC requests big-endian input; swap to host order.
        if (*(char*)&stream->isByteSwapped)
            out->unk00 = _byteswap_ulong((unsigned int)out->unk00);
        return 1;
    }
    return succeeded;  // src: GUESS (low)
}
