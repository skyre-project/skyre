// name: Archive::Archive  // src: LE_MAP (??0Archive@@QAE@PADI_N1@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (folded key); FO4 side agrees: FO4 candidate rank 1)
// sub_140eb74b0 - Archive (BSA reader) constructor.
// Layout: [0x000..0x180) stream base (read callback at +0x10, open flag +0x44,
// path at +0x64), [0x180] NiRefObject-style secondary base, [0x190] 0x24-byte
// BSA header, then the in-memory folder/file tables and misc state.
// Loads the v105 header, folder records, per-folder file records, the optional
// directory-name / file-name blobs, stamps the file mtime, and finally clears
// the size of any earlier-loaded archive record this archive overrides.
#include "types/MemoryManager.h"
#include <intrin.h>
#include <new>
#include <stddef.h>
#include <sys/types.h>
#include <sys/stat.h>
#include "skd_ints.h"

namespace {
// Struct_140eb74b0_raw_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb74b0_raw_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140eb74b0_raw_el) == 0x18, "Struct_140eb74b0_raw_el layout");
}

namespace {
struct Archive;
}

extern "C" {
void sub_140ec47b0(void*);
void BSFile_ctor_be730(void* self, void* a2, int zero, void* a3, char zero2);
void BSFile_Close_beb50(void* self);
void NiRefObject_dtor_139a0(void* self);
void DeleteCriticalSection_f22c0(void* self);
void BSFile_Open(void* self, int a, int b);
unsigned char Archive_QLoadStrings(void* self);
void BSFile_set_endian_swap(void* self, int a);
void sub_140ec4a00(void* dst, void* src);
void Archive_FindNewerAndInvalidate(void* self);
void BSFile_ChangeBufferSize(void* self, unsigned a);
extern "C" unsigned long long Archive_FindFileInDirectory(void* self, unsigned long long idx, void* rec, unsigned long long* out, void* z, char z2);  // 140eb8500
void* MemoryManager_Allocate_0ba30(size_t n);
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
extern long DAT_14331c620;
extern unsigned char DAT_1420ce980;
extern char vtbl_141a423f0[];
extern char vtbl_141a42490[];
extern char vtbl_1417fffb8[];
__declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
__declspec(dllimport) unsigned long __stdcall GetTickCount(void);
}

namespace {
struct ArcList {
    Archive** data;
    unsigned long long pad;
    unsigned size;
};
}
extern "C" ArcList* DAT_1433016c8;

namespace {

typedef int (*ReadFn)(void*, void*, unsigned, int*, int);

struct FileRec {
    unsigned long long hash;
    unsigned long long tail;
    FileRec() : tail(0) {}
};
struct Folder {
    unsigned long long hash;
    unsigned count;
    unsigned pad;
    FileRec* files;
    Folder() : count(0), files(0) {}
};

static __forceinline void* mmAlloc(size_t n) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
}

struct RawFolder {
    char d[0x18];
    static void* operator new[](size_t n) { return MemoryManager_Allocate_0ba30(n); }
    static void operator delete[](void* p) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, 0);
    }
};
struct HeapFolder : Folder {
    static void* operator new[](size_t n) { return MemoryManager_Allocate_0ba30(n); }
    static void operator delete[](void*) noexcept {}
};
struct Slot8 {
    unsigned long long v;
    static void* operator new[](size_t n) { return MemoryManager_Allocate_0ba30(n); }
    static void operator delete[](void*) noexcept {}
};
struct MMSlot8 {
    unsigned long long v;
    static void* operator new[](size_t n) { return mmAlloc(n); }
    static void operator delete[](void*) noexcept {}
};
struct MMFile : FileRec {
    static void* operator new[](size_t n) { return mmAlloc(n); }
    static void operator delete[](void*) noexcept {}
};

struct Base {
    void** vt;                          // 0x00
    int pos;                            // 0x08
    int pad0c;
    ReadFn read;  // 0x10
    char d18[0x44 - 0x18];
    unsigned char open;  // 0x44
    char d45[0x58 - 0x45];
    unsigned a58;  // 0x58
    char d5c[0x64 - 0x5c];
    char path[0x170 - 0x64];            // 0x64
    unsigned a170;                      // 0x170
    char d174[0x180 - 0x174];
    Base(void* a2, void* a3) { BSFile_ctor_be730(this, a2, 0, a3, 0); }
    ~Base() { BSFile_Close_beb50(this); }
};
struct RefB {
    void** rvt;                         // 0x180
    unsigned rc;                        // 0x188
    unsigned pad;
    RefB() {
        rvt = (void**)vtbl_1417fffb8;
        rc = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    }
    ~RefB() { NiRefObject_dtor_139a0(this); }
};
struct CritSec {
    char d[0x28];
    CritSec() { InitializeCriticalSection(this); }
    ~CritSec() { DeleteCriticalSection_f22c0(this); }
};

struct VtSet {
    unsigned long long v;
    VtSet(void* self) {
        *(void**)self = vtbl_141a423f0;
        *(void**)((char*)self + 0x180) = vtbl_141a42490;
    }
};

static __forceinline void* pre(void* self, void* a2) {
    sub_140ec47b0((char*)self + 0x190);
    *(unsigned long long*)((char*)self + 0x1b8) = 0;
    return a2;
}

static __forceinline bool bit(unsigned v, int n) { return (unsigned char)(v >> n) & 1; }

struct Archive : Base, RefB {
    unsigned magic;                     // 0x190
    unsigned version;                   // 0x194
    unsigned offset;                    // 0x198
    unsigned hflags;                    // 0x19c
    unsigned folderCount;               // 0x1a0
    unsigned fileCount;                 // 0x1a4
    unsigned dirNameLen;                // 0x1a8
    unsigned fileNameLen;               // 0x1ac
    unsigned short fileFlags;           // 0x1b0
    unsigned short pad1b2;
    unsigned pad1b4;
    Folder* folders;                    // 0x1b8
    long long mtime;                    // 0x1c0
    unsigned long long q1c8;            // 0x1c8
    VtSet q1d0;                         // 0x1d0
    unsigned long long q1d8;            // 0x1d8
    CritSec cs;                         // 0x1e0
    unsigned char flags;                // 0x208
    char pad209[7];
    char* dirNames;                     // 0x210
    unsigned long long* dirOffs;        // 0x218
    char* fileNames;                    // 0x220
    unsigned long long** fileOffs;      // 0x228

    __forceinline Archive(void* srcArg /* src: GUESS (low) */, long long ioArg /* src: GUESS (low) */, bool skipTables /* src: GUESS (medium) */, bool checkOverrides /* src: GUESS (medium) */);
};

__forceinline Archive::Archive(void* srcArg /* src: GUESS (low) */, long long ioArg /* src: GUESS (low) */, bool skipTables /* src: GUESS (medium) */, bool checkOverrides /* src: GUESS (medium) */)
    : Base(pre(this, srcArg), (void*)ioArg), q1d0(this) {
    q1d0.v = -1;
    q1d8 = -1;
    folders = 0;
    dirNames = 0;
    dirOffs = 0;
    fileNames = 0;
    fileOffs = 0;
    flags = 0;
    q1c8 = 0;
    BSFile_Open(this, 0, 0);
    if (open) {
        if (skipTables) flags |= 8;
        BSFile_set_endian_swap(this, 0);
        int one0 = 1;
        pos += read(this, &magic, 0x24, &one0, 1);
        if (magic == 0x415342 && version == 0x69) {
            _ReadWriteBarrier();
            if (version < 0x68u) hflags &= ~0x100u;
            if (!(flags & 8)) {
                GetTickCount();
                RawFolder* raw = new RawFolder[folderCount];
                folders = new HeapFolder[folderCount];
                int one1 = 1;
                pos += read(this, raw, 0x18 * folderCount, &one1, 1);
                for (unsigned i = 0; i < folderCount; ++i)
                    sub_140ec4a00(&folders[i], ((Struct_140eb74b0_raw_el*)raw)[i].unk00);
                delete[] raw;
                if ((hflags & 1) && Archive_QLoadStrings(this)) {
                    flags |= 0x10;
                    dirNames = (char*)MemoryManager_Allocate_0ba30(dirNameLen);
                    dirOffs = (unsigned long long*)new Slot8[folderCount];
                }
                if (bit(hflags, 1) && Archive_QLoadStrings(this)) {
                    flags |= 0x20;
                    fileNames = (char*)MemoryManager_Allocate_0ba30(fileNameLen);
                    fileOffs = (unsigned long long**)new Slot8[folderCount];
                }
                unsigned off = 0;
                for (unsigned j = 0; j < folderCount; ++j) {
                    if (hflags & 1) {
                        unsigned char len;
                        char scratch[256];
                        int oneA = 1;
                        pos += read(this, &len, 1, &oneA, 1);
                        if (Archive_QLoadStrings(this)) {
                            unsigned o = off;
                            int oneB = 1;
                            pos += read(this, dirNames + o, len, &oneB, 1);
                            dirOffs[j] = o;
                            off += len;
                        } else {
                            int oneC = 1;
                            pos += read(this, scratch, len, &oneC, 1);
                        }
                    }
                    FileRec* fr = new MMFile[folders[j].count];
                    int oneD = 1;
                    pos += read(this, fr, 0x10 * folders[j].count, &oneD, 1);
                    folders[j].files = fr;
                }
                unsigned noff = 0;
                if (bit(hflags, 1)) {
                    unsigned v = a58;
                    if (v == 0xFFFFFFFFu) v = a170;
                    q1c8 = v;
                    if (Archive_QLoadStrings(this)) {
                        int oneE = 1;
                        pos += read(this, fileNames, fileNameLen, &oneE, 1);
                        unsigned g = 0;
                        if (folderCount) {
                            Folder* fs = folders;
                            do {
                                unsigned cnt = fs[g].count;
                                fileOffs[g] = (unsigned long long*)new MMSlot8[cnt];
                                unsigned k = 0;
                                fs = folders;
                                if (fs[g].count) {
                                    do {
                                        fileOffs[g][k] = noff;
                                        unsigned long long n = -1;
                                        const char* s = fileNames + noff;
                                        do ++n;
                                        while (s[n]);
                                        noff += (unsigned)n + 1;
                                        ++k;
                                        fs = folders;
                                    } while (k < fs[g].count);
                                }
                                ++g;
                            } while (g < folderCount);
                        }
                    }
                }
                GetTickCount();
            }
            struct _stat64i32 st;
            _stat64i32(path, &st);
            mtime = st.st_mtime;
            if (!(flags & 8)) {
                if (ArchiveManager_bInvalidateOlderFiles) {
                    GetTickCount();
                    Archive_FindNewerAndInvalidate(this);
                    GetTickCount();
                }
                if (checkOverrides) {
                    for (unsigned fi = 0; fi < folderCount; ++fi) {
                        for (unsigned fj = 0; fj < folders[fi].count; ++fj) {
                            unsigned short mask = fileFlags;
                            FileRec* rec = &folders[fi].files[fj];
                            Folder* fold = &folders[fi];
                            ArcList* L = ArchiveManager_pArchiveList;
                            Archive** it;
                            Archive** end;
                            if (L->size) {
                                it = L->data;
                                end = L->data + L->size;
                            } else {
                                end = 0;
                                it = 0;
                            }
                            if (it != end) {
                                do {
                                    Archive* ar = *it;
                                    if (mask & ar->fileFlags) {
                                        unsigned long long out = 0;
                                        if (!(ar->flags & 1)) {
                                            unsigned long long idx = ar->q1d0.v;
                                            unsigned long long n = ar->folderCount;
                                            bool hit = false;
                                            if (idx < n && fold->hash == ar->folders[idx].hash) hit = true;
                                            if (!hit) {
                                                ar->q1d8 = -1;
                                                if ((unsigned)n) {
                                                    unsigned lo = 0;
                                                    unsigned hi = n;
                                                    unsigned long long key = fold->hash;
                                                    Folder* af = ar->folders;
                                                    unsigned span;
                                                    do {
                                                        span = hi - lo;
                                                        unsigned mid = lo + (span >> 1);
                                                        if (key < af[mid].hash) {
                                                            hi = mid;
                                                        } else {
                                                            if (key <= af[mid].hash) {
                                                                idx = mid;
                                                                ar->q1d0.v = idx;
                                                                hit = true;
                                                                break;
                                                            }
                                                            lo = mid;
                                                        }
                                                    } while (span >= 2);
                                                }
                                            }
                                            if (hit) {
                                                if (Archive_FindFileInDirectory(ar, idx, rec, &out, 0, 0)) {
                                                    FileRec* tf = ar->folders[idx].files + out;
                                                    ((unsigned*)&tf->tail)[1] &= 0x80000000u;
                                                }
                                            }
                                        }
                                    }
                                    ++it;
                                } while (it != end);
                            }
                        }
                    }
                }
            }
            BSFile_ChangeBufferSize(this, 0x2800);
            ((void (*)(void*))Base::vt[0x50 / 8])(this);
        } else {
            flags |= 1;
        }
    }
}

}

extern "C" void* sub_140eb74b0(void* self, void* srcArg /* src: GUESS (low) */, s64 ioArg /* src: GUESS (low) */, bool skipTables /* src: GUESS (medium) */, bool checkOverrides /* src: GUESS (medium) */) {
    new (self) Archive(srcArg, ioArg, skipTables, checkOverrides);
    return self;
}
