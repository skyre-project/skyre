// name: `anonymous namespace'::StringFileInfo::ResolveID  // src: FO4_PDB (?ResolveID@StringFileInfo@?A0x8c85898e@@QEAA?AUScrapStringBuffer@BGSLocalizedStrings@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 13.3, gap 8.5)
// sub_140211980 -- DL/IL string-table reader: GetString(table, id, char** buf, unsigned bufCap). Runs under alloc-tag
// scope 0x64. id 0 -> empty string. Looks the id up in the directory tree (sub_1402103b0(table->index @+0x30, id,
// &offset)); on a miss copies the fallback string DAT_1421a3e98. With a cached data blob (+8) copies the length-prefixed
// entry at blob+offset (length <= 1 -> DAT_142079540). Otherwise, holding the table's spin lock (+0x20), seeks the
// BSResource stream (+0x18; vtbl +0x40 Seek(pos, 0, &newpos), +0x30 Read(dst, n, &got), flags byte +0x10 bit0 = error)
// to dataStart(+0x14)+offset, reads the u32 length and then the text; any read failure falls back to sub_140210220
// (copy the fallback string). The buffer is regrown (sub_140cddf40/sub_140cddfd0, swap into *buf) when the needed
// size exceeds bufCap. When DAT_1420795e0 is set, a "<ID=%08X>" prefix (13 chars) is prepended. Retail returns nothing
// meaningful (eax = the restored alloc-tag word); the result is in *buf. Requested by hosts2.
#include "types/LocalizedStringTable.h"
#include "types/BSResource__Stream.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140211980_StreamFailed_s: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140211980_StreamFailed_s {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
static_assert(sizeof(Struct_140211980_StreamFailed_s) == 0x18, "Struct_140211980_StreamFailed_s layout");
}

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" __declspec(dllimport) int __cdecl strcpy_s(char* dst, unsigned long long n, const char* src);
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guardOut, void* lock);  // 140199fa0
extern "C" bool sub_1402103b0(unsigned int index, unsigned int id, void* offset);
extern "C" int CopyStringToBuffer(void* buf, unsigned int cap);  // 140210220
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0
extern "C" long long BSFixedString_length(void* self);  // 140eb1380
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990: sprintf_s
extern "C" char* DAT_1421a3e98;  // fallback string (BSFixedString)
extern "C" char* DAT_142079540;  // empty string pointer
extern "C" unsigned char DAT_1420795e0;  // show "<ID=...>" prefix
extern "C" char DAT_1417ffd30[];  // "%s%08X%c%s"
extern "C" char DAT_1417ff830[];  // "<ID="
extern "C" char DAT_141b58020[];  // ""

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned v) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = v;
    }
    ~TagScope() { *slot = old; }
};
struct Lock {
    unsigned tid;
    volatile long count;
};
struct LockGuard {
    Lock* l;
    explicit LockGuard(void* lock) { BSAutoLock_BSSpinLock_ctor(this, lock); }
    ~LockGuard() {
        if (l) {
            _mm_lfence();
            if (l->tid == GetCurrentThreadId()) {
                if (l->count == 1) {
                    l->tid = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->count, 0, 1);
                } else {
                    _InterlockedDecrement(&l->count);
                }
            }
        }
    }
};
typedef int (*SeekFn)(void* s, unsigned long long pos, int origin, unsigned long long* newPos);
typedef int (*ReadFn)(void* s, void* dst, unsigned long long n, unsigned long long* got);
__forceinline void* Stream(char* t) { return ((LocalizedStringTable*)t)->entries; }
__forceinline bool StreamFailed(Struct_140211980_StreamFailed_s* s) { return (*(s->unk10) & 1) != 0; }
__forceinline int Seek(void* s, unsigned long long pos, unsigned long long* np) { return ((SeekFn)(*(const BSResource__Stream_vtbl**)s)->DoSeek)(s, pos, 0, np); }  // class: GUESS (confidence: medium) (read, not recorded)
__forceinline int Read(void* s, void* d, unsigned long long n, unsigned long long* got) { return ((ReadFn)(*(const BSResource__Stream_vtbl**)s)->DoRead)(s, d, n, got); }  // class: GUESS (confidence: medium) (read, not recorded)
__forceinline void Grow(char** buf, unsigned n) {
    char* t;
    MemoryManager_AutoScrapBuffer_ctor(&t, n, 8);
    char* nt = t;
    t = *buf;
    *buf = nt;
    MemoryManager_AutoScrapBuffer_dtor(&t);
}
}

extern "C" void sub_140211980(LocalizedStringTable* table /* src: GUESS (high) */, unsigned id /* src: GUESS (high) */, void** buf /* src: GUESS (high) */, unsigned bufCap /* src: GUESS (high) */) {
    TagScope tag(0x64);
    if (!id) {
        if (1 > bufCap) Grow((char**)buf, 1);
        *(char*)*buf = 0;
        return;
    }
    unsigned offset = 0;  // src: GUESS (medium) directory hit offset into data blob
    if (!sub_1402103b0(table->dataSize, id, &offset)) {
        unsigned size = (unsigned)BSFixedString_length(&ErrorStringC) + 1;  // src: GUESS (medium) fallback length incl. NUL
        if (size > bufCap) Grow((char**)buf, size);
        strcpy_s((char*)*buf, size, ErrorStringC);
        return;
    }
    char* blob = (char*)table->stringData;
    if (blob) {
        unsigned* entry = (unsigned*)(blob + offset);  // src: GUESS (medium) length-prefixed entry
        const char* text = (const char*)(entry + 1);  // src: GUESS (medium) entry text
        if (*entry <= 1) text = g_anonymous_namespace_StringFileInfo_ptr;
        unsigned size = *entry > 1 ? *entry : 1;  // src: GUESS (medium) required buffer size
        if (bReconstructIDTags_General) size += 0xd;
        if (size > bufCap) Grow((char**)buf, size);
        char* dst = (char*)*buf;  // src: GUESS (medium) output string
        if (size <= 1) {
            *dst = 0;
            return;
        }
        if (bReconstructIDTags_General)
            crt_sprintf_s_18990(dst, size, str_SXCS, str_ID, id, '>', text);
        else
            strcpy_s(dst, size, text);
        return;
    }
    unsigned len = 0;
    u64 got = 0;
    LockGuard g((char*)&table->streamLock);
    bool ok = false;  // src: GUESS (medium) stream read succeeded
    if (!Seek(Stream((char*)table), table->count + offset, &got) && !StreamFailed((Struct_140211980_StreamFailed_s*)Stream((char*)table)) &&
        !Read(Stream((char*)table), &len, 4, &got) && got == 4)
        ok = true;
    len = len > 1 ? len : 1;
    if (bReconstructIDTags_General) len += 0xd;
    if (len > bufCap) Grow((char**)buf, len);
    char* dst = (char*)*buf;  // src: GUESS (medium) output string
    if (len > 1) {
        if (bReconstructIDTags_General) {
            crt_sprintf_s_18990(dst, len, str_SXCS, str_ID, id, '>', str_Empty_19);
            dst += 0xd;
            len -= 0xd;
        }
        if (ok && !StreamFailed((Struct_140211980_StreamFailed_s*)Stream((char*)table)) && !Read(Stream((char*)table), dst, len, &got) && got == len) return;
    } else {
        *dst = 0;
        if (ok) return;
    }
    CopyStringToBuffer(buf, bufCap);
}
