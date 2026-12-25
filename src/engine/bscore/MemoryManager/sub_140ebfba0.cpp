// name: WStr::Assign  // src: GUESS (confidence: medium) (copies a counted UTF-16 string, see header comment)
// sub_140ebfba0 -- assign/copy a UTF-16 string into a counted wide-string object
// {wchar_t* data; u16 length (+8); u16 capacity (+0xa)}. `src` is the NUL-terminated source (may be null),
// `n` an optional capacity hint (0 = use strlen(src)). Grows the buffer (MemoryManager, 2 bytes/char, size
// saturating on overflow) when count+1 exceeds the current capacity, clamps the new capacity to 0xFFFF, then
// copies min(count, strlen) characters (memmove_s when the ranges overlap, memcpy_s otherwise), NUL-terminates
// and stores the length (0xFFFF when it does not fit in 16 bits). A null src just clears the string. The old
// buffer is released when a new one replaced it. Returns whether any characters were copied.
#include "types/MemoryManager.h"
#include "skd_ints.h"
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int crt_memmove_s_0c1d0(void*, unsigned long long, const void*, unsigned long long);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void*, unsigned long long, const void*, unsigned long long);  // 14010c240

namespace {
struct Blk {
    wchar_t c;
    static void* operator new[](unsigned long long sz) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, 0);
    }
    static void operator delete(void* p) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, 0);
    }
};
struct WStr {
    wchar_t* p;
    unsigned short len;
    unsigned short cap;
};
}

extern "C" bool sub_140ebfba0(WStr* s, const wchar_t* src, unsigned n) {
    u64 srcLen;  // src: GUESS (medium)
    if (src) {
        srcLen = -1;
        do ++srcLen;
        while (src[srcLen]);
    } else {
        srcLen = 0;
    }
    unsigned wantLen = srcLen;  // src: GUESS (medium)
    if (n) wantLen = n;
    unsigned needed = wantLen + 1;  // src: GUESS (medium)
    wchar_t* oldBuf = s->p;  // src: GUESS (medium)
    unsigned capacity = s->cap;  // src: GUESS (medium)
    wchar_t* buf = s->p;  // src: GUESS (medium)
    unsigned short newLen = 0xFFFF;  // src: GUESS (medium)
    if (needed > capacity) {
        Blk* newBuf = new Blk[needed];  // src: GUESS (medium)
        s->p = (wchar_t*)newBuf;
        unsigned allocCap = 0;  // src: GUESS (medium)
        if (newBuf) allocCap = needed;
        capacity = 0xFFFF;
        if (allocCap <= 0xFFFF) capacity = allocCap;
        s->cap = capacity;
        if ((unsigned short)capacity < needed) needed = (unsigned short)capacity;
        buf = s->p;
    }
    u64 copyCount = needed - 1;  // src: GUESS (medium) UTF-16 units to copy
    if (needed > (unsigned)srcLen) copyCount = (unsigned)srcLen;
    if (buf) {
        if (src) {
            if ((unsigned short)capacity) {
                bool sameAddr = buf == src;  // src: GUESS (medium)
                if (buf > src) {
                    if (buf <= &src[copyCount]) {
                        crt_memmove_s_0c1d0(buf, 2ULL * (unsigned short)capacity, src, 2 * copyCount);
                        goto L31;
                    }
                    sameAddr = buf == src;
                }
                if (!sameAddr) crt_memcpy_s_0c240(buf, 2ULL * (unsigned short)capacity, src, 2ULL * (unsigned)copyCount);
            L31:
                s->p[copyCount] = 0;
                if ((unsigned)copyCount <= 0xFFFF) newLen = copyCount;
                s->len = newLen;
                goto L38;
            }
        } else {
            if (!needed) {
                s->p = 0;
                *(unsigned*)&s->len = 0;
                goto L38;
            }
            *buf = 0;
        }
        s->len = 0;
    L38:
        if (oldBuf != s->p && oldBuf) delete (Blk*)oldBuf;
    }
    return (unsigned)copyCount != 0;
}
