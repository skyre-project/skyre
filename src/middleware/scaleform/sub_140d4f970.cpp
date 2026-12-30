// name: GFxSwfEvent::Read  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.717, 2 matched callees agree; declared void GFxSwfEvent::Read(GFxStreamContext *,unsigned long))
#include "types/GFxSwfEvent.h"
#include "types/GFxStreamContext.h"
#include "types/GASActionBufferData.h"
#include "types/Struct_140d2d1d0.h"
#include <windows.h>

namespace {
// Struct_140d4f970_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4f970_a1_2 {
    unsigned char _pad_0[0x8];
    unsigned short keyCode;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4f970_a1_2) == 0xA, "Struct_140d4f970_a1_2 layout");
}

namespace {
// Struct_140d4f970_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4f970_a1 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140d4f970_a1) == 0x18, "Struct_140d4f970_a1 layout");
}
extern "C" GASActionBufferData* GASActionBufferData_CreateNew(void);  // 140d1ef30
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void GASActionBufferData_Read_2d1d0(void*, void*, unsigned int);  // 140d2d1d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d4f970(GFxSwfEvent* swfEvent /* src: GUESS (low) */, GFxStreamContext* stream /* src: GUESS (low) */, unsigned int headerFlags /* src: GUESS (low) */) {
    GFxSwfEvent* eventCopy = swfEvent;
    GFxStreamContext* streamContext = stream;
    struct Hdr {
        unsigned int a;
        unsigned int b;
        unsigned int c;
        unsigned short d;
    };
    Hdr v;
    v.a = headerFlags;
    v.b = 0;
    v.c = 0xFF000000u;
    v.d = 0;
    *(Hdr*)eventCopy = v;
    if (streamContext->CurBitIndex)
        ++((*(int64_t*)&streamContext->CurByteIndex));
    long long pos = *(int64_t*)&streamContext->CurByteIndex;
    streamContext->CurBitIndex = 0;
    char* data = (char*)streamContext->pData;
    unsigned int actionLen = (unsigned char)data[pos + 3];
    actionLen = (actionLen << 8) | (unsigned char)data[pos + 2];
    actionLen = (actionLen << 8) | (unsigned char)data[pos + 1];
    actionLen = (actionLen << 8) | (unsigned char)data[pos];
    long long nextPos = pos + 4;
    (*(int64_t*)&streamContext->CurByteIndex) = nextPos;
    if (((*(unsigned int*)eventCopy) & 0x20000) != 0) {
        unsigned char cl = data[nextPos];
        nextPos = nextPos + 1;
        (*(int64_t*)&streamContext->CurByteIndex) = nextPos;
        --actionLen;
        (((Struct_140d4f970_a1_2*)eventCopy)->keyCode) = cl;
    }
    GASActionBufferData* actionData = GASActionBufferData_CreateNew();
    void* old = eventCopy->pActionOpData;
    if (old)
        RefCountImpl_Release(old);
    eventCopy->pActionOpData = actionData;
    GASActionBufferData_Read_2d1d0(actionData, streamContext, actionLen);
    GASActionBufferData* obj = eventCopy->pActionOpData;
    long long result = (long long)obj;
    unsigned int bufferLen = obj->BufferLen;
    if (bufferLen != actionLen) {
        long long r = *(int64_t*)&streamContext->CurByteIndex;
        if (bufferLen >= actionLen) {
            r -= (long long)(bufferLen - actionLen);
        } else {
            unsigned int lengthDiff = actionLen - bufferLen;
            if (lengthDiff) {
                unsigned int bitCarry = (unsigned int)(int32_t)streamContext->CurBitIndex;
                unsigned long long remainingBytes = lengthDiff;
                do {
                    bool z = (bitCarry == 0);
                    long long stepPos = r + 1;
                    bitCarry = 0;
                    if (z)
                        stepPos = r;
                    r = stepPos + 1;
                    --remainingBytes;
                } while (remainingBytes);
                streamContext->CurBitIndex = 0;
            }
        }
        (*(int64_t*)&streamContext->CurByteIndex) = r;
        result = r;
    }
    return result;
}
