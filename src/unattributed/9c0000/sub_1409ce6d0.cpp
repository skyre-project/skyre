// name: LoadScriptArchiveOrder  // src: GUESS (confidence: medium) (builds "Scripts/ScriptArchiveOrder.txt" path, reads file, splits lines, feeds each to sub_1409cf100)
// Loads Scripts/ScriptArchiveOrder.txt, feeds each line to sub_1409cf100, releases the file handle.
#include "types/BSResource__Stream.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include <stddef.h>
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409ce6d0_stream: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ce6d0_stream {
    unsigned char _pad_0[0x8];
    unsigned int totalSize;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int flags;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ce6d0_stream) == 0x14, "Struct_1409ce6d0_stream layout");
}

namespace {
// Struct_1409ce6d0_streamCopy: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ce6d0_streamCopy {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    char unk10;  // 10
    unsigned char _pad_11[0x3];
};
static_assert(sizeof(Struct_1409ce6d0_streamCopy) == 0x14, "Struct_1409ce6d0_streamCopy layout");
}

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0
extern "C" unsigned int BSResource_GetOrCreateBaseStream(const char* path, void* out, unsigned char noArchive, void* a4);  // 140ecec80
extern "C" void SkyrimScript_LoadScriptFromFullFilename(char* line, __int64 a1);  // 1409cf100

extern "C" __int64 sub_1409ce6d0(BSScript__Internal__VirtualMachine* owner /* src: GUESS (low) (passed to line callback and notify vtbl slot 0x18) */) {
    char Buffer[304];
    Struct_1409ce6d0_stream* stream;  // src: GUESS (medium)
    ptrdiff_t bytesReadOut;  // src: GUESS (medium)
    char* dataBlock;  // src: GUESS (medium)
    volatile BSResource__Stream* streamVol;  // src: GUESS (medium)
    long flags;  // src: GUESS (medium)
    unsigned int remaining;  // src: GUESS (medium)
    char* data;  // src: GUESS (medium)
    int dataOffset;  // src: GUESS (medium)
    BSResource__Stream* streamCopy;  // src: GUESS (medium)
    int bytesRead;  // src: GUESS (medium)
    int readResult;  // src: GUESS (medium)
    bool gotBytes;  // src: GUESS (medium)
    unsigned int loaded;  // src: GUESS (medium)
    __int64 lineLen;  // src: GUESS (medium)
    ptrdiff_t left;  // src: GUESS (medium)
    char ch;  // src: GUESS (medium)
    ptrdiff_t idx;  // src: GUESS (medium)
    __int64 result;
    __int64 streamCopy2;  // src: GUESS (medium)
    int prevRefs;  // src: GUESS (medium)
    int newRefs;  // src: GUESS (medium)

    // Build "Scripts/" + "ScriptArchiveOrder.txt" into Buffer.
    try {
        crt_sprintf_s_18990(Buffer, 0x104, "%s%s", "Scripts/", "ScriptArchiveOrder.txt");
    } catch (...) { throw; }
    stream = 0;
    if (BSResource_GetOrCreateBaseStream(Buffer, &stream, 0, 0))
        goto LABEL_29;
    streamVol = (BSResource__Stream*)stream;
    _m_prefetchw(&stream->flags);
    // Take a reference on the stream by bumping the flag bits at +0x10.
    do
        flags = streamVol->flags;
    while (flags != _InterlockedCompareExchange((volatile long*)&streamVol->flags, flags | 0xE, flags));
    if (((int (*)(volatile long*))(*(const BSResource__Stream_vtbl**)streamVol)->DoOpen)((volatile long*)streamVol)) {
    LABEL_29:
        result = ((__int64 (*)(__int64, const char*, __int64))(*(BSScript__Internal__VirtualMachine_vtbl**)owner)->PostErrorToLogger_3)(
            (__int64)owner,
            "Failed to load script order file - initial load time may be slow",
            1);
    } else {
        remaining = stream->totalSize;
        try {
            MemoryManager_AutoScrapBuffer_ctor(&dataBlock, remaining, 8);
        } catch (...) { throw; }
        data = dataBlock;
        dataOffset = 0;
        streamCopy = (BSResource__Stream*)stream;
        // Read the whole file in chunks until the stream reports no more data.
        do {
            if (!remaining)
                break;
            bytesRead = 0;
            bytesReadOut = 0;
            gotBytes = false;
            if ((*(char*)&streamCopy->flags & 1) == 0) {
                readResult = ((int (*)(long long, char*, unsigned int, long long*))(*(const BSResource__Stream_vtbl**)streamCopy)->DoRead)((__int64)streamCopy, &data[dataOffset], remaining, &bytesReadOut);
                bytesRead = bytesReadOut;
                streamCopy = (BSResource__Stream*)stream;
                if (readResult == 0) {
                    if (bytesReadOut)
                        gotBytes = true;
                }
            }
            remaining -= bytesRead;
            dataOffset += bytesRead;
        } while (gotBytes);
        loaded = streamCopy->totalSize - remaining;
        lineLen = 0;
        Buffer[0] = 0;
        if (loaded) {
            left = loaded;
            // Split on CR/LF; each non-empty line (capped at 0x103 chars) goes to the callback.
            do {
                ch = *data;
                if (*data == 0xD || ch == 0xA || (unsigned int)lineLen >= 0x104) {
                    idx = (unsigned int)lineLen;
                    if ((unsigned int)lineLen > 0x103)
                        idx = 0x103;
                    Buffer[idx] = 0;
                    if (Buffer[0]) {
                        try {
                            SkyrimScript_LoadScriptFromFullFilename(Buffer, (__int64)owner);
                        } catch (...) { throw; }
                        Buffer[0] = 0;
                        lineLen = 0;
                    }
                } else {
                    Buffer[(unsigned int)lineLen] = ch;
                    lineLen = (unsigned int)(lineLen + 1);
                }
                ++data;
                --left;
            } while (left);
        }
        if ((unsigned int)lineLen > 0x103)
            lineLen = 0x103;
        Buffer[lineLen] = 0;
        if (Buffer[0])
            try {
                SkyrimScript_LoadScriptFromFullFilename(Buffer, (__int64)owner);
            } catch (...) { throw; }
        try {
            MemoryManager_AutoScrapBuffer_dtor(&dataBlock);
        } catch (...) { throw; }
        result = 0;
    }
    // Drop the reference taken above; free the stream when the ref count hits zero.
    streamCopy2 = (__int64)stream;
    if (stream) {
        result = stream->flags;
        do {
            prevRefs = result;
            newRefs = (int)result - 0x1000;
            result = (unsigned int)_InterlockedCompareExchange(
                (volatile long*)&((Struct_1409ce6d0_stream*)streamCopy2)->flags,
                (int)result - 0x1000,
                result);
        } while ((int)result != prevRefs);
        if ((newRefs & 0xFFFFF000) == 0)
            return ((__int64 (*)(__int64, __int64))(*(const BSResource__Stream_vtbl**)streamCopy2)->__vecDelDtor)(streamCopy2, 1);
    }
    return result;
}
