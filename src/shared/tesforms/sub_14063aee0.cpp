// Builds a packed record from a source buffer into *a1 (stack scratch buffer for <=0x1000 bytes, heap otherwise).
// name: sub_14063aee0 (packed record builder)  // src: GUESS (confidence: low) (no symbol; purpose from body)
#include "types/BGSSaveFormBuffer.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14063aee0_recordOut: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of BGSSaveLoadBuffer, field names from there)
struct Struct_14063aee0_recordOut {
    void* buffer;  // 00
};
static_assert(sizeof(Struct_14063aee0_recordOut) == 0x8, "Struct_14063aee0_recordOut layout");
}

typedef unsigned long long u64;

extern "C" unsigned int sub_1406141a0(void* a);
extern "C" unsigned int sub_1406141c0(void* a);
extern "C" unsigned int BGSSaveLoadFormInfo_GetFormType(void* a);  // 140632d80
extern "C" void BGSSaveLoadFormInfo_SetFormType(void* self, unsigned int type);  // 140632da0
extern "C" unsigned int BGSSaveLoadUtilities_CompressBuffer(void* dst, unsigned int dstLen, void* src, unsigned int srcLen);  // 140632e60
extern "C" void BGSSaveLoadBuffer_AllocateBuffer(void* out, unsigned int size);  // 140639260
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void SaveGameSizeToBuffer(void* p, unsigned int n, int k);  // 140614260
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" char* sub_14063aee0(Struct_14063aee0_recordOut* recordOut /* src: GUESS (medium) */, BGSSaveFormBuffer* srcRecord /* src: GUESS (medium) */) {
    char buf[0x1000];
    char* srcBuf;  // src: GUESS (medium) (source data pointer, freed at end if heap)
    char* srcData = (char*)srcRecord->buffer;  // src: GUESS (medium)
    char flagByte = *(char*)&srcRecord->formVersion;  // src: GUESS (medium)
    unsigned flagValue = BGSSaveLoadFormInfo_GetFormType(&srcRecord->headerFormInfo);  // src: GUESS (medium)
    unsigned srcLen = srcRecord->bufferPosition;  // src: GUESS (medium)
    unsigned lenBits = sub_1406141a0((char*)(uintptr_t)srcLen);  // src: GUESS (low)
    unsigned lenWidth = sub_1406141c0((char*)(uintptr_t)lenBits);  // src: GUESS (low)
    char* packBuf;  // src: GUESS (medium) (scratch: stack for small, heap otherwise)
    if (srcLen <= 0x1000) {
        packBuf = buf;
    } else {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* scrapHeap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (high) (MemoryManager::GetThreadScrapHeap)
        packBuf = (char*)scrapHeap->Allocate(srcLen, 8);
    }
    srcBuf = packBuf;
    unsigned compLen = BGSSaveLoadUtilities_CompressBuffer(srcData, srcLen, packBuf, srcLen);  // src: GUESS (low)
    unsigned compressed = compLen;  // src: GUESS (low) (nonzero means packBuf holds the payload)
    unsigned payloadLen = srcLen;  // src: GUESS (medium)
    if (compLen)
        payloadLen = compLen;
    BGSSaveLoadBuffer_AllocateBuffer(recordOut, payloadLen + 2 * lenWidth + 2);
    char* out = (char*)recordOut->buffer;  // src: GUESS (medium)
    out[1] = flagByte;
    *out &= 0x3f;
    *out |= (unsigned char)((unsigned char)lenBits << 6);
    BGSSaveLoadFormInfo_SetFormType(out, flagValue);
    out += 2;
    SaveGameSizeToBuffer(out, payloadLen, lenBits);
    char* tail = out + lenWidth;  // src: GUESS (medium)
    unsigned lenField = compressed ? srcLen : 0;  // src: GUESS (low)
    SaveGameSizeToBuffer(tail, lenField, lenBits);
    if (compressed)
        srcData = srcBuf;
    memcpy(tail + lenWidth, srcData, payloadLen);
    if (srcBuf != buf) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (high) (MemoryManager::GetThreadScrapHeap)
        heap->Deallocate((u64)srcBuf);
    }
    return buf;
}
