// name: GASActionBufferData::Read  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.607, 1 matched callees agree; declared void GASActionBufferData::Read(GFxStream *,unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d2d260: store arg into this+0x18, fetch buffer via vtable, walk variable-length records calling disasm-disabled logger.
#include "types/GFxStream.h"
#include "types/GASActionBufferData.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void GFxStream_ReadToBuffer(char* a, char* b, unsigned int c);  // 140d798a0
extern "C" unsigned long long GFxStream_GetPLog(char* a);  // 140d78110
extern "C" bool GFxStream_TestParseFlagsBit1(char* a);  // 140d782b0
extern "C" void GFxLogBase_LogParseAction_2b8f0(char* a, const char* b, unsigned int c);  // 140d2b8f0
extern "C" long long GFxDisasm_Log(void* a, const char* b);  // 140d2b7d0
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141a2935c[];
extern "C" char DAT_141a29650[];

namespace {
struct Hold {
    unsigned long long p;
    int k;
};
}

extern "C" long long sub_140d2d260(GASActionBufferData* self, GFxStream* stream, unsigned int count /* src: GUESS (low) */) {
    self->BufferLen = count;
    GMemoryHeap* obj = GMemory_pGlobalHeap;
    char* pdestBuf = ((char* (*)(void*, char*, unsigned int, int))GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E)(obj, (char*)self, count, 0);
    unsigned int bufferLen = self->BufferLen;
    self->pBuffer = pdestBuf;
    GFxStream_ReadToBuffer((char*)stream, pdestBuf, bufferLen);
    long long result = GFxStream_TestParseFlagsBit1((char*)stream);
    if ((unsigned char)result) {
        char* buffer = (char*)self->pBuffer;
        long long nextOffset = 0;
        long long offset = 0;
        signed char ch;
        do {
            ch = buffer[nextOffset];
            nextOffset = offset + 1;
            if (ch < 0)
                nextOffset = offset + 3 + (long long)((((unsigned int)(unsigned char)buffer[nextOffset + 1]) << 8) | (unsigned char)buffer[nextOffset]);
            GFxLogBase_LogParseAction_2b8f0((char*)stream, DAT_141a2935c, offset);
            Hold hold;
            hold.p = GFxStream_GetPLog((char*)stream);
            hold.k = 0x33;
            result = GFxDisasm_Log(&hold, str_disasmIsDisabled);
            offset = nextOffset;
        } while (ch);
    }
    return result;
}
