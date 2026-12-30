// name: ScriptDebugState::Load  // src: GUESS (confidence: low) (reads bool and two ints from stream, byte-swaps if flag set, swaps refcounted debug interface at +0x)
#include "polymorphic_object.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/SkyrimVM.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409cb800_oldInterface: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409cb800_oldInterface {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cb800_oldInterface) == 0x10, "Struct_1409cb800_oldInterface layout");
}

namespace {
// Struct_1409cb800_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409cb800_unk00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409cb800_unk00) == 0x28, "Struct_1409cb800_unk00 layout");
}

namespace {
// Struct_1409cb800_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409cb800_s {
    Struct_1409cb800_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    char swapBytes;  // 0C  src: GUESS (medium)
    unsigned char _pad_D[0x3];
};
static_assert(sizeof(Struct_1409cb800_s) == 0x10, "Struct_1409cb800_s layout");
}

namespace {
// Struct_1409cb800_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409cb800_self {
    char unk00;  // 00
    unsigned char _pad_1[0x3];
    int unk04;                          // 04
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* debugInterface;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409cb800_self) == 0x18, "Struct_1409cb800_self layout");
}

extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" char sub_1409cb800(Struct_1409cb800_self* selfRaw /* src: GUESS (medium) */, Struct_1409cb800_s* stream /* src: GUESS (medium) */) {
    Struct_1409cb800_self* self = selfRaw;  // src: GUESS (medium)
    Struct_1409cb800_s* s = stream;  // src: GUESS (medium)
    // Swap the cached debug interface in self+0x10 for the VM's current one, keeping refcounts balanced.
    void* oldInterface = self->debugInterface;  // src: GUESS (medium)
    BSScript__IVirtualMachine* debugInterface = GameVM_pInstance->impl;
    if (debugInterface != oldInterface) {
        if (debugInterface)
            _InterlockedIncrement((volatile long*)&debugInterface->_refCount);
        self->debugInterface = debugInterface;
        if (oldInterface && _InterlockedExchangeAdd((volatile long*)((Struct_1409cb800_oldInterface*)oldInterface)->refCount, -1) == 1)
            ((PolymorphicObject*)oldInterface)->DeletingDtor(1);
    }
    char flag = 0;  // src: GUESS (medium)
    int readResult = (*(int (**)(void*, int, void*))(s->vtbl)->unk20)(s, 1, &flag);  // src: GUESS (medium)
    char boolValue = 0;  // src: GUESS (medium)
    if (!readResult)
        boolValue = flag;
    self->unk00 = boolValue != 0;
    int field4 = 0;  // src: GUESS (low)
    if (readResult || (*(int (**)(void*, int, int*))(s->vtbl)->unk20)(s, 4, &field4))
        return 0;
    self->unk04 = field4;
    // Stream flag at +0xC requests byte-swapped (big-endian) data.
    if (s->swapBytes)
        self->unk04 = _byteswap_ulong((unsigned int)self->unk04);
    int field8 = 0;  // src: GUESS (low)
    if ((*(int (**)(void*, int, int*))(s->vtbl)->unk20)(s, 4, &field8))
        return 0;
    self->unk08 = field8;
    if (s->swapBytes)
        self->unk08 = _byteswap_ulong((unsigned int)self->unk08);
    return 1;
}
