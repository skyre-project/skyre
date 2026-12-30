// BSWin32SaveDataSystemUtility: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSWin32SaveDataSystemUtility.h
#include "types/BSSaveDataSystemUtility__Entry.h"
#include "polymorphic_object.h"
#include "types/BSSaveDataSystemUtilityFile.h"
#include "types/MemoryManager.h"
#include "types/BSFile.h"
#include "types/BSWin32SaveDataSystemUtility.h"
#include <windows.h>
#include <stddef.h>
#include "types/NiFile.h"
#include <stdint.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14159cb90_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14159cb90_holder {
    char* unk00;  // 00
    unsigned char _pad_8[0x5C];
    unsigned char fileName[0x4];  // 64  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14159cb90_holder) == 0x68, "Struct_14159cb90_holder layout");
}

// Opaque_14159c460_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159c460_data;

// Opaque_14159c580_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159c580_data;

extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
void __cdecl _Init_thread_abort(int* guard);
int atexit(void(__cdecl*)(void));
void dtor_1417c7440(void);
extern char DAT_143699c20[];  // the singleton
extern int DAT_143699e48;  // thread-safe static guard
extern char vtbl_141b51c10[];  // BSWin32SaveDataSystemUtility::vftable
}
extern "C" void BSWin32SaveDataSystemUtility_dtor_9c280(void** a);  // 14159c280
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void sub_14159ad60(char* a, char* b);
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8
extern "C" char str_141909270[];
extern "C" void* BSFile_ctor_be730(BSFile* self, const char* name, int mode, unsigned long long flags, char openFlag);  // 140ebe730
extern "C" unsigned BSFile_GetSize(char* self);  // 140ebe8d0
extern "C" NiFile* BSFile_Close_beb50(char* self);  // 140ebeb50
extern "C" unsigned char BSFile_Open(char* self, void*, char textMode);  // 140ebece0
// BSFile::Unk_08
namespace {
struct Frame {
    char objBuf[8];  // src: GUESS (low) scratch area for the opened object
    int count;  // src: GUESS (low) accumulates dispatch results
    int pad;
    void* dispatchFn;  // src: GUESS (medium) fn-ptr called at +0x10
    char body[0x198 - 0x18];
};
struct Closer {
    Frame* f;
    void* r;  // src: GUESS (low) close result
    ~Closer() { r = BSFile_Close_beb50((char*)f); }
};
}
extern "C" void BSFile_Close_bebb0(char* self);  // 140ebebb0
struct Struct_140ec01e0;
extern "C" unsigned* BSSystemFile_ctor_bfd70(unsigned* self, void* a2, void* a3, void* a4, bool flag, void* a6);  // 140ebfd70
extern "C" void BSSystemFile_dtor(Struct_140ec01e0* self);  // 140ebfdc0
extern "C" int BSSystemFile_DoWrite(int* f, const void* buf, unsigned long n, unsigned long long* written);  // 140ec0600
extern "C" void sub_14159b4c0(char* a);
extern "C" void BSSaveDataRequest_ctor(void* out, void* a, unsigned short v, int z, void* p);  // 14159b480
extern "C" void BSTEventSource_SendEvent_9d450(BSWin32SaveDataSystemUtility* a1, void* a2);  // 14159d450
namespace {
struct FmtBuf {
    unsigned v[4];
    ~FmtBuf() { BSSystemFile_dtor((Struct_140ec01e0*)this); }
};
struct Obj14 {
    void* v[5];
    ~Obj14() { sub_14159b4c0((char*)this); }
};
}
extern "C" char DAT_141909270[];
typedef uint32_t u32;
struct BSFile;
extern "C" __declspec(dllimport) int _access(const char* path, int mode);
extern "C" bool BSString_Assign_9ebc0(char* self, const char* src, u32 want);  // 14019ebc0
extern "C" void BSString_Assign_30430(void* self, const char* src, u32 want);  // 140630430
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSSaveDataRequest_Ctor(char* a, char* b, char* c, char* d);  // 14159b3b0
extern "C" void* vtbl_141b521a0[];
extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct ScopedEntry {
    char buf[0x30];
    __forceinline ScopedEntry(void* key, void* out) {
        ((void* (*)(void* self, void* key, void* a3, void* a4, void* out))BSSaveDataRequest_ctor)(buf, key, nullptr, nullptr, out);
    }
    __forceinline ~ScopedEntry() {
        sub_14159b4c0(buf);
    }
};

struct Win32FileObj {
    char pad[0xbe8];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline Win32FileObj(const char* name, unsigned int mode) {
        BSFile_ctor_be730(reinterpret_cast<BSFile*>(this), name, mode, 0, 0);
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<uint64_t*>(p + 0x280) = 0;
        *reinterpret_cast<uint32_t*>(p + 0x288) = 0;
        *reinterpret_cast<uint64_t*>(p + 0x310) = 0;
        *reinterpret_cast<uint32_t*>(p + 0x318) = 0;
        *reinterpret_cast<uint64_t*>(p + 0x720) = 0;
        *reinterpret_cast<uint32_t*>(p + 0x728) = 0;
        *reinterpret_cast<uint64_t*>(p + 0x830) = 0;
        *reinterpret_cast<uint32_t*>(p + 0x838) = 0;
        *reinterpret_cast<uint64_t*>(p + 0x840) = 0;
        *reinterpret_cast<uint32_t*>(p + 0x848) = 0;
        *reinterpret_cast<uint64_t*>(p + 0x850) = 0;
        *reinterpret_cast<uint64_t*>(p + 0x958) = 0;
        *reinterpret_cast<uint32_t*>(p + 0x960) = 0;
        *reinterpret_cast<uint64_t*>(p + 0x968) = 0;
        *reinterpret_cast<uint32_t*>(p + 0x970) = 0;
        *reinterpret_cast<uint64_t*>(p + 0x978) = 0;
        *reinterpret_cast<uint64_t*>(p + 0xa80) = 0;
        *reinterpret_cast<uint32_t*>(p + 0xa88) = 0;
        *reinterpret_cast<uint64_t*>(p + 0xa90) = 0;
        *reinterpret_cast<uint32_t*>(p + 0xa98) = 0;
        *reinterpret_cast<uint64_t*>(p + 0xaa0) = 0;
        *reinterpret_cast<uint16_t*>(p + 0xaa8) = 0x100;
        *reinterpret_cast<uint8_t*>(p + 0xaaa) = 0;
        *reinterpret_cast<uint64_t*>(p + 0xbb0) = 0;
        *reinterpret_cast<uint32_t*>(p + 0xbb8) = 0;
        *reinterpret_cast<uint32_t*>(p + 0xbc0) = 0;
        *reinterpret_cast<uint16_t*>(p + 0xbc8) = 0;
        *reinterpret_cast<uint8_t*>(p + 0xbca) = 0;
        *reinterpret_cast<void**>(p) = vtbl_141b521a0;
        *reinterpret_cast<uint64_t*>(p + 0xbd0) = 0;
        *reinterpret_cast<uint64_t*>(p + 0xbd8) = 0;
        *reinterpret_cast<uint32_t*>(p + 0xbe0) = 0;
        *reinterpret_cast<uint8_t*>(p + 0xbe4) = 0;
        LPVOID mem = VirtualAlloc(nullptr, 0x4000000u, 0x2000u, 4u);
        *reinterpret_cast<LPVOID*>(p + 0xbd0) = mem;
        *reinterpret_cast<LPVOID*>(p + 0xbd8) = mem;
    }
};

struct StackStr260 {
    char buf[0x108];
    char* data;
    uint16_t len;
    uint16_t cap;
};

}
extern "C" int CreateDirectorySafe(const char* path, void* sa);  // 140662760
extern "C" char DAT_14332e070[];
extern "C" const char* DAT_142077cc0;
extern "C" const char* DAT_142077cd8;
extern "C" __declspec(dllimport) int strcpy_s(char*, unsigned long long, const char*);
extern "C" __declspec(dllimport) int strcat_s(char*, unsigned long long, const char*);
extern "C" void BGSSaveLoadManager_GetFullFileName(BSWin32SaveDataSystemUtility*, const char*, char*);  // 14159aa60
extern "C" char DAT_141b52250[];
namespace {
struct FileObj {
    char pad[8];
    int v14;
    void* v15;
    char rest[0x180 - 0x18];  // BSFile: sub_140ebe730 / sub_140ebe8d0 use it to +0x178 (retail room 0x180)
};
}
extern "C" void BSWin32SaveDataSystemUtility_OpenSaveFile(BSWin32SaveDataSystemUtility* self, void** out, void* a2, int z);  // 14159aad0
struct UISaveLoadManager;
extern "C" void BSTEventSource_UnregisterSink_309a0(void* self, void* item);  // 1406309a0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" long long BSScaleformExternalTexture_ReleaseRefs(void* self);  // 14116f430
extern "C" char DAT_141985120[];
extern "C" char DAT_141985138[];
extern "C" char vtbl_1418f5128[];
extern "C" char vtbl_14190ac28[];
extern "C" UISaveLoadManager* DAT_1431e0140;
namespace {
struct Base {
    void* vt0;
    void* vt1;
    __forceinline ~Base() {
        vt1 = vtbl_1418f5128;
        vt0 = vtbl_14190ac28;
        UISaveLoadManager_pInstance = nullptr;
    }
};

struct M18 {
    void* d[3];
    __forceinline ~M18() {
        BSScaleformExternalTexture_ReleaseRefs(d);
    }
};

struct M30 {
    void* data;
    uint32_t cap;
    uint32_t pad;
    int* alloc;
    __forceinline ~M30() {
        if ((cap >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(data, &data, alloc);
            data = nullptr;
        }
    }
};

struct M48 {
    char* str;
    __forceinline ~M48() {
        BSFixedString_Release(&str);
    }
};

struct Obj : Base {
    uint64_t pad10;
    M18 m18;
    M30 m30;
    M48 m48;
    __forceinline ~Obj() {
        vt0 = UISaveLoadManager_vftable;
        vt1 = UISaveLoadManager_vftable_BSTEventSink;
        // mgr+8 is the sinks array of the save utility singleton
        BSWin32SaveDataSystemUtility* mgr = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium)
        BSTEventSource_UnregisterSink_309a0(&mgr->sinks, this);
    }
};
}

// sub_14159a8d0  name: BSWin32SaveDataSystemUtility::GetSingleton  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14159a8d0 -- function-local-static getter for the BSWin32SaveDataSystemUtility singleton at
// DAT_143699c20: lazily constructs it under the thread-safe-static guard DAT_143699e48 (base ctor
// sub_14159b0c0, then installs vftable 141b51c10 at +0, registers atexit dtor_1417c7440) and returns it.
// static
BSWin32SaveDataSystemUtility* BSWin32SaveDataSystemUtility::GetSingleton() {
    SKD_FN(14159a8d0);
    BSWin32SaveDataSystemUtility* inst = (BSWin32SaveDataSystemUtility*)g_BSWin32SaveDataSystemUtility;  // src: GUESS (high) (singleton storage at DAT_143699c20)
    if (BSWin32SaveDataSystemUtility_GetSingleton_guard > _Init_thread_epoch) {
        _Init_thread_header(&BSWin32SaveDataSystemUtility_GetSingleton_guard);
        if (BSWin32SaveDataSystemUtility_GetSingleton_guard == -1) {
            try {
                inst->Construct();
                (*(void**)inst) = vtbl_141b51c10;
                atexit(dtor_1417c7440);
            } catch (...) {
                _Init_thread_abort(&BSWin32SaveDataSystemUtility_GetSingleton_guard);
                throw;
            }
            _Init_thread_footer(&BSWin32SaveDataSystemUtility_GetSingleton_guard);
            return inst;
        }
    }
    return inst;
}

// sub_14159a970  name: BSWin32SaveDataSystemUtility::~BSWin32SaveDataSystemUtility  // src: COMMONLIB (vtable slot 0x0: virtual ~BSSaveDataSystemUtility())
// sub_14159a970: call sub_14159c280(a1); if (deleteFlags & 1) sub_1415a743c(a1, 0x228); return a1
BSWin32SaveDataSystemUtility* BSWin32SaveDataSystemUtility::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14159a970);
    BSWin32SaveDataSystemUtility_dtor_9c280((void**)this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x228u);
    return this;
}

// sub_14159c2a0  name: BSWin32SaveDataSystemUtility::EnumerateSaveFiles  // src: GUESS (confidence: high) (vtable slot 0xc, Unk_0C in CommonLib; FindFirstFile/FindNextFile over a pattern; fills up to maxEntries save entries and returns the number found)
// sub_14159c2a0: FindFirstFileA/FindNextFileA scan; for each non-empty file, invokes sub_14159ad60 + vtable[0] on a3 slots (up to a4), returns count.
unsigned int BSWin32SaveDataSystemUtility::Unk_0C(const char* searchPattern /* src: GUESS (high) */, char* entries /* src: GUESS (medium) */, unsigned int maxEntries /* src: GUESS (high) */) {
    SKD_FN(14159c2a0);
    WIN32_FIND_DATAA fd;  // src: GUESS (medium)
    crt_memset(&fd, 0, 0x140);
    HANDLE h = FindFirstFileA(searchPattern, &fd);  // src: GUESS (medium)
    unsigned int n = 0;  // src: GUESS (medium)
    if (h != INVALID_HANDLE_VALUE) {
        do {
            if (fd.nFileSizeLow) {
                if (n < maxEntries && entries) {
                    char* obj = entries + 0x1A0LL * n;  // src: GUESS (medium)
                    sub_14159ad60(obj, fd.cFileName);
                    ((void (*)(void*, char*))(*(const BSSaveDataSystemUtility__Entry_vtbl**)obj)->Read)(obj, fd.cFileName);
                }
                ++n;
            }
        } while (FindNextFileA(h, &fd));
        FindClose(h);
    }
    return n;
}

// sub_14159c380  name: BSWin32SaveDataSystemUtility::LoadSaveFileData  // src: GUESS (confidence: medium) (vtable slot 0xe, Unk_0E in CommonLib; opens the file of an entry, sizes its buffer through slots 0x13 and 0x14 and reads the file into it)
// sub_14159c380: builds a named BSFile-style object, runs a dispatch via vtable slots 0x98/0xA0 and a fn-ptr at +0x10, then closes it.
void* BSWin32SaveDataSystemUtility::Unk_0E(char* obj /* src: GUESS (low) object whose vtable is dispatched */) {
    SKD_FN(14159c380);
    Frame f;  // src: GUESS (medium) local BSFile-style object
    Closer c = {&f, 0};  // src: GUESS (medium) RAII closer; closes f on return
    const char* name = (obj + 0x64) ? (obj + 0x64) : str_Unknown_copy3;  // src: GUESS (medium) name field at +0x64 or default
    ((BSFile*)&f)->Construct_140ebe730(name, 0, 0x2800, 0);
    if (BSFile_Open((char*)&f, 0, 0)) {
        char* vtbl = *(char**)obj;  // src: GUESS (high) vtable pointer of obj
        unsigned slotArg = BSFile_GetSize((char*)&f);  // src: GUESS (low) value passed to slot 0x98
        ((void (*)(char*, unsigned))((const BSSaveDataSystemUtilityFile_vtbl*)(vtbl))->vf13)(obj, slotArg);
        unsigned handle = BSFile_GetSize((char*)&f);  // src: GUESS (low) second handle from the file
        long long ctx = (long long)((BSSaveDataSystemUtilityFile*)obj)->QBuffer();  // src: GUESS (low) result of slot 0xA0
        int mode = 1;  // src: GUESS (low) flag passed by pointer to dispatch
        int ret = ((int (*)(char*, long long, unsigned, int*, int))f.dispatchFn)((char*)&f, ctx, handle, &mode, 1);  // src: GUESS (low) dispatch return
        f.count += ret;
    }
    return c.r;
}

// sub_14159c460  name: BSWin32SaveDataSystemUtility::WriteSaveFileAndNotify  // src: GUESS (confidence: low) (formats a name, writes a vtable-supplied buffer via sub_140ec0600, then forwards a status record int)
// sub_14159c460: format name from *a2 into a local buffer, query vtable, build record and forward into a1+8.
void BSWin32SaveDataSystemUtility::WriteSaveFileAndNotify(long long* objRef /* src: GUESS (medium) */, void* source /* src: GUESS (low) */) {
    SKD_FN(14159c460);
    unsigned short status = 0;  // src: GUESS (low)
    u64 written = 0;  // src: GUESS (low)
    Obj14 g;
    {
        BSFile_Close_bebb0((char*)*objRef);
        const char* name = "Unknown";  // src: GUESS (medium)
        // -100 is a sentinel handle value meaning "no name available"
        if (*objRef != (long long)0xFFFFFFFFFFFFFF9CULL)
            name = (const char*)(*objRef + 0x64);
        FmtBuf f;
        BSSystemFile_ctor_bfd70(f.v, (void*)name, (void*)2, (void*)2, false, nullptr);
        written = 0;
        char* obj = (char*)*objRef;  // src: GUESS (medium)
        unsigned size = ((unsigned (*)(void*))(*(const BSSaveDataSystemUtilityFile_vtbl**)obj)->GetSize)(obj);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        Opaque_14159c460_data* data = (Opaque_14159c460_data*)((void* (*)(void*))(*(const BSSaveDataSystemUtilityFile_vtbl**)obj)->QBuffer)(obj);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        int rc = BSSystemFile_DoWrite((int*)f.v, data, size, &written);  // src: GUESS (low)
        f.v[0] = (unsigned)rc | (f.v[0] & 0xA0000000u);
        if (rc)
            status = 2;
    }
    BSSaveDataRequest_ctor(&g, source, status, 0, objRef);
    BSTEventSource_SendEvent_9d450((BSWin32SaveDataSystemUtility*)&this->sinks, &g);
}

// sub_14159c580  name: BSWin32SaveDataSystemUtility::WriteSaveFileFromMemory  // src: GUESS (confidence: medium) (vtable slot 0xd, Unk_0D in CommonLib; closes the save file object, opens the real file by name and writes the held data into it)
void BSWin32SaveDataSystemUtility::Unk_0D(long long* handle /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */) {
    SKD_FN(14159c580);
    unsigned short status = 0;  // src: GUESS (medium)
    BSFile_Close_bebb0((char*)*handle);
    const char* name = "Unknown";  // src: GUESS (medium)
    // sentinel handle (-100) means no named source; fall back to the default label
    if (*handle != (long long)0xFFFFFFFFFFFFFF9CULL)
        name = (const char*)&((BSFile*)(*handle))->fileName;
    unsigned buf[4];  // src: GUESS (medium)
    BSSystemFile_ctor_bfd70(buf, (void*)name, (void*)2, (void*)2, false, nullptr);
    u64 written = 0;  // src: GUESS (medium)
    BSSaveDataSystemUtilityFile* obj = (BSSaveDataSystemUtilityFile*)*handle;  // src: GUESS (medium)
    unsigned size = obj->GetSize();  // src: GUESS (low)
    Opaque_14159c580_data* data = (Opaque_14159c580_data*)((void* (*)(void*))(*(BSSaveDataSystemUtilityFile_vtbl**)obj)->QBuffer)(obj);  // src: GUESS (low)
    int rc = BSSystemFile_DoWrite((int*)buf, data, size, &written);  // src: GUESS (medium)
    buf[0] = (unsigned)rc | (buf[0] & 0xA0000000u);
    if (rc)
        status = 2;
    BSSystemFile_dtor((Struct_140ec01e0*)buf);
    void* msg[5];  // src: GUESS (low)
    ((void (*)(void* out, void* a3, unsigned short t, unsigned z, void* a2))BSSaveDataRequest_ctor)(msg, ctx, status, 0u, handle);
    BSTEventSource_SendEvent_9d450((BSWin32SaveDataSystemUtility*)&this->sinks, msg);
    sub_14159b4c0((char*)msg);
}

// sub_14159c6a0  name: BSWin32SaveDataSystemUtility::DeleteSaveFile  // src: GUESS (confidence: high) (vtable slot 0xf, Unk_0F in CommonLib; DeleteFileA on the path, then sends the save data event to the listeners)
void BSWin32SaveDataSystemUtility::Unk_0F(const char* path /* src: GUESS (high) */, void* source /* src: GUESS (low) */) {
    SKD_FN(14159c6a0);
    void* tempBuf[6];  // src: GUESS (low) scratch block passed to helpers
    void* pending;  // src: GUESS (medium) object filled by sub_14159b480
    DeleteFileA(path);  // remove the existing file before rebuilding it
    pending = nullptr;
    ((void (*)(void* a, void* b, int c, int d, void** e))BSSaveDataRequest_ctor)(tempBuf, source, 0, 0, &pending);
    if (pending)
        ((PolymorphicObject*)pending)->DeletingDtor(1);
    BSTEventSource_SendEvent_9d450((BSWin32SaveDataSystemUtility*)&this->sinks, tempBuf);
    sub_14159b4c0((char*)tempBuf);
}

// sub_14159c730  name: BSWin32SaveDataSystemUtility::CreateSaveFile  // src: GUESS (confidence: high) (vtable slot 0xb, Unk_0B in CommonLib; makes the 0xBE8-byte save file object; in write mode it deletes an existing file first and tells the listeners)
// sub_14159c730: creates and initializes a Win32FileType instance (size 0xBE8), removing any existing file on write mode.
void** BSWin32SaveDataSystemUtility::Unk_0B(void** outFile /* src: GUESS (high) */, const char* path /* src: GUESS (high) */, unsigned int mode /* src: GUESS (high) */) {
    SKD_FN(14159c730);
    // mode 1 = write: delete any existing file first
    if (mode == 1 && _access(path, 0) != -1) {
        char key[24];  // src: GUESS (medium)
        BSSaveDataRequest_Ctor(
            key,
            reinterpret_cast<char*>(static_cast<uintptr_t>(mode + 1)),
            reinterpret_cast<char*>(static_cast<uintptr_t>(mode)),
            nullptr);
        DeleteFileA(path);
        void* obj = nullptr;  // src: GUESS (medium)
        ScopedEntry entry(key, &obj);  // src: GUESS (medium)
        if (obj) {
            ((PolymorphicObject*)obj)->DeletingDtor(mode);
        }
        BSTEventSource_SendEvent_9d450((BSWin32SaveDataSystemUtility*)&this->sinks, entry.buf);
    }

    Win32FileObj* file = new Win32FileObj(path, mode);  // src: GUESS (medium)
    *outFile = file;

    StackStr260 str;  // src: GUESS (medium)
    str.data = nullptr;
    *reinterpret_cast<uint32_t*>(&str.len) = 0;
    BSString_Assign_9ebc0(reinterpret_cast<char*>(&str), path, 0);

    unsigned int found = 0xFFFFFFFFu;  // src: GUESS (medium)
    const char* data = str.data;  // src: GUESS (medium)
    uint16_t rawLen = str.len;  // src: GUESS (medium)
    unsigned int len;  // src: GUESS (medium)
    if (rawLen == 0xFFFFu) {
        size_t i = ~0ull;  // src: GUESS (low)
        do {
            ++i;
        } while (data[i] != 0);
        len = i;
    } else {
        len = rawLen;
    }

    // scan backwards for the last path separator
    unsigned int idx = len - 1;  // src: GUESS (medium)
    if (idx != 0xFFFFFFFFu) {
        while (true) {
            unsigned int cur = idx;  // src: GUESS (low)
            if (found != 0xFFFFFFFFu) {
                break;
            }
            uintptr_t offset = data ? cur : 0;  // src: GUESS (low)
            --idx;
            found = cur;
            if (data[offset] != '\\') {
                found = 0xFFFFFFFFu;
            }
            if (idx == 0xFFFFFFFFu) {
                if (found == 0xFFFFFFFFu) {
                    goto done;
                }
                break;
            }
        }
        BSString_Assign_9ebc0(reinterpret_cast<char*>(&str), path + found + 1, 0);
        data = str.data;
    }

done:
    const char* finalStr = data ? data : str_Empty_19;  // src: GUESS (medium)
    BSString_Assign_30430(reinterpret_cast<char*>(*outFile) + 0xab0, finalStr, 0);  // src: GUESS (low)
    return outFile;  // src: GUESS (low)
}

// sub_14159ca60  name: BSWin32SaveDataSystemUtility::CreateSaveDirectory  // src: COMMONLIB (vtable slot 0x1: bool CreateSaveDirectory(const char* a_pathName, bool a_ignoreINI) override)
// sub_14159ca60: builds a path in pathBuf (0x104 buffer) from base or alt prefix, then calls CreateDirectorySafe (sub_140662760)(pathBuf, nullptr).
int BSWin32SaveDataSystemUtility::CreateSaveDirectory_14159ca60(char* pathBuf /* src: GUESS (medium) */, bool ignoreINI /* src: GUESS (high) */) {
    SKD_FN(14159ca60);
    const char* suffix;  // src: GUESS (high)
    strcpy_s(pathBuf, 0x104u, BSUtilities_pPersonalPath);
    suffix = sLocalSavePath_General;
    if (ignoreINI)
        suffix = sLocalCharacterDataPath_General;
    strcat_s(pathBuf, 0x104u, suffix);
    return CreateDirectorySafe(pathBuf, nullptr);
}

// sub_14159cac0  name: BSWin32SaveDataSystemUtility::PrepareFileSavePath  // src: COMMONLIB (vtable slot 0x2: errno_t PrepareFileSavePath(const char* a_fileName, char* a_dst, bool a_tmpSave, bool a_ignoreINI) override)
// sub_14159cac0: builds a path string into a3 (optional ".tmp" suffix when a4 set, alt prefix when a5 set).
int BSWin32SaveDataSystemUtility::PrepareFileSavePath(const char* fileName /* src: GUESS (high) */, char* dstPath /* src: GUESS (high) */, char tmpSave /* src: GUESS (medium) */, char ignoreINI /* src: GUESS (medium) */) {
    SKD_FN(14159cac0);
    char tmpPath[272];  // src: GUESS (medium) directory prefix buffer
    char sourcePath[280];  // src: GUESS (medium) built by ::BGSSaveLoadManager_GetFullFileName from fileName
    ::BGSSaveLoadManager_GetFullFileName(this, fileName, sourcePath);
    strcpy_s(tmpPath, 0x104, BSUtilities_pPersonalPath);
    const char* pathSuffix /* src: GUESS (medium) */ = sLocalSavePath_General;
    if (ignoreINI)
        pathSuffix = sLocalCharacterDataPath_General;  // alternate prefix when ignoreINI is set
    strcat_s(tmpPath, 0x104, pathSuffix);
    CreateDirectorySafe(tmpPath, nullptr);
    strcpy_s(dstPath, 0x104, tmpPath);
    int copyResult /* src: GUESS (medium) */ = strcat_s(dstPath, 0x104, sourcePath);
    if (tmpSave)
        return strcat_s(dstPath, 0x104, str_Tmp);  // ".tmp" suffix
    return copyResult;  // src: GUESS (low)
}

// sub_14159cb90  name: BSWin32SaveDataSystemUtility::LoadSaveDataFile  // src: GUESS (confidence: medium) (opens named BSFile, reads size and data via vtable, then dispatches result to self->sinks)
// sub_14159cb90: resolve named file/object at a1, read it through a vtable, and dispatch the result into a1+8.
void BSWin32SaveDataSystemUtility::LoadSaveDataFile(void* key /* src: GUESS (low) */, void* extra /* src: GUESS (low) */) {
    SKD_FN(14159cb90);
    void* tmpArray[5];  // src: GUESS (low) scratch buffer handed to sub_14159b480 / sub_14159d450
    FileObj file;  // src: GUESS (medium) BSFile wrapper opened by name
    Struct_14159cb90_holder* holder;  // src: GUESS (low) object whose vtable is used below
    BSWin32SaveDataSystemUtility_OpenSaveFile(this, (void**)&holder, key, 0);
    void** vtblPtr = (void**)holder;  // src: GUESS (low) vtable-bearing object
    const char* nameField = (char*)&holder->fileName;  // src: GUESS (medium) name string inside holder
    const char* name = nameField ? nameField : "Unknown";  // src: GUESS (medium) file name, falls back to "Unknown"
    ((BSFile*)&file)->Construct_140ebe730(name, 0, 0x2800, 0);
    if (BSFile_Open((char*)&file, nullptr, 0)) {
        char* holderVtbl = (char*)*vtblPtr;  // src: GUESS (low) vtable of holder
        unsigned byteCount = BSFile_GetSize((char*)&file);  // src: GUESS (low) size read from file
        ((void (*)(void*, unsigned))((const BSSaveDataSystemUtilityFile_vtbl*)(holderVtbl))->vf13)(vtblPtr, byteCount);
        unsigned count = BSFile_GetSize((char*)&file);  // src: GUESS (low) second read from file
        long long handle = (long long)((BSSaveDataSystemUtilityFile*)vtblPtr)->QBuffer();  // src: GUESS (low) handle from holder vtable
        int mode = 1;  // src: GUESS (low) passed by pointer to file read
        int written = ((int (*)(void*, long long, unsigned, int*, int))file.v15)(&file, handle, count, &mode, 1);  // src: GUESS (low) bytes produced by file read
        file.v14 += written;
    }
    BSFile_Close_beb50((char*)&file);
    ((void (*)(void* self, void* a2, int a3, int a4, char** a5))BSSaveDataRequest_ctor)(tmpArray, extra, 0, 0, (char**)&holder);
    BSTEventSource_SendEvent_9d450((BSWin32SaveDataSystemUtility*)&this->sinks, tmpArray);
    sub_14159b4c0((char*)tmpArray);
    if (holder)
        ((PolymorphicObject*)holder)->DeletingDtor(1);
}

// sub_14098ef20  name: UISaveLoadManager::~UISaveLoadManager  // src: COMMUNITY (CrashLogger; the code agrees: destructor unregisters object from save data utility sinks)
void BSWin32SaveDataSystemUtility::dtor() {
    SKD_FN(14098ef20);
    Obj* self = (Obj*)this;
    self->Obj::~Obj();
}
