// BSLog: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLog.h
#include "types/BSLog.h"
#include "types/Struct_140ff9de0.h"
#include "types/Struct_140ec01e0.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "skd_ints.h"
#include <stdint.h>
#include <stddef.h>
#include "types/ScriptLogRingBuffer.h"
#include "global_names.h"  // global names
namespace {
// Struct_140ff9f50_guardPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ff9f50_guardPtr {
    int owningThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ff9f50_guardPtr) == 0x8, "Struct_140ff9f50_guardPtr layout");
}
namespace {
// Struct_140ff9f50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ff9f50_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char _pad_10[0x4];
    unsigned int unk14;  // 14
    unsigned char _pad_18[0x28];
    char unk40;                         // 40
    char unk41;                         // 41
    unsigned char _pad_42[0x6];
    unsigned int unk48;  // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140ff9f50_self) == 0x50, "Struct_140ff9f50_self layout");
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned int* BSSystemFile_ctor_bfd70(void* self, const void* a2, void* a3, void* a4, bool flag, void* a6);  // 140ebfd70
extern "C" void BSSystemFile_dtor(void* self);  // 140ebfdc0
extern "C" char* BSSystemFile_ctor_c0190(void* a);  // 140ec0190
extern "C" void* BSSystemFile_assign(void* dst, void* src);  // 140ec01e0
extern "C" unsigned int BSResource_DeleteFile(const void* path);  // 140ec0250
extern "C" long long BSSystemFile_RenameFile(const char* src, const char* dst, char a3);  // 140ec02b0
extern "C" char BSLog_WriteEntry(void* self, const char* msg, unsigned char a3);  // 140ffa1a0
extern "C" char CreateFolderAndParents(const char* name);  // 140ffaa40
typedef unsigned long long u64;
extern "C" void* MemoryManager_func_0b9b0(void);  // 14010b9b0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void BSLog_WriteData(Struct_140ff9de0* self, char* buf, unsigned int len, unsigned char flag);  // 140ffa3f0
extern "C" __declspec(dllimport) long long _time64(long long* t);
extern "C" __declspec(dllimport) int _localtime64_s(void* tm, const long long* t);
extern "C" __declspec(dllimport) unsigned long long strftime(char* s, unsigned long long max, const char* fmt, const void* tm);
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);
extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct TmS {
    int f[9];
};

struct LockGuard {
    void* h;
    explicit LockGuard(char* lk) {
        BSAutoLock_BSSpinLock_ctor(&h, lk);
    }
    ~LockGuard() {
        if (h) {
            _mm_lfence();
            if (*(volatile unsigned int*)h == GetCurrentThreadId()) {
                if (*(volatile int*)((char*)h + 4) == 1) {
                    *(volatile int*)h = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)((char*)h + 4), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)((char*)h + 4));
                }
            }
        }
    }
};
}
struct ScriptLogRingBuffer;
namespace {
// Struct_140ffa3f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ffa3f0_self {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    void* unk30;                        // 30
    void* unk38;                        // 38
    unsigned char _pad_40[0x8];
    unsigned int unk48;  // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140ffa3f0_self) == 0x50, "Struct_140ffa3f0_self layout");
}
extern "C" bool BSLog_FlushBufferToFile(ScriptLogRingBuffer* self, unsigned int n, bool f);  // 140ffa5d0
extern "C" char WriteToFile_fad10(void* self, char* buf, unsigned int n);  // 140ffad10
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" unsigned int BSSystemFile_DoFlush(void* self);  // 140ec0760
extern "C" int BSLog_GetBufferFreeSpace(ScriptLogRingBuffer* self);  // 140ffa6f0

// sub_140ff9f50  name: BSLog::CycleLog  // src: LE_MAP (?CycleLog@BSLog@@QAEXXZ, matched by unique string "%s log cycled open (%s)")
// Log file rotation/open routine (sub_140ff9f50): cycles <name>.N.log files, opens the log, releases lock.
signed int BSLog::CycleLog() {
    SKD_FN(140ff9f50);
    const char** owner /* src: GUESS (low) */ = (const char**)this;
    Struct_140ff9de0* self = (Struct_140ff9de0*)owner;  // src: GUESS (medium) (object base used as byte array)
    char tmpPathBuf[16];  // src: GUESS (low)
    char errBuf[16];  // src: GUESS (low)
    char errBuf2[24];  // src: GUESS (low)
    char destPath[272];  // src: GUESS (medium) (log path being written)
    char srcPath[272];  // src: GUESS (medium) (previous log path)
    char msgBuf[272];  // src: GUESS (medium) (log message)
    Struct_140ff9f50_guardPtr* lockGuard = 0;  // src: GUESS (medium) (lock guard output)
    unsigned char cycled = 0;  // src: GUESS (high) (set when log was cycled closed)
    signed int status;  // src: GUESS (medium)

    BSAutoLock_BSSpinLock_ctor(&lockGuard, &self->unk18[0]);

    if (self->isOpen) {
        BSLog_WriteEntry(owner, "Log cycled closed", true);
        Struct_140ec01e0* tmpPath = (Struct_140ec01e0*)BSSystemFile_ctor_c0190(tmpPathBuf);  // src: GUESS (medium) (path returned for the old log)
        BSSystemFile_assign(&self->logFile, tmpPath);
        BSSystemFile_dtor(tmpPathBuf);
        self->isOpen = 0;
        cycled = 1;
    }
    if (!self->unk40) {
        CreateFolderAndParents(owner[1]);
        self->unk40 = 1;
    }

    unsigned logIndex = self->unk14;  // src: GUESS (medium) (current log number)
    const char* logDir = owner[1];  // src: GUESS (medium) (log directory)
    if (logIndex <= 1) {
        crt_sprintf_s_18990(destPath, 0x104u, "%s%s.0.log", logDir, *owner);
    } else {
        crt_sprintf_s_18990(destPath, 0x104u, "%s%s.%d.log", logDir, *owner, logIndex - 1);
        BSResource_DeleteFile(destPath);
        for (int logNum = (int)self->unk14 - 2; logNum >= 0; --logNum) {  // src: GUESS (medium) (log number being shifted up)
            crt_sprintf_s_18990(srcPath, 0x104u, "%s%s.%d.log", owner[1], *owner, logNum);
            BSSystemFile_RenameFile(srcPath, destPath, true);
            strcpy_s(destPath, 0x104u, srcPath);
        }
    }

    Struct_140ec01e0* handle = (Struct_140ec01e0*)BSSystemFile_ctor_bfd70(errBuf2, destPath, (void*)2, (void*)2, false, nullptr);  // src: GUESS (medium)
    BSSystemFile_assign(&self->logFile, handle);
    BSSystemFile_dtor(errBuf2);

    if ((self->logFile & 0x5FFFFFFFu) != 0) {
        Struct_140ec01e0* errStr = (Struct_140ec01e0*)BSSystemFile_ctor_c0190(errBuf);  // src: GUESS (medium)
        BSSystemFile_assign(&self->logFile, errStr);
        BSSystemFile_dtor(errBuf);
        status = 0;
    } else {
        self->isOpen = 1;
        const char* fmt = "%s log cycled open (%s)";  // src: GUESS (medium)
        if (!cycled)
            fmt = "%s log opened (%s)";
        crt_sprintf_s_18990(msgBuf, 0x104u, fmt, owner[0], "PC");
        BSLog_WriteEntry(owner, msgBuf, false);
        status = 0;
    }

    Struct_140ff9f50_guardPtr* guardPtr = lockGuard;  // src: GUESS (medium)
    if (guardPtr) {
        _mm_lfence();
        status = GetCurrentThreadId();
        if (*(volatile int*)&guardPtr->owningThread == status) {
            if (*(volatile int*)&guardPtr->lockCount == 1) {
                guardPtr->owningThread = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)&guardPtr->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&guardPtr->lockCount);
            }
        }
    }
    return status;  // src: GUESS (low)
}

// sub_140ffa1a0  name: BSLog::WriteEntry  // src: LE_MAP (?WriteEntry@BSLog@@QAE_NPBD_N@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140ffa1a0: formats an optional timestamp + message, forwards it to sub_140ffa3f0 under a lock-guarded scope.
char BSLog::WriteEntry(const char* msg /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(140ffa1a0);
    Struct_140ff9de0* self /* src: GUESS (low) */ = (Struct_140ff9de0*)this;
    LockGuard g((char*)&self->unk18[0]);  // src: GUESS (medium)
    if (self->isOpen && msg) {
        u64 tsLen = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
        u64 msgLen = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
        do {
            ++msgLen;
        } while (msg[msgLen]);
        bool needsNewline = !(unsigned int)msgLen || msg[(unsigned int)(msgLen - 1)] != 0xA;  // src: GUESS (medium)
        unsigned int totalLen = (unsigned int)msgLen + needsNewline;  // src: GUESS (medium)
        if (self->unk10) {
            s64 Time;  // src: GUESS (medium)
            TmS Tm;  // src: GUESS (medium)
            char Buffer[272];  // src: GUESS (medium)
            _time64(&Time);
            _localtime64_s(&Tm, &Time);
            strftime(Buffer, 0x104, "[%m/%d/%Y - %I:%M:%S%p]", &Tm);
            do {
                ++tsLen;
            } while (Buffer[tsLen]);
            totalLen += (unsigned int)tsLen + 1;
            // timestamped path: allocate from the manager heap, format, forward, then release via the global manager
            MemoryManager* mgr = (MemoryManager*)MemoryManager_func_0b9b0();  // src: GUESS (medium)
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(mgr, nullptr);  // src: GUESS (medium)
            char* out = (char*)heap->Allocate(totalLen + 1, 8);  // src: GUESS (medium)
            const char* suffix = str_Empty_19;  // src: GUESS (medium)
            if (needsNewline)
                suffix = "\n";
            ((int (*)(char* dst, u64 cap, const char* fmt, ...))crt_sprintf_s_18990)(out, totalLen + 1, "%s %s%s", Buffer, msg, suffix);
            BSLog_WriteData(self, out, totalLen, flag);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* m = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
            m->Deallocate((u64)out);
        } else {
            // untimestamped path: same allocate/format/forward/release sequence without the prefix
            MemoryManager* mgr = (MemoryManager*)MemoryManager_func_0b9b0();  // src: GUESS (medium)
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(mgr, nullptr);  // src: GUESS (medium)
            char* out = (char*)heap->Allocate(totalLen + 1, 8);  // src: GUESS (medium)
            const char* suffix = str_Empty_19;  // src: GUESS (medium)
            if (needsNewline)
                suffix = "\n";
            ((int (*)(char* dst, u64 cap, const char* fmt, ...))crt_sprintf_s_18990)(out, totalLen + 1, "%s%s", msg, suffix);
            BSLog_WriteData(self, out, totalLen, flag);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* m = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
            m->Deallocate((u64)out);
        }
    }
    return 0;
}

// sub_140ffa3f0  name: BSLog::WriteData  // src: FO4_PDB (order: between 140ffa1a0 and 140ffaba0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 484, here 468)
// locals: src: GUESS (confidence: medium) (named from their use)
// Buffer write/commit helper: optional commit path (a4) or ring-buffer write of a3 bytes from a2 into a1.
char BSLog::WriteData(char* input /* src: GUESS (medium) */, unsigned int size /* src: GUESS (medium) */, bool commit /* src: GUESS (medium) */) {
    SKD_FN(140ffa3f0);
    Struct_140ff9de0* self /* src: GUESS (medium) */ = (Struct_140ff9de0*)this;
    unsigned int bufSize = self->bufferSizeC;  // src: GUESS (medium)
    unsigned int count = size;  // src: GUESS (medium)
    char* cursor = input;  // src: GUESS (medium)
    char ok = 1;  // src: GUESS (medium)
    if (commit) {
        if (!BSLog_FlushBufferToFile((ScriptLogRingBuffer*)self, bufSize, 0))
            return 0;
        if (!WriteToFile_fad10(&self->logFile, cursor, count))
            return 0;
        unsigned int tail = BSSystemFile_DoFlush(&self->logFile);  // src: GUESS (medium)
        self->logFile &= 0xA0000000;
        self->logFile |= tail;
        if (tail != 0)
            return 0;
        return 1;
    }
    if (bufSize) {
        void* wrapBase = nullptr;  // src: GUESS (low)
        if (size <= bufSize) {
            unsigned int pending = 0;  // src: GUESS (low)
            if (self->buffer) {
                uint64_t endPos = (uint64_t)self->readPosition;  // src: GUESS (low)
                if (endPos) {
                    uint64_t beginPos = (uint64_t)self->writePosition;  // src: GUESS (low)
                    if (beginPos != endPos) {
                        pending = endPos - beginPos;
                        if (beginPos > endPos)
                            pending += bufSize;
                    }
                } else {
                    pending = bufSize;
                }
            }
            if (pending < count) {
                ok = BSLog_FlushBufferToFile((ScriptLogRingBuffer*)self, count - pending, 0);  // src: GUESS (low)
                bufSize = self->bufferSizeC;
            }
        } else {
            char flushOk = BSLog_FlushBufferToFile((ScriptLogRingBuffer*)self, bufSize, 0);  // src: GUESS (low)
            unsigned int overflow = count - self->bufferSizeC;  // src: GUESS (low)
            if (flushOk && WriteToFile_fad10(&self->logFile, cursor, overflow)) {
                ok = 1;
            } else {
                ok = 0;
            }
            count = self->bufferSizeC;
            cursor += overflow;
            bufSize = count;
        }
        char* dst = (char*)self->writePosition;  // src: GUESS (low)
        unsigned int firstLen = count;  // src: GUESS (low)
        unsigned int wrapLen = 0;  // src: GUESS (low)
        char* newWritePtr;  // src: GUESS (low)
        if (count == bufSize) {
            dst = (char*)self->buffer;
            self->readPosition = dst;
            newWritePtr = dst;
        } else {
            if (!self->readPosition)
                self->readPosition = dst;
            uint64_t ringBase = (uint64_t)self->buffer;  // src: GUESS (low)
            uint64_t ringEnd = ringBase + bufSize;  // src: GUESS (low)
            if ((uint64_t)(dst + count) < ringEnd) {
                newWritePtr = dst + count;
            } else {
                firstLen = ringEnd - (uint64_t)dst;
                wrapBase = (void*)ringBase;
                wrapLen = count - firstLen;
                newWritePtr = (char*)(ringBase + wrapLen);
            }
        }
        u64 firstLen64 = firstLen;  // src: GUESS (low)
        self->writePosition = newWritePtr;
        crt_memcpy_s_0c240(dst, bufSize, cursor, firstLen);
        if (wrapBase && wrapLen)
            crt_memcpy_s_0c240(wrapBase, self->bufferSizeC, cursor + firstLen64, wrapLen);
        return ok;  // src: GUESS (low)
    } else {
        return WriteToFile_fad10(&self->logFile, input, size);
    }
}

// sub_140ffa5d0  name: BSLog::FlushBufferToFile  // src: LE_MAP (?FlushBufferToFile@BSLog@@AAE_NI_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ffa5d0: clamps a byte window in a buffer at self+0x20/+0x28, advances self+0x38, runs two range helpers, and optionally refreshes the flags word at self+0x48.
bool BSLog::FlushBufferToFile(unsigned int n /* src: GUESS (low) */, bool flag /* src: GUESS (medium) */) {
    SKD_FN(140ffa5d0);
    ScriptLogRingBuffer* self = (ScriptLogRingBuffer*)this;
    bool result = true;  // src: GUESS (medium)
    if (self->isOpen) {
        unsigned long long windowLen = self->capacity;  // src: GUESS (medium)
        if ((unsigned)windowLen) {
            unsigned long long bufBase = (unsigned long long)self->data;  // src: GUESS (medium)
            if (bufBase) {
                unsigned long long readPtr = self->writePos;  // src: GUESS (medium)
                if (readPtr) {
                    int skipCount = BSLog_GetBufferFreeSpace(self);  // src: GUESS (low)
                    unsigned long long windowEnd = windowLen + bufBase;  // src: GUESS (medium)
                    unsigned chunk1Len = windowLen - skipCount;  // src: GUESS (medium)
                    if (n < chunk1Len) chunk1Len = n;
                    unsigned long long chunk2Base = 0;  // src: GUESS (medium)
                    unsigned chunk2Len = 0;  // src: GUESS (medium)
                    unsigned chunk1Count = chunk1Len;  // src: GUESS (medium)
                    unsigned long long newPos;  // src: GUESS (medium)
                    if (chunk1Len + readPtr < windowEnd) {
                        newPos = chunk1Len + readPtr;
                    } else {
                        // Read wraps past the window end: split into a tail and a head chunk.
                        chunk1Count = windowEnd - readPtr;
                        chunk2Base = bufBase;
                        chunk2Len = chunk1Len - chunk1Count;
                        newPos = bufBase + chunk2Len;
                    }
                    self->writePos = newPos;
                    result = ((unsigned char (*)(int* flagsWord /* src: GUESS (low) */, const void* srcPtr /* src: GUESS (low) */, unsigned int srcLen /* src: GUESS (low) */))WriteToFile_fad10)((int*)&self->logFile, (const void*)readPtr, chunk1Count);
                    if (result && chunk2Base && chunk2Len)
                        result = ((unsigned char (*)(int* flagsWord /* src: GUESS (low) */, const void* srcPtr /* src: GUESS (low) */, unsigned int srcLen /* src: GUESS (low) */))WriteToFile_fad10)((int*)&self->logFile, (const void*)chunk2Base, chunk2Len);
                    if (self->writePos == self->readPos)
                        self->writePos = 0;  // wrap read position back to start
                    if (!result)
                        return result;
                }
            }
        }
    }
    if (!flag)
        return result;
    unsigned refreshResult = BSSystemFile_DoFlush(&self->logFile);  // src: GUESS (medium)
    self->logFile &= 0xA0000000u;  // keep preserved high bits of flags word
    self->logFile |= refreshResult;
    return refreshResult == 0;  // src: GUESS (low)
}

// sub_140ffa6f0  name: BSLog::GetBufferFreeSpace  // src: FO4_PDB (BSLog::GetBufferFreeSpace, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.05; callees same 0, other 0)
// sub_140ffa6f0: number of bytes queued in a ring buffer {buffer +0x20, size +0x28, read +0x30, write +0x38}
// (the script log writer's buffer). Retail: no buffer or size 0 -> 0; write == 0 -> size; read == write -> 0;
// else (u32)(write - read), plus size when read > write.
unsigned long long BSLog::GetBufferFreeSpace() {
    SKD_FN(140ffa6f0);
    ScriptLogRingBuffer* ringBuf /* src: GUESS (medium) */ = (ScriptLogRingBuffer*)this;
    if (!ringBuf->data)
        return 0;
    unsigned bufSize = ringBuf->capacity;  // src: GUESS (medium)
    if (!bufSize)
        return 0;
    unsigned long long writePos = ringBuf->writePos;  // src: GUESS (medium)
    if (!writePos)
        return bufSize;  // src: GUESS (low)
    unsigned long long readPos = ringBuf->readPos;  // src: GUESS (medium)
    if (readPos == writePos)
        return 0;
    unsigned pending = (unsigned)(writePos - readPos);  // src: GUESS (medium)
    if (readPos > writePos)
        return bufSize + pending;
    return pending;  // src: GUESS (low)
}
