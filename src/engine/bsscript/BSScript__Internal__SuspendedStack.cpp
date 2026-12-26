// BSScript__Internal__SuspendedStack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__SuspendedStack.h
#include "types/BSScript__Internal__SuspendedStack.h"
#include "polymorphic_object.h"
#include "types/SkyrimScript__Store.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__Stack.h"
namespace {
// Struct_1414af7a0_rc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414af7a0_rc {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1414af7a0_rc) == 0x10, "Struct_1414af7a0_rc layout");
}
namespace {
}
extern "C" __int64 BSScript_Internal_IFuncCallQuery_ReadQuery(void* a, void* b, BSScript__IVirtualMachine* c, bool* d, void* e);
namespace {
// Struct_1414c7a60_secondary: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c7a60_secondary {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1414c7a60_secondary) == 0x10, "Struct_1414c7a60_secondary layout");
}
namespace {
// Struct_1414c7a60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c7a60_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1414c7a60_self) == 0x10, "Struct_1414c7a60_self layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);

// sub_1414af7a0  name: BSScript::Internal::SuspendedStack::ReadStack  // src: LE_MAP (?ReadStack@SuspendedStack@Internal@BSScript@@QAE_NABVBSStorage@@ABVIVMSaveLoadInterface@3@AAVIVirtualMachine@3@AA_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414af7a0: vtable read of a 4-byte value (byteswapped per flag), dispatch via a3 vtbl+0x78, optional tail call to sub_1414ddbb0, then release of a1[1].
__int64 BSScript__Internal__SuspendedStack::ReadStack(SkyrimScript__Store* reader /* src: GUESS (medium) */, char* visitor /* src: GUESS (medium) */, BSScript__IVirtualMachine* ctx /* src: GUESS (low) */, bool* outFlag /* src: GUESS (medium) */) {
    SKD_FN(1414af7a0);
    BSScript__Internal__SuspendedStack* holder /* src: GUESS (medium) */ = this;
    unsigned int value = 0;  // src: GUESS (medium)
    unsigned int swapped = 0;  // src: GUESS (medium)
    unsigned int raw;  // src: GUESS (medium)
    char tailFlag;  // src: GUESS (medium)
    bool readOk;  // src: GUESS (medium)
    unsigned char ret;  // src: GUESS (medium)

    int readResult = reader->Read(4, &raw);  // src: GUESS (medium)
    if (readResult == 0) {
        value = raw;
        swapped = raw;
        // flag at +0xc selects big-endian input
        if (reader->swapBytes) {
            swapped = _byteswap_ulong(swapped);
            value = swapped;
        }
        readOk = true;
    } else {
        readOk = false;
    }

    char dispatchOk = (*(char (**)(char*, unsigned int, void**))(*(char**)visitor + 0x78))(visitor, value, (void**)holder);  // src: GUESS (medium)
    bool newFlag = dispatchOk && holder->stack && *outFlag;  // src: GUESS (medium)
    *outFlag = newFlag;

    if (!readOk || reader->Read(1, &tailFlag)) {
        ret = 0;
    } else {
        ret = 1;
        // continuation requested: tail-call with the slot embedded at holder+8
        if (tailFlag)
            return BSScript_Internal_IFuncCallQuery_ReadQuery(reader, visitor, ctx, outFlag, &holder->funcCallQuery);
    }

    // drop the reference held in holder[1]; free when the last count goes away
    Struct_1414af7a0_rc* rc = (Struct_1414af7a0_rc*)holder->funcCallQuery;  // src: GUESS (medium)
    if (rc) {
        holder->funcCallQuery = 0;
        if (_InterlockedExchangeAdd((volatile long*)&rc->unk08, -1) == 1)
            ((PolymorphicObject*)rc)->DeletingDtor(1);
    }
    return ret;  // src: GUESS (low)
}

// sub_1414c7a60  name: BSScript::Internal::SuspendedStack::~SuspendedStack  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSScript::Internal::SuspendedStack::~SuspendedStack: releases the stack and the function at 0 and 8; called for the items of the suspended stacks' arrays)
long long BSScript__Internal__SuspendedStack::Destruct_1414c7a60() {
    SKD_FN(1414c7a60);
    Struct_1414c7a60_self* self /* src: GUESS (high) */ = (Struct_1414c7a60_self*)this;
    Struct_1414c7a60_secondary* secondary = (Struct_1414c7a60_secondary*)self->unk08;  // src: GUESS (medium) object at +8
    long long status;  // src: GUESS (low) value carried from the secondary release
    if (secondary) {
        status = (unsigned int)_InterlockedExchangeAdd((volatile long*)&secondary->unk08, -1);
        if ((int)status == 1)
            status = (long long)((PolymorphicObject*)secondary)->DeletingDtor(1);
    }
    BSScript__Stack* primary = (BSScript__Stack*)self->unk00;  // src: GUESS (medium) object at +0
    if (primary) {
        if (_InterlockedExchangeAdd((volatile long*)primary, -1) == 1) {
            primary->Dtor();
            operator_delete_sized(primary, 0xa0);
            return status;  // src: GUESS (low)
        }
    }
    return status;  // src: GUESS (low)
}
