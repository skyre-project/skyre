// name: StringBuffer::AppendFormatted  // src: GUESS (confidence: medium) (formats a value, then inserts it into a growable buffer)
// Formats a value into a small stack buffer and appends it to a growable string buffer (a1), shifting the tail with memmove.
#include <string.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cff010_strBuf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cff010_strBuf {
    long long buffer;                    // 00  src: GUESS (medium)
    long long length;                    // 08  src: GUESS (medium)
    long long capacity;                    // 10  src: GUESS (low)
    long long growSize;                    // 18  src: GUESS (medium)
    char isLengthCached;                         // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
    long long heap;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cff010_strBuf) == 0x30, "Struct_140cff010_strBuf layout");
}

extern "C" void crt_report_rangecheckfailure(void);  // 1415a8630
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void GUTF8Util_EncodeChar(void* buf, void* out, unsigned int v);  // 140d05040
extern "C" long long UTF8Util_GetByteIndex(long long a, const char* b, long long c);  // 140d05260
extern "C" GMemoryHeap* DAT_143275ae0;

#pragma strict_gs_check(on)

extern "C" unsigned long long sub_140cff010(Struct_140cff010_strBuf* strBuf /* src: GUESS (medium) */, unsigned int value /* src: GUESS (medium) */, unsigned long long pos /* src: GUESS (low) */) {
    unsigned long long formattedLen = 0;  // src: GUESS (medium) out-length of formatted text
    char numBuf[8];  // src: GUESS (medium) small stack buffer for the formatted value
    GUTF8Util_EncodeChar(numBuf, &formattedLen, value);  // src: GUESS (low)
    long long srcLen = formattedLen;  // src: GUESS (medium)
    if (formattedLen >= 8)
        crt_report_rangecheckfailure();
    long long oldLen = strBuf->length;  // src: GUESS (medium) current length of the buffer
    numBuf[formattedLen] = 0;
    if (srcLen < 0) {
        srcLen = -1;
        do {
            ++srcLen;
        } while (numBuf[srcLen]);
    }
    if (!strBuf->isLengthCached)
        pos = UTF8Util_GetByteIndex(pos, (const char*)strBuf->buffer, 0xFFFFFFFFFFFFFFFFull);
    s64 newLen = srcLen + oldLen;  // src: GUESS (medium)
    if ((unsigned long long)newLen >= (unsigned long long)strBuf->capacity) {
        long long oldBuf = strBuf->buffer;  // src: GUESS (medium) current data pointer
        long long newCap = ~(strBuf->growSize - 1) & (strBuf->growSize + newLen);  // src: GUESS (medium) grown capacity, aligned
        strBuf->capacity = newCap;
        long long newBuf;  // src: GUESS (medium) reallocated data pointer
        if (oldBuf)
            newBuf = ((long long (*)(void*, long long, long long))GMemory_pGlobalHeap->vtbl->Realloc)(GMemory_pGlobalHeap, oldBuf, newCap);
        else
            newBuf = (*(long long (**)(void*, long long, long long))(*(char**)strBuf->heap + 0x50))((void*)strBuf->heap, newCap, 0);
        strBuf->buffer = newBuf;
    }
    memmove((char*)(pos + strBuf->buffer + srcLen), (const char*)(pos + strBuf->buffer), oldLen - pos + 1);
    memcpy((char*)(pos + strBuf->buffer), numBuf, srcLen);
    strBuf->length = newLen;
    strBuf->isLengthCached = 0;
    ((char*)strBuf->buffer)[newLen] = 0;
    return formattedLen;  // src: GUESS (low)
}
