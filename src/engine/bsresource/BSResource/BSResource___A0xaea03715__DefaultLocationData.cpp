// BSResource___A0xaea03715__DefaultLocationData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource___A0xaea03715__DefaultLocationData.h
#include "types/MemoryManager.h"
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <new>
#include "types/BSResource___A0xaea03715__DefaultLocationData.h"
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_14331c370;
extern "C" char vtbl_141a45588[];
#include <stdint.h>
#include "global_names.h"  // global names
struct BSResource__CacheDrive;
struct MemoryManager;
extern "C" char vtbl_1417ff6e0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned short SplitPathAtLastSeparator(void* path, void* a, void* b);  // 140ec0f70
extern "C" int BSResource_EnsureTrailingBackslash(void* path, int size);  // 140ec4f00
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* s);  // 140eb0f90
extern "C" BSResource__CacheDrive* BSResource_CacheDrive_ctor_d7ec0(void* self, int a2, char a3, unsigned char a4);  // 140ed7ec0
extern "C" void QueueData_dtor(void*);  // 14019aa10
extern "C" __declspec(thread) char boot_tls8b0;
#define bsr29_tlsExePath (&boot_tls8b0)
namespace {
struct PathPart {
    char buf[264];
    char* p;
    int n;
    PathPart() {}
    ~PathPart() { QueueData_dtor(this); }
};
struct Loc {
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void* p) {}
    void* vt;
    char b8;
    char pad[7];
    void* root;
    int pri;
    char en;
    Loc(const char* path) {
        b8 = 0;
        vt = vtbl_1417ff6e0;
        BSFixedString_ctor_b0f90(&root, path);
        pri = 0x200;
        en = 1;
    }
};
struct Drive {
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void* p) {}
    char d[0x30];
    Drive() { BSResource_CacheDrive_ctor_d7ec0(this, 0x200, 0, 1); }
};
}
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c
namespace {
__forceinline void DelObj(void* p) {
    if (p) ((PolymorphicObject*)p)->DeletingDtor(1);
}
}

// sub_140ed7a90  name: BSResource::`anonymous namespace'::DefaultLocationData::DefaultLocationData  // src: LE_MAP (??0DefaultLocationData@?A0xfa12fb97@BSResource@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ed7a90 -- BSResource "game roots" singleton constructor (global DAT_14331c370 = this). Builds three locations:
//   +0x10 LooseFileLocation rooted at the executable directory (GetModuleFileNameA, cached once per thread in the TLS
//         path buffer at module-TLS +0x8b0; the file name is chopped via sub_140ec0f70, then the path is normalised by
//         sub_140ec4f00),
//   +0x20 a CacheDrive (size 0x200, flag 0, enabled 1),
//   +0x18 LooseFileLocation rooted at the current directory (GetCurrentDirectoryA(0x103)).
// Each LooseFileLocation is a 0x20-byte object: vtable, +8 flag 0, +0x10 interned root path, +0x18 = 0x200, +0x1c = 1.
BSResource___A0xaea03715__DefaultLocationData* BSResource___A0xaea03715__DefaultLocationData::GameRoots() {
    SKD_FN(140ed7a90);
    unsigned long long pb = (unsigned long long)this + 8;  // src: GUESS (low)
    BSTSingletonSDMBase_QInstancePtr_pinstanceS_4 = pb ? (void*)(pb - 8) : 0;
    *(void**)(((char*)this) + 0) = vtbl_141a45588;
    this->exeDirectoryLocation = 0;
    this->currentDirectoryLocation = 0;
    this->driveLocation = 0;
    char Destination[272];  // src: GUESS (medium) -- scratch path buffer
    if (!bsr29_tlsExePath[0]) {
        PathPart a, b;  // src: GUESS (low) -- path split parts
        a.p = 0;
        a.n = 0;
        b.p = 0;
        b.n = 0;
        GetModuleFileNameA(0, bsr29_tlsExePath, 0x104);
        SplitPathAtLastSeparator(bsr29_tlsExePath, &a, &b);
        unsigned long long len;  // src: GUESS (low) -- path length
        if ((unsigned short)a.n == 0xFFFF) {
            len = -1;
            do ++len;
            while (a.p[len]);
        } else {
            len = (unsigned short)a.n;
        }
        bsr29_tlsExePath[(unsigned)(len + 1)] = 0;
    }
    (strcpy_s)(Destination, 0x104, bsr29_tlsExePath);
    BSResource_EnsureTrailingBackslash(Destination, 0x104);
    this->exeDirectoryLocation = new Loc(Destination);
    this->driveLocation = new Drive();
    GetCurrentDirectoryA(0x103, Destination);
    BSResource_EnsureTrailingBackslash(Destination, 0x104);
    this->currentDirectoryLocation = new Loc(Destination);
    return this;
}

// sub_140ed7da0  name: BSResource::`anonymous namespace'::DefaultLocationData::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSResource::`anonymous namespace'::DefaultLocationData; the LE vtable of the same class and base has the same number of slots (1) and this function there)
// sub_140ed7da0 -- scalar-deleting destructor of a 0x28-byte object (vtable 0x141a45588): sets the vptr, deletes the three
// owned sub-objects at +0x10/+0x18/+0x20 through their virtual deleting dtor (slot 0, flag 1), clears the global singleton
// pointer DAT_14331c370, and frees the object (sized delete 0x28) when bit0 of the flags is set. Returns this.
BSResource___A0xaea03715__DefaultLocationData* BSResource___A0xaea03715__DefaultLocationData::Destruct_140ed7da0(char flags) {
    SKD_FN(140ed7da0);
    *((void**)this) = vtbl_141a45588;
    DelObj(this->exeDirectoryLocation);
    DelObj(this->currentDirectoryLocation);
    DelObj(this->driveLocation);
    BSTSingletonSDMBase_QInstancePtr_pinstanceS_4 = nullptr;
    if (flags & 1) operator_delete_sized(this, 0x28);
    return this;
}
