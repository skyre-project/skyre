// LocalizedStringTable: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LocalizedStringTable.h
#include "types/BSResource__Stream.h"
#include "polymorphic_object.h"
#include "types/LocalizedStringTable.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/Struct_14020e730.h"
#include "types/MemoryManager.h"
#include <stdint.h>

namespace {
// Struct_140211cf0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140211cf0_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140211cf0_unk00) == 0x48, "Struct_140211cf0_unk00 layout");
}

namespace {
// Struct_140211cf0_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140211cf0_entries {
    unsigned char _pad_0[0x10];
    unsigned char streamFlags[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140211cf0_entries) == 0x18, "Struct_140211cf0_entries layout");
}

namespace {
// Struct_140211cf0_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140211cf0_unk00_2 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140211cf0_unk00_2) == 0x38, "Struct_140211cf0_unk00_2 layout");
}

// Opaque_140211cf0_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140211cf0_data;

namespace {
// Struct_140211cf0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140211cf0_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned char streamFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140211cf0_obj) == 0x18, "Struct_140211cf0_obj layout");
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" unsigned char TagifyString(const char** entry, int fileIndex);  // 140211ff0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void BSFixedStringCS_Set(long long* dst, char* str);  // 140eb1430
extern "C" unsigned char sub_1402103b0(int a, int b, unsigned* out);
extern "C" char DAT_1421a3e98[];
extern "C" char* DAT_142079540;
extern "C" char DAT_1420795e0;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
typedef void (*Set3Fn)(long long*, char*, int);
typedef int (*VRead40)(void*, unsigned, int, unsigned long long*);
typedef int (*VRead30)(void*, void*, unsigned, unsigned long long*);

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope() {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = 0x64;
    }
    __forceinline ~TagScope() { *slot = old; }
};
struct LockGuard {
    volatile long* p;
    __forceinline ~LockGuard() {
        volatile long* l = p;
        if (l) {
            _mm_lfence();
            if ((DWORD)l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l[1], 0, 1);
                } else
                    _InterlockedDecrement(&l[1]);
            }
        }
    }
};
struct Buf {
    unsigned long long p;
    __forceinline ~Buf() { MemoryManager_AutoScrapBuffer_dtor(&p); }
};
}
namespace {
// Struct_14020e730_FL_s: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14020e730_FL_s {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
static_assert(sizeof(Struct_14020e730_FL_s) == 0x18, "Struct_14020e730_FL_s layout");
}
namespace {
// Struct_14020e730_readable_s: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14020e730_readable_s {
    unsigned char _pad_0[0x10];
    unsigned char unk10;  // 10
};
static_assert(sizeof(Struct_14020e730_readable_s) == 0x11, "Struct_14020e730_readable_s layout");
}
// Opaque_14020e730_blob: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14020e730_blob;
extern "C" __declspec(dllimport) int __cdecl strncpy_s(char*, unsigned long long, const char*, unsigned long long);
extern "C" char* crt_strrchr_a97fe(const char* s, int c);
extern "C" int crt_sprintf_s_18990(char* buf, unsigned long long cap, const char* fmt, ...);
extern "C" void BSFixedString_ctor_b1040(void* dst, void* src);
extern "C" void BSFixedString_write(void* dst, const char* s);
extern "C" unsigned BSResource_OpenFileAtLocation(const char* path, void** stream, int a, int b);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
extern "C" void BSResource_ArchiveStream_Close(void* stream);
extern "C" void sub_140210500(unsigned index, void* dir, unsigned count);
extern "C" const char* DAT_142079538;
extern "C" const char* DAT_1420779f0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct Buf_14020e730 {
    void* p;
    Buf_14020e730() : p(0) {}
    ~Buf_14020e730() { ((long long (*)(void** p))MemoryManager_AutoScrapBuffer_dtor)(&p); }
};
typedef unsigned (*OpenFn)(void*);
typedef unsigned (*ReadFn)(void*, void*, unsigned long long, unsigned long long*);
typedef void (*CloseFn)(void*);
typedef void (*TellFn)(void*, long long, int, unsigned long long*);
typedef void (*DtorFn)(void*, int);
inline void** VT(void* s) { return *(void***)s; }
inline volatile long* FL(Struct_14020e730_FL_s* s) { return (volatile long*)s->unk10; }
inline bool readable(Struct_14020e730_readable_s* s) { return (s->unk10 & 1) == 0; }
inline void release(void** slot) {
    void* s = *slot;
    if (!s) return;
    *slot = 0;
    long old = *FL((Struct_14020e730_FL_s*)s), was;
    do {
        was = old;
        old = _InterlockedCompareExchange(FL((Struct_14020e730_FL_s*)s), was - 0x1000, was);
    } while (old != was);
    if (((was - 0x1000) & 0xfffff000) == 0) ((DtorFn)((const PolymorphicObject_vtbl*)(VT(s)))->DeletingDtor)(s, 1);
}
}

// sub_140211cf0  name: `anonymous namespace'::StringFileInfo::ResolveID  // src: FO4_PDB (?ResolveID@StringFileInfo@?A0x8c85898e@@QEAAXIAEAVBSFixedStringCS@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Reads an indexed string from a table or a locked stream into a3 under TLS alloc-tag 0x64.
void LocalizedStringTable::ResolveID(int key /* src: GUESS (low) */, char** outStr /* src: GUESS (medium) */) {
    SKD_FN(140211cf0);
    TagScope tag;  // src: GUESS (medium) TLS alloc-tag guard
    if (!key) {
        BSFixedString_assign_b11e0(outStr, (char**)InputEvent_QUserEvent_7eed0());
    } else {
        unsigned idx = 0;  // src: GUESS (medium) index resolved from key
        if (!sub_1402103b0(this->dataSize, key, &idx)) {
            BSFixedString_assign_b11e0(outStr, (char**)ErrorStringC);
        } else {
            char* base = (char*)this->stringData;  // src: GUESS (medium) table base
            if (base) {
                if (*(unsigned*)(base + idx) > 1)
                    ((Set3Fn)BSFixedStringCS_Set)((long long*)outStr, base + idx + 4, 0);
                else
                    BSFixedString_assign_b11e0(outStr, (char**)InputEvent_QUserEvent_7eed0());
            } else {
                unsigned cnt = 0;  // src: GUESS (medium) element count read from stream
                unsigned long long nread = 0;  // src: GUESS (medium) bytes actually read
                LockGuard guard;  // src: GUESS (medium) lock held over stream reads
                BSAutoLock_BSSpinLock_ctor((void**)&guard.p, (volatile unsigned long*)&this->streamLock);
                bool ok;  // src: GUESS (high) read succeeded
                Struct_140211cf0_obj* obj = (Struct_140211cf0_obj*)this->entries;  // src: GUESS (medium) stream object
                if (((int (*)(void*, unsigned int, int, unsigned long long*))(*(const BSResource__Stream_vtbl**)obj)->DoSeek)(obj, this->count + idx, 0, &nread) == 0  // class: GUESS (confidence: medium) (read, not recorded)
                    && !(*((unsigned char*)((Struct_140211cf0_entries*)this->entries)->streamFlags) & 1) && ((VRead30)(*(const BSResource__Stream_vtbl**)this->entries)->DoRead)(this->entries, &cnt, 4, &nread) == 0  // class: GUESS (confidence: medium) (read, not recorded)
                    && nread == 4)
                    ok = true;
                else
                    ok = false;
                if (cnt > 1) {
                    Buf buf;  // src: GUESS (medium) owns the element buffer
                    MemoryManager_AutoScrapBuffer_ctor(&buf.p, cnt, 8);
                    Opaque_140211cf0_data* data = (Opaque_140211cf0_data*)buf.p;  // src: GUESS (medium) element data
                    unsigned n = cnt;  // src: GUESS (low) byte count for data read
                    Struct_140211cf0_obj* reader;  // src: GUESS (medium) stream object for data read
                    if (ok && (reader = (Struct_140211cf0_obj*)this->entries, !(reader->streamFlags & 1)) && ((VRead30)(*(const BSResource__Stream_vtbl**)reader)->DoRead)(reader, data, n, &nread) == 0  // class: GUESS (confidence: medium) (read, not recorded)
                        && nread == n)
                        ok = true;
                    else
                        ok = false;
                    ((Set3Fn)BSFixedStringCS_Set)((long long*)outStr, (char*)data, 0);
                } else {
                    BSFixedString_assign_b11e0(outStr, (char**)InputEvent_QUserEvent_7eed0());
                }
                if (!ok)
                    BSFixedString_assign_b11e0(outStr, (char**)ErrorStringC);
            }
        }
    }
    if (bReconstructIDTags_General)
        TagifyString((const char**)outStr, key);
}

// sub_14020e730  name: LocalizedStringTable::LocalizedStringTable  // src: GUESS (confidence: medium) (zeroes object fields, builds "<STRINGS>/name_<sLanguage>ext" path, opens and reads count/dataSize he)
// sub_14020e730 -- DL/IL string table object ctor (0x38 B): {u32 count, data* cache +8, u32 dataSize +0x10,
// u32 dataStart +0x14, stream* +0x18, +0x20 0, BSFixedString path +0x28, u32 index +0x30}.
// Under allocation tag 0x64 it builds "<STRINGS>/<name without extension>_<sLanguage:General><ext>" (path kept at
// +0x28) and opens it through BSResource (sub_140eceac0). With a stream: sets the stream flags 0xA (+4 when `cache`),
// opens it (vtbl+8) and reads {u32 count, u32 dataSize}; count is stored even when the reads failed. With count and
// dataSize non-zero it reads the count x {u32 id, u32 offset} directory into a temporary buffer, records the data
// start (stream vtbl+0x40 tell -> +0x14), and when `cache` reads the whole data blob into a new block (+8 only when the
// read succeeded), closes (sub_14020f530) and releases the stream; without `cache` the stream stays open at +0x18 for
// on-demand reads. Then the directory goes into the global {index,id} -> offset tree (sub_140210500). An empty table
// (count or dataSize 0) closes and releases the stream instead. Written for the strings host (hosts2).
Struct_14020e730* LocalizedStringTable::Construct_14020e730(const char* name /* src: GUESS (high) */, const char* ext /* src: GUESS (high) */, unsigned char cache /* src: GUESS (high) */, int index /* src: GUESS (high) */) {
    SKD_FN(14020e730);
    *(unsigned*)this = 0;
    this->stringData = 0;
    *(void**)&this->stringDataSize = 0;
    this->entries = 0;
    this->streamLock = 0;
    BSFixedString_ctor_b1040(&this->filePath, ((void** (*)())InputEvent_QUserEvent_7eed0)());
    this->dataSize = index;
    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x64;
    const char* lang = sLanguage_General;  // src: GUESS (medium)
    char stem[272];  // src: GUESS (medium)
    char path[320];  // src: GUESS (medium)
    const char* dot = crt_strrchr_a97fe(name, '.');  // src: GUESS (medium)
    if (dot) {
        unsigned long long n = dot - name;  // src: GUESS (medium)
        strncpy_s(stem, n + 1, name, n);
        stem[n] = 0;
        name = stem;
    }
    crt_sprintf_s_18990(path, 0x104, "%s/%s_%s%s", LoadTextFromTESFile_pStringsFileDirPathC, name, lang, ext);
    BSFixedString_write(&this->filePath, path);
    unsigned count = 0, dataSize = 0;  // src: GUESS (high)
    unsigned long long got = 0;  // src: GUESS (medium)
    void** streamSlot = &this->entries;  // src: GUESS (medium)
    bool opened = BSResource_OpenFileAtLocation(path, streamSlot, 0, 0) == 0;  // src: GUESS (medium)
    if (*streamSlot) {
        bool headerOk = false;  // src: GUESS (medium)
        if (opened) {
            _InterlockedOr(FL((Struct_14020e730_FL_s*)*streamSlot), 0xa + cache * 4);
            void* s = *streamSlot;  // src: GUESS (medium)
            if (((OpenFn)((const BSResource__Stream_vtbl*)(VT(s)))->DoOpen)(s) == 0 && readable((Struct_14020e730_readable_s*)*streamSlot) &&  // class: GUESS (confidence: medium) (read, not recorded)
                ((ReadFn)((const BSResource__Stream_vtbl*)(VT(*streamSlot)))->DoRead)(*streamSlot, &count, 4, &got) == 0 && got == 4 &&  // class: GUESS (confidence: medium) (read, not recorded)
                readable((Struct_14020e730_readable_s*)*streamSlot) &&
                ((ReadFn)((const BSResource__Stream_vtbl*)(VT(*streamSlot)))->DoRead)(*streamSlot, &dataSize, 4, &got) == 0 && got == 4)  // class: GUESS (confidence: medium) (read, not recorded)
                headerOk = true;
        }
        *(unsigned*)this = count;
        if (count && dataSize) {
            unsigned dirBytes = count * 8;  // src: GUESS (high)
            Buf_14020e730 dir;  // src: GUESS (medium)
            ((void** (*)(void** out, unsigned long long size, unsigned long long align))MemoryManager_AutoScrapBuffer_ctor)(&dir.p, dirBytes, 8);
            this->stringDataSize = dataSize;
            bool dirOk = false;  // src: GUESS (medium)
            if (headerOk && readable((Struct_14020e730_readable_s*)*streamSlot) &&
                ((ReadFn)((const BSResource__Stream_vtbl*)(VT(*streamSlot)))->DoRead)(*streamSlot, dir.p, dirBytes, &got) == 0 && got == dirBytes)  // class: GUESS (confidence: medium) (read, not recorded)
                dirOk = true;
            unsigned long long pos = 0;  // src: GUESS (medium)
            ((TellFn)((const BSResource__Stream_vtbl*)(VT(*streamSlot)))->DoSeek)(*streamSlot, 0, 1, &pos);  // class: GUESS (confidence: medium) (read, not recorded)
            this->count = pos;
            if (cache) {
                if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                Opaque_14020e730_blob* blob = (Opaque_14020e730_blob*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, dataSize, 0, 0);  // src: GUESS (medium)
                if (dirOk && readable((Struct_14020e730_readable_s*)*streamSlot) &&
                    ((ReadFn)((const BSResource__Stream_vtbl*)(VT(*streamSlot)))->DoRead)(*streamSlot, blob, dataSize, &got) == 0 && got == dataSize)  // class: GUESS (confidence: medium) (read, not recorded)
                    this->stringData = blob;
                BSResource_ArchiveStream_Close(*streamSlot);
                release(streamSlot);
            }
            sub_140210500(this->dataSize, dir.p, count);
        } else {
            void* s = *streamSlot;  // src: GUESS (medium)
            long old = *FL((Struct_14020e730_FL_s*)s), was;  // src: GUESS (low)
            do {
                was = old;
                old = _InterlockedCompareExchange(FL((Struct_14020e730_FL_s*)s), was & 0xfffffff1, was);
            } while (old != was);
            ((CloseFn)((const BSResource__Stream_vtbl*)(VT(s)))->DoClose)(s);  // class: GUESS (confidence: medium) (read, not recorded)
            release(streamSlot);
        }
    }
    core1_tlsAllocTag = savedTag;
    return (Struct_14020e730*)this;
}
