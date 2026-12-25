// name: GStringBuffer::Insert  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.639; declared void GStringBuffer::Insert(char const *,unsigned __int64,__int64))
// sub_140cfed30: append a (length- or NUL-terminated) string into a growable buffer object at a1, reallocating via vtable when needed.
#include "types/GMemoryHeap.h"
#include "types/GStringBuffer.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" long long UTF8Util_GetByteIndex(long long, long long, long long);  // 140d05260
extern "C" void* crt_memmove(void*, const void*, size_t);  // 1415a97f2
extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140cfed30(GStringBuffer* buf /* src: GUESS (medium) */, char* str /* src: GUESS (medium) */, long long startOffset /* src: GUESS (low) */, long long length /* src: GUESS (medium) */) {
    long long oldLength = buf->Size;  // src: GUESS (medium)
    unsigned long long copyLen = length;  // src: GUESS (medium)
    long long insertPos = startOffset;  // src: GUESS (low)
    if (length < 0) {
        // negative length: measure NUL-terminated string
        copyLen = 0xFFFFFFFFFFFFFFFFull;
        do
            ++copyLen;
        while (str[copyLen]);
    }
    if (!buf->LengthIsSize)
        insertPos = UTF8Util_GetByteIndex(startOffset, (long long)buf->pData, -1);
    long long newLength = (long long)copyLen + oldLength;  // src: GUESS (medium)
    if (newLength >= (long long)buf->BufferSize) {
        long long curData = (long long)buf->pData;  // src: GUESS (medium)
        long long newCapacity = ~((long long)buf->GrowSize - 1) & ((long long)buf->GrowSize + newLength);  // src: GUESS (low)
        buf->BufferSize = newCapacity;
        void* newData;  // src: GUESS (medium)
        if (curData)
            newData = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)curData, newCapacity);
        else
            newData = buf->pHeap->vtbl->Alloc_A(buf->pHeap, newCapacity, 0);
        *(long long*)&buf->pData = (long long)newData;
    }
    crt_memmove((char*)(insertPos + (long long)buf->pData + (long long)copyLen), (const char*)(insertPos + (long long)buf->pData), oldLength - insertPos + 1);
    crt_memcpy((char*)(insertPos + (long long)buf->pData), str, copyLen);
    long long dataPtr = (long long)buf->pData;  // src: GUESS (medium)
    buf->LengthIsSize = 0;
    buf->Size = newLength;
    *(char*)(newLength + dataPtr) = 0;  // NUL-terminate
    return dataPtr;  // src: GUESS (low)
}
