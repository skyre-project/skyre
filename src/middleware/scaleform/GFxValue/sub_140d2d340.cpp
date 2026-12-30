// name: GASDisasm_DumpActionBuffer  // src: GUESS (confidence: low) (goes through the actions of a buffer and writes each through sub_140d2b7d0; the action loaders call it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d2d340: builds a disassembly-text buffer for the object at a2 and emits each line via sub_140d2b7d0.
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d2d340_unk10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d2d340_unk10 {
    unsigned char _pad_0[0x2];
    unsigned char unk02;  // 02
};
}

namespace {
// Struct_140d2d340_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2d340_v12 {
    unsigned char _pad_0[0x4C];
    int unk4C;                          // 4C
    int unk50;                          // 50
    int unk54;                          // 54
};
static_assert(sizeof(Struct_140d2d340_v12) == 0x58, "Struct_140d2d340_v12 layout");
}

namespace {
// Struct_140d2d340_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2d340_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140d2d340_a1) == 0x10, "Struct_140d2d340_a1 layout");
}

namespace {
// Struct_140d2d340_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2d340_a2 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x3A0];         // 48  src: SHAPE (embedded object: address only)
    void* unk3E8;                       // 3E8
};
static_assert(sizeof(Struct_140d2d340_a2) == 0x3F0, "Struct_140d2d340_a2 layout");
}

namespace {
// Struct_140d2d340_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2d340_v13 {
    unsigned char _pad_0[0x10];
    void* pdestBuffer;                        // 10  src: GUESS (low)
    unsigned int size;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d2d340_v13) == 0x20, "Struct_140d2d340_v13 layout");
}

namespace {
// Struct_140d2d340_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2d340_v8 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* unk18;                        // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140d2d340_v8) == 0x28, "Struct_140d2d340_v8 layout");
}

struct RefObj;

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a28c98[];
extern "C" char DAT_141a2935c[];
extern "C" char DAT_141a29650[];

extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" long long GFxDisasm_Log(long long* self, long long pfmt, ...);  // 140d2b7d0
extern "C" void GFxLogBase_LogParseAction_2b8f0(char* a, char* s, ...);  // 140d2b8f0
extern "C" unsigned long long GFxStream_GetPLog(char* a);  // 140d78110
extern "C" int GFxStream_GetTagEndPosition(char* a);  // 140d78120
extern "C" bool GFxStream_TestParseFlagsBit1(char* a);  // 140d782b0
extern "C" unsigned int GFxStream_ReadToBuffer(char* self, char* destination, unsigned int size);  // 140d798a0

namespace {
struct DisasmLogCtx {
    long long p;
    int n;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d2d340(Struct_140d2d340_a1* actionBuffer /* src: GUESS (medium) */, Struct_140d2d340_a2* loadProcess /* src: GUESS (medium) */) {
    char* unk3E8 = (char*)loadProcess->unk3E8;
    char* unk48 = (char*)&loadProcess->unk48;
    if (!unk3E8)
        unk3E8 = unk48;
    GMemoryHeap* mgr = GMemory_pGlobalHeap;
    Struct_140d2d340_v8* bufferData = (Struct_140d2d340_v8*)mgr->vtbl->Alloc_A(mgr, 0x28, 0);
    unsigned long long opcodePosition = 0;
    if (bufferData) {
        bufferData->unk10 = 0;
        bufferData->unk00 = GRefCountImplCore_vftable;
        _ReadWriteBarrier();
        bufferData->unk00 = GASActionBufferData_vftable;
        bufferData->unk08 = 1;
        bufferData->unk18 = 0;
        bufferData->unk20 = 0;
    } else {
        bufferData = 0;
    }
    RefObj* unk08 = (RefObj*)actionBuffer->unk08;
    if (unk08)
        RefCountImpl_Release(unk08);
    actionBuffer->unk08 = bufferData;
    char* tagStream = (char*)loadProcess->unk3E8;
    if (!tagStream)
        tagStream = unk48;
    int tagEndPosition = GFxStream_GetTagEndPosition(tagStream);
    Struct_140d2d340_v12* stream = (Struct_140d2d340_v12*)loadProcess->unk3E8;
    Struct_140d2d340_v13* bufferHolder = (Struct_140d2d340_v13*)actionBuffer->unk08;
    if (!stream)
        stream = (Struct_140d2d340_v12*)unk48;
    int byteCount = stream->unk50 - stream->unk54 - stream->unk4C;
    Struct_140d2d340_v13* heldData = bufferHolder;
    unsigned int unk18 = byteCount + tagEndPosition;
    bufferHolder->size = unk18;
    char* pdestBuf = (char*)((void* (*)(GMemoryHeap*, void*, unsigned int, int))mgr->vtbl->AllocAutoHeap_E)(mgr, heldData, unk18, 0);
    unsigned int size = bufferHolder->size;
    bufferHolder->pdestBuffer = pdestBuf;
    GFxStream_ReadToBuffer(unk3E8, pdestBuf, size);
    long long result = GFxStream_TestParseFlagsBit1(unk3E8);
    if ((char)result) {
        char* unk10 = (char*)bufferHolder->pdestBuffer;
        unsigned long long currentPosition = 0;
        char ch;
        do {
            ch = *(char*)(unk10 + opcodePosition);
            opcodePosition = currentPosition + 1;
            if (ch < 0)
                opcodePosition = ((unsigned long long)*(unsigned char*)(unk10 + opcodePosition) | ((unsigned long long)((Struct_140d2d340_unk10*)((char*)unk10 + currentPosition))->unk02 << 8)) + currentPosition + 3;
            GFxLogBase_LogParseAction_2b8f0(unk3E8, DAT_141a2935c, (unsigned int)currentPosition);
            DisasmLogCtx s;
            s.p = GFxStream_GetPLog(unk3E8);
            s.n = 0x33;
            result = GFxDisasm_Log(&s.p, (long long)str_disasmIsDisabled);
            currentPosition = opcodePosition;
        } while (ch);
    }
    return result;
}
