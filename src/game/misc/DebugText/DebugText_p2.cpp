// DebugText: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DebugText.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with DebugText.cpp.
#include "types/GMemoryHeap.h"
#include "types/InputEvent.h"
#include "types/NiRefObject.h"
#include "types/DebugText.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/Struct_141179e80.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <new>
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411782c0_next_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411782c0_next_2 {
    unsigned char _pad_0[0x8];
    unsigned long long prev;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411782c0_next_2) == 0x10, "Struct_1411782c0_next_2 layout");
}

namespace {
// Struct_1411795a0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411795a0_unk00 {
    unsigned char _pad_0[0x40];
    void* unk40;  // 40
};
static_assert(sizeof(Struct_1411795a0_unk00) == 0x48, "Struct_1411795a0_unk00 layout");
}

namespace {
struct Struct_1411782c0_inner;
}
namespace {
// Struct_1411782c0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411782c0_child {
    unsigned char _pad_0[0x10];
    Struct_1411782c0_inner* textNode;      // 10  src: GUESS (medium)
    unsigned char text[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411782c0_child) == 0x20, "Struct_1411782c0_child layout");
}

namespace {
// Struct_1411791a0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411791a0_arr {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char entryCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411791a0_arr) == 0x18, "Struct_1411791a0_arr layout");
}

namespace {
// Struct_1411795a0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411795a0_entry {
    unsigned char _pad_0[0x10];
    void* refCtrl;                        // 10  src: GUESS (low)
    unsigned char text[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411795a0_entry) == 0x20, "Struct_1411795a0_entry layout");
}

namespace {
// Struct_1411782c0_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411782c0_inner {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x24];
    unsigned long long parent;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411782c0_inner) == 0x38, "Struct_1411782c0_inner layout");
}

namespace {
// Struct_1411782c0_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411782c0_next {
    unsigned long long next;           // 00  src: GUESS (medium)
    unsigned long long prev;           // 08  src: GUESS (medium)
    Struct_1411782c0_child* floatingText;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411782c0_next) == 0x18, "Struct_1411782c0_next layout");
}

namespace {
// Struct_1411795a0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411795a0_holder {
    Struct_1411795a0_unk00* node;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411795a0_holder) == 0x8, "Struct_1411795a0_holder layout");
}
namespace {
// Struct_1411782c0_removed: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411782c0_removed {
    unsigned char _pad_0[0x8];
    void* succ;                        // 08  src: GUESS (low)
    Struct_1411782c0_child* floatingText;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411782c0_removed) == 0x18, "Struct_1411782c0_removed layout");
}
namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};
}
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void* vtbl_141a9bdf8[];
extern "C" void* vtbl_141a9bd88[];
namespace {
struct BaseGuard {
    char* p;
    __forceinline BaseGuard(char* s) : p(s) {}
    __forceinline ~BaseGuard() {
        *(void***)p = vtbl_141a9bd88;
    }
};
}
namespace {
// Struct_1411789d0_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411789d0_vtbl {
    unsigned char _pad_0[0xF0];
    void* unkF0;  // F0
};
static_assert(sizeof(Struct_1411789d0_vtbl) == 0xF8, "Struct_1411789d0_vtbl layout");
}
extern "C" char* DAT_14369b060;
extern "C" void* DAT_143275ae0;
extern "C" const float DAT_141b5be14;
extern "C" __int64 BSScaleformManager_GetTextManager(char* self, __int64* a2) throw(...);  // 141170350
extern "C" float* MeasureTextExtents(char* self, float* outXY, unsigned long long* a3, float scale, char* cfg);  // 141182710
extern "C" void GRefCountNTSImpl_Release(void* self) throw(...);  // 140cf3270
namespace {
// Scope guard: releases the held handle on exit.
struct HandleGuard {  // src: GUESS (medium)
    __int64 p;  // src: GUESS (medium)
    __forceinline HandleGuard() : p(0) {}
    __forceinline ~HandleGuard() {
        if (p)
            GRefCountNTSImpl_Release((char*)p);
    }
};

// Scope guard for a GFx string temporary; drops its refcount on exit.
struct GFxStringTemp {  // src: GUESS (medium)
    unsigned long long ptr;  // src: GUESS (medium)
    __forceinline ~GFxStringTemp() {
        unsigned long long b = ptr & ~3ULL;  // src: GUESS (medium)
        if (_InterlockedExchangeAdd((volatile long*)(b + 8), -1) == 1) {
            void* heap = GMemory_pGlobalHeap;  // src: GUESS (medium)
            ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, (void*)b);
        }
    }
};
}
struct BSStr_1411791a0;
struct IAllocatorFunctor {
    void* vtbl;
    void* data;
};
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_1417e16e8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned long long* GString_ctor_fc640(unsigned long long* self, unsigned long long* src);  // 140cfc640
extern "C" void DebugText_SetColor(void* self, __int64 a2);  // 141179a10
extern "C" Struct_141179e80* DebugTextData_ctor(char* self);
extern "C" DebugText* CreateTextField_815b0(char* self, char* field, char* style, char* base);  // 1411815b0
extern "C" char* sub_141181d10(char* a);
namespace {

struct TagScope {
    unsigned* slot;
    unsigned oldVal;
    __forceinline TagScope(unsigned tag) {
        unsigned* p = &core1_tlsAllocTag;
        slot = p;
        oldVal = *p;
        *p = tag;
    }
    __forceinline ~TagScope() {
        *slot = oldVal;
    }
};

struct SpinLockGuard {
    volatile long* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~SpinLockGuard() {
        volatile long* p = lock;
        if (p) {
            _mm_lfence();
            if (*p == (long)GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(p + 1, 0, 1);
                } else {
                    _InterlockedDecrement(p + 1);
                }
            }
        }
    }
};

struct HeapObj48 {
    char pad[0x48];
    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void*, size_t) noexcept {}
    __forceinline HeapObj48() {
        DebugTextData_ctor((char*)this);
    }
};

struct HandlePtr {
    char* p;
    __forceinline HandlePtr() : p(nullptr) {}
    __forceinline ~HandlePtr() {
        if (p)
            GRefCountNTSImpl_Release(p);
    }
};

struct FixedStrCopy {
    unsigned long long ptr;
    __forceinline FixedStrCopy(const FixedStrCopy& rhs) {
        GString_ctor_fc640(&ptr, const_cast<unsigned long long*>(&rhs.ptr));
    }
    __forceinline ~FixedStrCopy() {
        uintptr_t p = ptr & ~3ULL;
        if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
            void* alloc = GMemory_pGlobalHeap;
            ((GMemoryHeap*)alloc)->vtbl->Free((GMemoryHeap*)alloc, (void*)p);
        }
    }
};

struct DescCopy {
    unsigned int f0;
    unsigned int f4;
    unsigned int f8;
    unsigned int fc;
    float f10;
    FixedStrCopy f18;
    unsigned char f20;
    unsigned char f21;
    unsigned char f22;
    unsigned int f24;
    unsigned int f28;
    unsigned int f2c;
    unsigned int f30;
};

struct ItemNode {
    float f0;
    float f4;
    int f8;
    int fc;
    char pad10[8];
    char str18[0x28];
    void* obj40;
};

struct EntrySlot {
    ItemNode* node;
    int state;
    int padC;
    int a6;
    float a7;
    int a8;
    int pad1C;
};

}
// Loop-tears-down a counted array of refcounted entries, then frees the holder array.
struct BSStr_1411795a0;
struct MemoryManager;
extern "C" void* DAT_14333c570;
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope_1411784f0 {
    unsigned* slot;
    unsigned old;
    TagScope_1411784f0() : slot(&core1_tlsAllocTag) {
        old = *slot;
        *slot = 6;
    }
    ~TagScope_1411784f0() { *slot = old; }
};
}
// Lazily caches a float obtained via sub_141182970 (out-param float at +4) and returns it.
// Opaque_1411787e0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411787e0_owner;
struct TC;
extern "C" unsigned char DAT_14333fdd0;
extern "C" float DAT_14333c57c;
struct BSScaleformManager;
extern "C" char DAT_141a9be60[];
extern "C" float* MeasureTextExtent(void* self, void* out, const void* text, float scale, const void* p5) throw(...);
namespace {
// Struct_141178fa0_entry_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141178fa0_entry::unk00; class not known)
struct Struct_141178fa0_entry_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141178fa0_entry_unk00) == 0x20, "Struct_141178fa0_entry_unk00 layout");
}
namespace {
// Struct_141178fa0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141178fa0_entry {
    Struct_141178fa0_entry_unk00* textData;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int textId;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141178fa0_entry) == 0x10, "Struct_141178fa0_entry layout");
}
namespace {
// Struct_141178fa0_lockRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141178fa0_lockRec {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_141178fa0_lockRec) == 0x8, "Struct_141178fa0_lockRec layout");
}
struct BSStr_141178fa0;
struct IAllocatorFunctor_141178fa0;
extern "C" unsigned long DAT_14369a278;
extern "C" char DAT_1417e16e8[];
// 141179e80
namespace {
struct TagScope_141178fa0 {
    int* slot;
    int old;
    TagScope_141178fa0(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope_141178fa0() { *slot = old; }
};
struct FnAlloc {
    const void* vt;
    char* p;
};
}
namespace {
// Struct_141179a10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141179a10_self {
    unsigned char _pad_0[0x2C];
    float red;                        // 2C  src: GUESS (medium)
    float green;                        // 30  src: GUESS (medium)
    float blue;                        // 34  src: GUESS (medium)
    float alpha;                        // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    void* textField;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_141179a10_self) == 0x48, "Struct_141179a10_self layout");
}
extern "C" unsigned char DAT_1420d30b8;
extern "C" unsigned char DAT_1420d30b9;
extern "C" unsigned short DAT_1420d30ba;
extern "C" unsigned char DAT_1420d30bb;
namespace {
struct FloatColor {
    float r;
    float g;
    float b;
    float a;
};

struct ByteColor {
    unsigned char b;
    unsigned char g;
    unsigned char r;
    unsigned char a;
};
}
namespace {
// Struct_141179b20_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141179b20_owner {
    unsigned char _pad_0[0x20];
    char* extra;                        // 20  src: GUESS (low) (field of NiNode)
    unsigned short extraDataSize;               // 28  src: GUESS (low) (field of NiNode)
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_141179b20_owner) == 0x30, "Struct_141179b20_owner layout");
}
namespace {
// Struct_141179b20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141179b20_self {
    unsigned char _pad_0[0x30];
    char* parent;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141179b20_self) == 0x38, "Struct_141179b20_self layout");
}
// Opaque_141179b20_entryRoot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141179b20_entryRoot;
// Opaque_141179b20_root: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141179b20_root;
namespace {
// Struct_141179b20_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141179b20_entry {
    unsigned char _pad_0[0x18];
    void* name;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    int key;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_141179b20_entry) == 0x38, "Struct_141179b20_entry layout");
}
extern "C" char DAT_14331c4c8[];
extern "C" char DAT_14333c580[];
namespace {
__forceinline char* VCall0(char* o) {
    return (char*)((void* (*)(void*))(*(const InputEvent_vtbl**)o)->QUserEvent)(o);  // class: GUESS (confidence: medium) (read, not recorded)
}
__forceinline bool Chain(char* n, char* target) {
    if (!n) return false;
    while (n != target) {
        n = *(char**)(n + 8);
        if (!n) return false;
    }
    return true;
}
}
struct DebugText;
struct GFxDrawTextManager;
struct GViewport;
namespace {
// Struct_1411798b0_displayParams: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411798b0_displayParams {
    unsigned int BufferWidth;                 // 00  src: GUESS (low) (field of GViewport)
    unsigned int BufferHeight;                 // 04  src: GUESS (low) (field of GViewport)
    void* Left;                        // 08  src: GUESS (low) (field of GViewport)
    unsigned int Width;                 // 10  src: GUESS (low) (field of GViewport)
    unsigned int Height;                 // 14  src: GUESS (low) (field of GViewport)
    void* ScissorLeft;                        // 18  src: GUESS (low) (field of GViewport)
    void* ScissorWidth;                        // 20  src: GUESS (low) (field of GViewport)
    unsigned int Scale;                 // 28  src: GUESS (low) (field of GViewport)
    unsigned char AspectRatio[0x4];           // 2C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GViewport)
};
static_assert(sizeof(Struct_1411798b0_displayParams) == 0x30, "Struct_1411798b0_displayParams layout");
}
namespace {
// Struct_1411798b0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411798b0_elem {
    void* element;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411798b0_elem) == 0x8, "Struct_1411798b0_elem layout");
}
namespace {
// Struct_1411798b0_element: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411798b0_element {
    unsigned char _pad_0[0x40];
    void* elementChild;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1411798b0_element) == 0x48, "Struct_1411798b0_element layout");
}
namespace {
// Struct_1411798b0_lockOwner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411798b0_lockOwner {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411798b0_lockOwner) == 0x8, "Struct_1411798b0_lockOwner layout");
}
extern "C" unsigned int DAT_1433363cc;
extern "C" unsigned int DAT_1433363d0;
extern "C" DebugText* DebugText_Instance(char);
extern "C" long long GFxDrawTextManager_BeginDisplay(void* a, GViewport* b);
extern "C" long long GFxDrawTextManager_EndDisplay(GFxDrawTextManager* a);
namespace {
// Struct_141179ff0_a1: a record only this function uses, as far as it is known; src: SHAPE (used as DebugText by the code it comes from or goes to, field names from there)
struct Struct_141179ff0_a1 {
    unsigned char _pad_0[0x10];
    void* nodeTextTail;                        // 10
    unsigned char floatingTextCount[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of DebugText)
};
static_assert(sizeof(Struct_141179ff0_a1) == 0x20, "Struct_141179ff0_a1 layout");
}
struct BSStr_141179ff0;
struct GString;
// Opaque_141178880_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141178880_owner;
namespace {
struct PtrGuard {
    __int64 p;  // src: GUESS (low)
    __forceinline PtrGuard() : p(0) {}
    __forceinline ~PtrGuard() {
        if (p)
            GRefCountNTSImpl_Release((void*)p);
    }
};

struct HandleField {
    unsigned long long val;  // src: GUESS (low)
    __forceinline HandleField(unsigned long long* src /* src: GUESS (low) */) {
        ((unsigned long long* (*)(GString* self, void* src))GString_ctor_fc640)((GString*)&val, src);
    }
    __forceinline ~HandleField() {
        uint64_t ptr /* src: GUESS (low) */ = val & ~3ULL;
        if (_InterlockedExchangeAdd((volatile long*)(ptr + 8), -1) == 1) {
            void* alloc /* src: GUESS (medium) */ = GMemory_pGlobalHeap;
            ((GMemoryHeap*)alloc)->vtbl->Free((GMemoryHeap*)alloc, (void*)ptr);
        }
    }
};

struct StackData {
    uint32_t f0;  // src: GUESS (low)
    uint32_t f4;  // src: GUESS (low)
    uint32_t f8;  // src: GUESS (low)
    uint32_t fC;  // src: GUESS (low)
    float f10;  // src: GUESS (low)
    uint32_t pad14;
    HandleField h18;  // src: GUESS (low)
    uint8_t f20;  // src: GUESS (low)
    uint8_t f21;  // src: GUESS (low)
    uint8_t f22;  // src: GUESS (low)
    uint8_t pad23;
    uint32_t f24;  // src: GUESS (low)
    uint32_t f28;  // src: GUESS (low)
    uint32_t f2c;  // src: GUESS (low)
    uint32_t f30;  // src: GUESS (low)
    uint32_t pad34;

    __forceinline StackData(char* src /* src: GUESS (low) */)
        : f0(*(uint32_t*)(src + 0x00)),
          f4(*(uint32_t*)(src + 0x04)),
          f8(*(uint32_t*)(src + 0x08)),
          fC(*(uint32_t*)(src + 0x0c)),
          f10(*(float*)(src + 0x10)),
          h18((unsigned long long*)(src + 0x18)),
          f20(*(uint8_t*)(src + 0x20)),
          f21(*(uint8_t*)(src + 0x21)),
          f22(*(uint8_t*)(src + 0x22)),
          f24(*(uint32_t*)(src + 0x24)),
          f28(*(uint32_t*)(src + 0x28)),
          f2c(*(uint32_t*)(src + 0x2c)),
          f30(*(uint32_t*)(src + 0x30)) {}
};
}
namespace {
// Struct_141179dc0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141179dc0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141179dc0_unk00) == 0x18, "Struct_141179dc0_unk00 layout");
}
namespace {
struct Struct_141179dc0_vfResult;
}
namespace {
// Struct_141179dc0_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141179dc0_container {
    unsigned char _pad_0[0x20];
    void* entries;                        // 20  src: GUESS (medium)
    unsigned short entryCount;               // 28  src: GUESS (medium)
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_141179dc0_container) == 0x30, "Struct_141179dc0_container layout");
}
namespace {
// Struct_141179dc0_vfResult: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141179dc0_vfResult {
    unsigned char _pad_0[0x8];
    Struct_141179dc0_vfResult* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141179dc0_vfResult) == 0x10, "Struct_141179dc0_vfResult layout");
}
namespace {
// Struct_141179dc0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141179dc0_entry {
    Struct_141179dc0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];
    int key;                          // 30  src: GUESS (medium)
    unsigned int textId;                 // 34  src: GUESS (low)
};
static_assert(sizeof(Struct_141179dc0_entry) == 0x38, "Struct_141179dc0_entry layout");
}

// sub_1411782c0  name: DebugText::~DebugText  // src: EXE (stores the vtables DebugText -> IDebugText into its object in this order (RTTI))
// DebugText destructor
void** DebugText::Destruct() {
    SKD_FN(1411782c0);
    BaseGuard bg((char*)this);
    *(void***)this = vtbl_141a9bdf8;
    this->DeleteAllDebugText();

    // this+8 is the head of a singly linked list of entries
    Struct_1411782c0_next* node = (Struct_1411782c0_next*)*(uint64_t**)&this->floatingTextList;  // src: GUESS (medium)
    while (node) {
        uint64_t* entry = (uint64_t*)&node->floatingText;  // src: GUESS (low)
        node = (Struct_1411782c0_next*)node->next;
        Struct_1411782c0_child* child = (Struct_1411782c0_child*)*entry;  // src: GUESS (medium)
        Struct_1411782c0_inner* inner = child->textNode;  // src: GUESS (low)
        if (inner->refCount > 2u) {
            uint64_t parent = inner->parent;  // src: GUESS (low)
            (*(void (**)(uint64_t, uint64_t))(*(uint64_t*)parent + 0x1C0))(parent, (uint64_t)inner);  // retail rdx = the child (DetachChild)
            volatile long* refcount = (volatile long*)child->textNode;  // src: GUESS (low)
            if (refcount) {
                child->textNode = 0;
                if (_InterlockedExchangeAdd(refcount + 2, -1) == 1) {
                    ((NiRefObject*)refcount)->DeleteThis();
                }
            }
        }

        Struct_1411782c0_next* head = (Struct_1411782c0_next*)*(uint64_t**)&this->floatingTextList;  // src: GUESS (medium)
        Struct_1411782c0_next* cur = head;  // src: GUESS (low)
        if (head) {
            Struct_1411782c0_next* found;  // src: GUESS (low)
            while (true) {
                found = cur;
                uint64_t* key = (uint64_t*)&cur->floatingText;  // src: GUESS (low)
                cur = (Struct_1411782c0_next*)cur->next;
                if ((uint64_t)child == *key)
                    break;
                if (!cur)
                    goto LABEL_27;
            }
            if (found) {
                Struct_1411782c0_removed* removed;  // src: GUESS (low)
                if (found == head) {
                    Struct_1411782c0_next_2* next = (Struct_1411782c0_next_2*)head->next;  // src: GUESS (low)
                    this->floatingTextList = (uint64_t)next;
                    if (next)
                        next->prev = 0;
                    else
                        this->nodeTextTail = 0;
                    child = head->floatingText;
                    head->floatingText = 0;
                    removed = (Struct_1411782c0_removed*)head;
                } else {
                    removed = (Struct_1411782c0_removed*)this->nodeTextTail;
                    if ((uint64_t*)found == (uint64_t*)removed) {
                        uint64_t* succ = (uint64_t*)removed->succ;  // src: GUESS (low)
                        *(uint64_t**)&this->nodeTextTail = succ;
                        if (succ)
                            *succ = 0;
                        else
                            this->floatingTextList = 0;
                        child = removed->floatingText;
                        removed->floatingText = 0;
                    } else {
                        u64* prev = (u64*)found->prev;  // src: GUESS (low)
                        if (prev)
                            *prev = (uint64_t)cur;
                        if (cur)
                            cur->prev = (uint64_t)prev;
                        child = found->floatingText;
                        found->floatingText = 0;
                        removed = (Struct_1411782c0_removed*)found;
                    }
                }
                reinterpret_cast<void (*)(__int64, uint32_t)>(operator_delete_sized)((__int64)removed, 0x18);
                --this->floatingTextCount;
            }
        }
    LABEL_27:
        if (child) {
            BSString_Set_0d710((BSStr*)&child->text, nullptr, 0);
            FreeBlockAndNull((void**)&child->text);
            volatile long* refcount2 = (volatile long*)child->textNode;  // src: GUESS (low)
            if (refcount2 && _InterlockedExchangeAdd(refcount2 + 2, -1) == 1) {
                ((NiRefObject*)refcount2)->DeleteThis();
            }
            reinterpret_cast<void (*)(__int64, uint32_t)>(operator_delete_sized)((__int64)child, 0x48);
        }
    }

    if (this->printData) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->printData);
        this->printDataCount = 0;
    }
    reinterpret_cast<void (*)(void*)>(BSTArrayBase_dtor_e0ca0)(&this->printDataCount);
    reinterpret_cast<void (*)(void*)>(BSTArrayHeapAllocator_dtor)(&this->printData);

    // free whatever entries remain in the list
    Struct_1411782c0_next* rest = (Struct_1411782c0_next*)*(uint64_t**)&this->floatingTextList;  // src: GUESS (medium)
    while (rest) {
        Struct_1411782c0_next* dead = rest;  // src: GUESS (low)
        rest = (Struct_1411782c0_next*)rest->next;
        dead->floatingText = 0;
        reinterpret_cast<void (*)(__int64, uint32_t)>(operator_delete_sized)((__int64)dead, 0x18);
    }

    this->floatingTextCount = 0;
    this->floatingTextList = 0;
    this->nodeTextTail = 0;
    return vtbl_141a9bd88;
}

// sub_1411789d0  name: DebugText::SetPositionAligned  // src: GUESS (confidence: medium) (measures text extent, applies alignment via vfunc +0xF0, then sets rect via vfunc +0x90)
// sub_1411789d0: computes text bounds via sub_141182710, sets alignment (vfunc +0xF0), and updates rect (vfunc +0x90).
void DebugText::SetPositionAligned(float baseX /* src: GUESS (medium) */, float baseY /* src: GUESS (medium) */, int alignMode /* src: GUESS (medium) */) {
    SKD_FN(1411789d0);
    float textX = baseX;  // src: GUESS (medium)
    HandleGuard h;  // src: GUESS (medium)
    BSScaleformManager_GetTextManager(BSScaleformManager_pInstance, &h.p);

    float extent[2];  // src: GUESS (medium)
    {
        GFxStringTemp s;  // src: GUESS (medium)
        unsigned long long* str = ((unsigned long long* (*)(void*, GFxStringTemp*))(*(DebugText_vtbl**)(this))->PrintX)(this, &s);  // src: GUESS (medium)
        MeasureTextExtents((char*)h.p, extent, str, 0.0f, 0);
    }

    float rect[4];  // src: GUESS (medium)
    *(int*)&rect[0] = 0;

    Struct_1411789d0_vtbl* vtbl = (Struct_1411789d0_vtbl*)*(void**)this;  // src: GUESS (medium)
    int alignCase = alignMode - 1;  // src: GUESS (low)
    if (alignCase == 0) {
        (((void (*)(void*, unsigned int))vtbl->unkF0))(this, 0);
    } else {
        int alignCaseNext = alignCase - 1;  // src: GUESS (low)
        if (alignCaseNext == 0) {
            (((void (*)(void*, unsigned int))vtbl->unkF0))(this, 2);
            textX = baseX - extent[0] * kFloat_0p5_copy3;
        } else if (alignCaseNext == 1) {
            (((void (*)(void*, unsigned int))vtbl->unkF0))(this, 1);
            textX = baseX - extent[0];
        } else {
            (((void (*)(void*, unsigned int))vtbl->unkF0))(this, 0);
        }
    }

    rect[1] = baseY;
    rect[0] = textX;
    rect[2] = textX + extent[0];
    rect[3] = extent[1] + baseY;
    (*(void (**)(void*, float*))(*(char**)this + 0x90))(this, rect);
}

// sub_1411791a0  name: DebugText::Print  // src: LE_MAP (?Print@DebugText@@QAEHPBDMMHHMHPBVNiColorA@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411791a0: updates an existing entry or allocates and registers a new entry in the array at self+0x20
__int64 DebugText::Print(char* text /* src: GUESS (medium) */, float posX /* src: GUESS (medium) */, float posY /* src: GUESS (medium) */, int matchKey /* src: GUESS (low) */, int val6 /* src: GUESS (low) */, float val7 /* src: GUESS (low) */, int val8 /* src: GUESS (low) */, __int64 extra /* src: GUESS (low) */) {
    SKD_FN(1411791a0);
    TagScope tag(6);
    bool found = false;  // src: GUESS (high)
    SpinLockGuard guard((volatile unsigned long*)&this->printLock);

    unsigned int idx = 0;  // src: GUESS (high)
    unsigned int count = this->printDataCount;  // src: GUESS (medium)
    while (idx < count) {
        EntrySlot** slots = (EntrySlot**)this->printData;  // src: GUESS (medium)
        ItemNode* node = slots[idx]->node;
        if (posX == node->f0 && posY == node->f4 && node->f8 == matchKey) {
            void* obj = node->obj40;  // src: GUESS (medium)
            (*(void (**)(void*, char*, unsigned long long))(*(char**)obj + 0x18))(obj, text, ~0ULL);
            ((DebugText*)((EntrySlot**)this->printData)[idx]->node->obj40)->SetPositionAligned(posX, posY, matchKey);
            BSString_Set_0d710((BSStr*)((EntrySlot**)this->printData)[idx]->node->str18, text, 0);
            ((EntrySlot**)this->printData)[idx]->state = 1;
            ((EntrySlot**)this->printData)[idx]->a6 = val6;
            ((EntrySlot**)this->printData)[idx]->a7 = val7;
            ((EntrySlot**)this->printData)[idx]->a8 = val8;
            DebugText_SetColor(((EntrySlot**)this->printData)[idx]->node, extra);
            found = true;
        }
        ++idx;
        if (found)
            break;
        count = this->printDataCount;
    }

    if (!found) {
        ItemNode* newNode = (ItemNode*)new HeapObj48();  // src: GUESS (medium)
        BSString_Set_0d710((BSStr*)newNode->str18, text, 0);
        newNode->f0 = posX;
        newNode->f4 = posY;
        newNode->f8 = matchKey;

        {
            HandlePtr h;  // src: GUESS (low)
            BSScaleformManager_GetTextManager(BSScaleformManager_pInstance, (__int64*)&h.p);
            DescCopy* srcDesc = (DescCopy*)sub_141181d10(h.p);  // src: GUESS (medium)
            DescCopy localDesc(*srcDesc);  // src: GUESS (medium)
            __m128 zero16 = _mm_setzero_ps();  // src: GUESS (low)
            DebugText* createdObj = CreateTextField_815b0(h.p, text, (char*)&zero16, (char*)&localDesc);  // src: GUESS (medium)
            createdObj->SetPositionAligned(posX, posY, matchKey);
            newNode->obj40 = createdObj;
        }

        DebugText_SetColor(newNode, extra);

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        EntrySlot* slot = (EntrySlot*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
        slot->node = newNode;
        slot->state = 1;
        slot->a6 = val6;
        slot->a7 = val7;
        slot->a8 = val8;

        Struct_1411791a0_arr* arr = (Struct_1411791a0_arr*)&this->printData;  // src: GUESS (medium)
        IAllocatorFunctor fn;  // src: GUESS (medium)
        fn.vtbl = vtbl_1417e16e8;
        fn.data = arr;
        unsigned int newIdx = BSTArrayBase_AddUninitialized((unsigned*)&arr->entryCount, &fn, arr->capacity, 8);  // src: GUESS (medium)
        if (newIdx != 0xFFFFFFFFu)
            ((EntrySlot**)arr->entries)[newIdx] = slot;
    }

    return 0;
}

// sub_1411795a0  name: DebugText::DeleteAllDebugText  // src: FO4_PDB (order: between 141178f50 and 14117a060; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 322, here 231)
void DebugText::DeleteAllDebugText() {
    SKD_FN(1411795a0);
    unsigned index = 0;  // src: GUESS (high)
    for (; index < this->printDataCount; index = index + 1) {
        Struct_1411795a0_holder* holder = (Struct_1411795a0_holder*)*(char**)((char*)this->printData + 8 * (size_t)index);  // src: GUESS (high)
        GRefCountNTSImpl_Release(holder->node->unk40);
        // retail: v4 = **(arr + 8*i) -- the array holds 0x20-byte holders whose first qword is the 0x48-byte entry.
        // Ours tore the holder itself down as the entry (BSString free through garbage: crash after `prid`, 11-08)
        Struct_1411795a0_entry* entry = (Struct_1411795a0_entry*)**(char***)((char*)this->printData + 8 * (size_t)index);  // src: GUESS (high)
        if (entry) {
            BSString_Set_0d710((BSStr*)&entry->text, nullptr, 0);
            FreeBlockAndNull((void**)&entry->text);
            volatile signed __int32* refCtrl = (volatile int*)entry->refCtrl;  // src: GUESS (medium)
            if (refCtrl && _InterlockedExchangeAdd((long volatile*)(refCtrl + 2), -1) == 1)
                ((NiRefObject*)refCtrl)->DeleteThis();
            ((void (*)(...))operator_delete_sized)((char*)entry, 0x48u);
        }
        ((void (*)(...))operator_delete_sized)(*(void**)((char*)this->printData + 8 * (size_t)index), 0x20u);  // src: GUESS (low)
    }
    if (this->printData) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->printData);  // src: GUESS (low)
        this->printDataCount = 0;
    }
}

// sub_1411784f0  name: DebugText::Instance  // src: FO4_PDB (order: between 1411782c0 and 1411785a0; position, no other candidate close, 2 direct neighbours paired; FO4 size 171, here 165)
// Lazily allocates and caches a 0x60-byte object in DAT_14333c570 under a TLS tag scope (+0x768 = 6).
// static
DebugText* DebugText::Instance(char allocate /* src: GUESS (medium) */) {
    SKD_FN(1411784f0);
    TagScope_1411784f0 ts;
    DebugText* obj = (DebugText*)DebugText_pInstance;  // src: GUESS (medium) cached instance
    if (!obj && allocate) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        obj = (DebugText*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (low)
        if (obj)
            obj = obj->Construct();  // src: GUESS (low)
        DebugText_pInstance = obj;
    }
    return obj;  // src: GUESS (low)
}

// sub_1411785a0  name: DebugText::Free  // src: FO4_PDB (order: between 1411756b0 and 141178b40; same size, bytes alike, no other candidate close; FO4 size 42, here 42)
// static
long long DebugText::Free() {
    SKD_FN(1411785a0);
    long long ret;  // src: GUESS (low)
    DebugText* text = (DebugText*)DebugText_pInstance;  // src: GUESS (low) global assumed to hold a DebugText
    if (text) {
        ret = ((long long (*)(void*, int))(*(DebugText_vtbl**)(text))->vf0)(text, 1);
        DebugText_pInstance = 0;
    }
    return ret;  // src: GUESS (low)
}

namespace {
// a counted reference to the text object, released at the end of the scope
struct TextRef_11787e0 {
    void* object;
    TextRef_11787e0() : object(0) {}
    ~TextRef_11787e0() {
        if (object)
            GRefCountNTSImpl_Release(object);
    }
};
}

// sub_1411787e0  name: DebugText::GetDebugTextFontHeight  // src: LE_MAP (?GetDebugTextFontHeight@DebugText@@SAMXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Lazily caches a float obtained via sub_141182970 (out-param float at +4) and returns it.
// static
// body: MUDCRAB (unmapped/support/FreeFunction_11787e0.cpp)
float DebugText::GetDebugTextFontHeight() throw(...) {
    SKD_FN(1411787e0);
    if (!g_DebugText_flag) {
        TextRef_11787e0 owner;  // src: GUESS (low) object returned by sub_141170350
        ((long long (*)(void* self, void* out))BSScaleformManager_GetTextManager)((*(BSScaleformManager**)&BSScaleformManager_pInstance), &owner.object);
        float pair[2];  // src: GUESS (medium) out-param pair, value read from pair[1]
        MeasureTextExtent(owner.object, pair, str_Test, 0.0f, nullptr);
        DebugText_fFontHeight = pair[1];  // src: GUESS (high) value read from out-param slot +4
        g_DebugText_flag = 1;
    }
    return DebugText_fFontHeight;
}

// sub_141178fa0  name: DebugText::Print  // src: LE_MAP (?Print@DebugText@@QAEHPBDH@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141178fa0: under a TLS tag, find-or-insert keyed record in locked array, update string; returns id.
unsigned DebugText::Print_141178fa0(const char* src /* src: GUESS (high) text to store */, unsigned id /* src: GUESS (high) record key */) {
    SKD_FN(141178fa0);
    DebugText* self = (DebugText*)this;
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) TLS slot base
    TagScope_141178fa0 tagScope((int*)&tlsBase->memContext, 6);  // src: GUESS (medium) re-entrancy tag, restored on exit
    Struct_141178fa0_lockRec* lockGuard;  // src: GUESS (medium) BSAutoLock storage
    bool found = false;  // src: GUESS (high) set when an existing record matched
    ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&lockGuard, &self->printLock);
    unsigned i = 0;  // src: GUESS (medium) search loop index
    while (i < self->printDataCount) {
        Struct_141178fa0_entry* entry = (Struct_141178fa0_entry*)((char**)(*(void**)&self->printData))[(size_t)i];  // src: GUESS (medium) array element
        if (entry->textId == id) {
            ((bool (*)(void* self, const char* src, unsigned int reserve))BSString_Set_0d710)(&entry->textData->unk18, src, 0);
            *(unsigned*)(((char**)(*(void**)&self->printData))[(size_t)i] + 8) = 0;
            found = true;
        }
        ++i;
        if (found) break;
    }
    if (!found) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        Struct_141179e80* rawMem = (Struct_141179e80*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium) raw allocation
        Struct_141179e80* newStr = 0;  // src: GUESS (medium) new string holder
        if (rawMem) newStr = (Struct_141179e80*)((void* (*)(void* p))DebugTextData_ctor)(rawMem);
        ((bool (*)(void* self, const char* src, unsigned int reserve))BSString_Set_0d710)(&newStr->str18, src, 0);
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        unsigned* newEntry = (unsigned*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium) keyed record
        newEntry[3] = id;
        *(void**)newEntry = newStr;
        newEntry[2] = 0;
        FnAlloc allocFunctor;  // src: GUESS (medium) growth allocator for the array
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.p = (char*)&(*(void**)&self->printData);
        unsigned slotIdx = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&self->printDataCount, &allocFunctor, (*(unsigned int*)&self->textEntryCount), 8);  // src: GUESS (low) insert index
        if (slotIdx != 0xFFFFFFFF) ((void**)(*(void**)&self->printData))[slotIdx] = newEntry;
    }
    Struct_141178fa0_lockRec* lockRec = lockGuard;  // src: GUESS (medium) lock record
    if (lockRec) {
        _mm_lfence();
        if (lockRec->ownerThread == GetCurrentThreadId()) {
            if (lockRec->lockCount == 1) {
                lockRec->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockRec->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockRec->lockCount);
            }
        }
    }
    return id;
}

// sub_141179a10  name: DebugText::SetColor  // src: LE_MAP (?SetColor@DebugText@@SAXAAUDebugTextData@@PBVNiColorA@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141179a10: updates color at +0x2c and dispatches packed 32-bit BGRA color via (+0x40)->vfunc[9]
// static
uint64_t DebugText::SetColor(void* self__p, void* color__p) {
    SKD_FN(141179a10);
    Struct_141179a10_self* self = (Struct_141179a10_self*)self__p;
    const FloatColor* color = (const FloatColor*)color__p;
    if (color) {
        (*(FloatColor*)&self->red) = *color;
    } else {
        const float inv255 = 1.0f / 255.0f;
        FloatColor tmp;
        tmp.r = (float)(int)g_DebugText_SetColor_flag_2 * inv255;
        tmp.g = (float)(int)(unsigned short)(g_DebugText_SetColor_short & 0xFF) * inv255;
        tmp.b = (float)(int)g_DebugText_SetColor_flag * inv255;
        tmp.a = (float)(int64_t)rDebugTextColor_Menu * inv255;
        (*(FloatColor*)&self->red) = tmp;
    }

    ByteColor packed;
    packed.r = (unsigned char)(int)(self->red * 255.0f);
    packed.g = (unsigned char)(int)(self->green * 255.0f);
    packed.b = (unsigned char)(int)(self->blue * 255.0f);
    packed.a = (unsigned char)(int)(self->alpha * 255.0f);

    ByteColor arg = packed;
    void* target = self->textField;
    return (*(uint64_t(__fastcall**)(void*, ByteColor*, uint64_t, int64_t))(*(uint64_t*)target + 0x48))(
        target, &arg, 0, -1);
}

// sub_141179b20  name: DebugText::ClearFloatingText  // src: LE_MAP (?ClearFloatingText@DebugText@@SAXPAVNiNode@@H@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Walks a sub-object array on the chain-matched node; dispatches vfunc +0x1C0 on matching entries.
// static
void DebugText::ClearFloatingText(void* self__p, int key /* src: GUESS (low) */) {
    SKD_FN(141179b20);
    Struct_141179b20_self* self /* src: GUESS (medium) */ = (Struct_141179b20_self*)self__p;
    if (!self) return;
    Opaque_141179b20_root* root = (Opaque_141179b20_root*)VCall0((char*)self);  // src: GUESS (medium)
    bool rootMatches = Chain((char*)root, NiNode_ms_RTTI);  // src: GUESS (medium)
    Struct_141179b20_owner* owner = (Struct_141179b20_owner*)(rootMatches ? (char*)self : nullptr);  // src: GUESS (medium)
    if (!owner) {
        // Fall back to the parent node when self does not match the chain.
        char* parent = self->parent;  // src: GUESS (medium)
        if (!parent) return;
        bool parentMatches = Chain(VCall0(parent), NiNode_ms_RTTI);  // src: GUESS (medium)
        owner = (Struct_141179b20_owner*)(parentMatches ? parent : nullptr);
        if (!owner) return;
    }
    unsigned short idx = 0;  // src: GUESS (medium)
    if (idx >= owner->extraDataSize) return;
    do {
        unsigned short cur = idx;  // src: GUESS (medium)
        idx++;
        Struct_141179b20_entry* entry = (Struct_141179b20_entry*)((char**)owner->extra)[cur];  // src: GUESS (medium)
        if (entry) {
            Opaque_141179b20_entryRoot* entryRoot = (Opaque_141179b20_entryRoot*)VCall0((char*)entry);  // src: GUESS (medium)
            if (Chain((char*)entryRoot, g_DebugText_ClearFloatingText_data)) {
                if (key >= 0) {
                    if (key == entry->key) {
                        // Matching entry found: dispatch once and stop.
                        (*(void (**)(void*, void*))(*(char**)owner + 0x1C0))(owner, entry->name);
                        return;
                    }
                } else {
                    (*(void (**)(void*, void*))(*(char**)owner + 0x1C0))(owner, entry->name);
                }
            }
        }
    } while (idx < owner->extraDataSize);
}

// sub_1411798b0  name: DebugText::Render  // src: GUESS (confidence: medium) (Takes a singleton lock, calls GFxDrawTextManager::BeginDisplay, iterates the element list at +0x20 i)
// Acquires a guard, calls into the object list at +0x20, then releases a recursive owner lock.
// static
int DebugText::Render() {
    SKD_FN(1411798b0);
    DebugText* debugText = DebugText_Instance(true);  // src: GUESS (medium) (singleton returned by DebugText::GetSingleton)
    int result = 0;  // src: GUESS (high) (returned value)
    if (debugText) {
        Struct_1411798b0_lockOwner* guard;  // src: GUESS (medium) (BSAutoLock object over the lock at +0x38)
        ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&guard, &debugText->printLock);
        void* textManager = 0;  // src: GUESS (medium) (filled by sub_141170350, passed to BeginDisplay)
        ((long long (*)(void* a, void* out))BSScaleformManager_GetTextManager)((*(BSScaleformManager**)&BSScaleformManager_pInstance), &textManager);
        char displayParams[0x30];  // src: GUESS (low) (begin/end display parameter block)
        unsigned int x = g_BSGraphics_Renderer_Init_07b70_int_35;  // src: GUESS (low) (default x from global)
        unsigned int y = g_BSGraphics_Renderer_Init_07b70_int_36;  // src: GUESS (low) (default y from global)
        ((Struct_1411798b0_displayParams*)displayParams)->BufferWidth = x;
        ((Struct_1411798b0_displayParams*)displayParams)->BufferHeight = y;
        ((Struct_1411798b0_displayParams*)displayParams)->Left = 0;
        ((Struct_1411798b0_displayParams*)displayParams)->Width = x;
        ((Struct_1411798b0_displayParams*)displayParams)->Height = y;
        *(unsigned long long*)((Struct_1411798b0_displayParams*)displayParams)->AspectRatio = 0x3f800000ULL;
        ((Struct_1411798b0_displayParams*)displayParams)->ScissorWidth = 0;
        ((Struct_1411798b0_displayParams*)displayParams)->ScissorLeft = 0;
        ((Struct_1411798b0_displayParams*)displayParams)->Scale = 0x3f800000u;
        GFxDrawTextManager_BeginDisplay(textManager, (GViewport*)displayParams);
        unsigned int i;  // src: GUESS (medium) (loop index over the list at +0x20)
        for (i = 0; i < debugText->printDataCount; ++i) {
            Struct_1411798b0_elem* elem = (Struct_1411798b0_elem*)((void**)debugText->printData + i);  // src: GUESS (medium) (list entry)
            Struct_1411798b0_element* element = (Struct_1411798b0_element*)*(void**)elem->element;  // src: GUESS (low) (object stored in list entry)
            void* elementChild = element->elementChild;  // src: GUESS (low) (child object at +0x40)
            (*(void (**)(void*))(*(char**)elementChild + 0x110))(elementChild);
        }
        result = GFxDrawTextManager_EndDisplay((GFxDrawTextManager*)textManager);
        if (textManager)
            result = ((int (*)(void* a))GRefCountNTSImpl_Release)(textManager);
        Struct_1411798b0_lockOwner* lockOwner = guard;  // src: GUESS (medium) (recursive owner lock from BSAutoLock)
        if (lockOwner) {
            _mm_lfence();
            result = GetCurrentThreadId();
            if (lockOwner->ownerThread == (unsigned int)result) {
                if (lockOwner->lockCount == 1) {
                    lockOwner->ownerThread = 0;
                    _mm_mfence();
                    result = _InterlockedCompareExchange((volatile long*)&lockOwner->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lockOwner->lockCount);
                }
            }
        }
    }
    return result;
}

// sub_141179ff0  name: DebugText::~DebugText  // src: GUESS (confidence: medium) (clears BSString at +0x18, releases refcounted object at +0x10 via InterlockedExchangeAdd and vtable )
// locals: src: GUESS (confidence: medium) (named from their use)
__int64 DebugText::Destruct_141179ff0() {
    SKD_FN(141179ff0);
    Struct_141179ff0_a1* debugText = (Struct_141179ff0_a1*)this;
    try {
        ((bool (*)(void* self, const char* src, unsigned int reserve))BSString_Set_0d710)(&debugText->floatingTextCount, nullptr, 0);
        ((void (*)(void* pp))FreeBlockAndNull)(&debugText->floatingTextCount);
        volatile signed __int32* refObj = (volatile int*)debugText->nodeTextTail;  // src: GUESS (confidence: medium)
        if (refObj) {
            if (_InterlockedExchangeAdd((volatile long*)(refObj + 2), -1) == 1)
                return ((long long (*)(volatile int*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
        }
    } catch (...) {
        throw;
    }
    return 0;
}

// sub_141179dc0  name: DebugText::GetFloatingText  // src: LE_MAP (?GetFloatingText@DebugText@@SAPAVDebugTextExtraData@@PAVNiNode@@PBDHAAH@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.4, 3.5 above the next one)
// sub_141179dc0: scan container slots; match via vtbl+0x10 key and sentinel list walk; store *a4 = node+0x34 and return the matching node.
// static
void* DebugText::GetFloatingText(void* container__p, void* unused /* src: GUESS (high) parameter never read */, int key /* src: GUESS (medium) compared against node+0x30 */, unsigned int* outValue /* src: GUESS (medium) receives node+0x34 */) {
    SKD_FN(141179dc0);
    Struct_141179dc0_container* container /* src: GUESS (medium) container with slot array at +0x20 and count at +0x28 */ = (Struct_141179dc0_container*)container__p;
    (void)unused;
    if (!container) return 0;
    Struct_141179dc0_entry* entry = 0;  // src: GUESS (medium) current slot object
    unsigned short index = 0;  // src: GUESS (medium) loop counter over slots
    while (index < container->entryCount) {
        unsigned int slotIndex = index;  // src: GUESS (medium) saved index for slot load
        index++;
        entry = (Struct_141179dc0_entry*)((void**)container->entries)[slotIndex];
        if (entry) {
            Struct_141179dc0_vfResult* vfResult = (Struct_141179dc0_vfResult*)(*(void* (**)(void*))(entry->vtbl)->unk10)(entry);  // src: GUESS (low) vtbl+0x10 key lookup
            if (vfResult) {
                // walk the +8 link chain until it reaches the sentinel DAT_14333c580 or runs out
                while (vfResult != (void*)g_DebugText_ClearFloatingText_data) {
                    vfResult = vfResult->next;
                    if (!vfResult) goto next;
                }
                *outValue = entry->textId;
                if (key == entry->key) break;
            }
        }
    next:
        entry = 0;
    }
    return entry;  // src: GUESS (low)
}
