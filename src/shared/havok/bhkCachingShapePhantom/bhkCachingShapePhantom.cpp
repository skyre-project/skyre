// bhkCachingShapePhantom: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCachingShapePhantom.h
#include "types/hkMemoryAllocator.h"
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/hkReferencedObject.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/bhkSerializable.h"
#include <windows.h>
#include "types/bhkCachingShapePhantom.h"
#include "types/bhkWorldObject.h"
#include <intrin.h>
#include "types/ScrapHeap.h"
#include "types/bhkRefObject.h"
#include "types/bhkPhantom.h"
#include <stddef.h>

namespace {
// Struct_141096630_block_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141096630_block_2 {
    unsigned char _pad_0[0x44];
    int rotYy;  // 44  src: GUESS (low)
};
static_assert(sizeof(Struct_141096630_block_2) == 0x48, "Struct_141096630_block_2 layout");
}

namespace {
// Struct_141096750_buffer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141096750_buffer {
    unsigned char _pad_0[0x20];
    int count;                          // 20  src: GUESS (medium)
    int capacityAndFlags;                          // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_141096750_buffer) == 0x28, "Struct_141096750_buffer layout");
}

namespace {
// Struct_141096850_shapeInfo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141096850_shapeInfo {
    unsigned char _pad_0[0x8];
    void* shape;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x20];
    unsigned char transform[0x8];  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141096850_shapeInfo) == 0x38, "Struct_141096850_shapeInfo layout");
}

namespace {
// Struct_141096850_mem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141096850_mem {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_141096850_mem) == 0x10, "Struct_141096850_mem layout");
}

namespace {
// Struct_141096630_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141096630_block {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    char unk10;                         // 10
    unsigned char _pad_11[0x7];
    unsigned long long arrayStorage;           // 18  src: GUESS (low)
    int arrayCount;                          // 20  src: GUESS (low)
    int arrayCapacity;                          // 24  src: GUESS (low)
    unsigned char _pad_28[0x8];
    unsigned long long rotXx;           // 30  src: GUESS (low)
    unsigned long long rotXz;           // 38  src: GUESS (low)
    unsigned long long rotYx;           // 40  src: GUESS (low)
    unsigned long long rotYz;           // 48  src: GUESS (low)
    unsigned long long rotZx;           // 50  src: GUESS (low)
    unsigned long long rotZz;           // 58  src: GUESS (low)
    unsigned long long translateX;           // 60  src: GUESS (low)
    unsigned long long translateZ;           // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_141096630_block) == 0x70, "Struct_141096630_block layout");
}
extern "C" char DAT_141a88de0[];
extern "C" int DAT_143338730;
extern "C" void* bhkShapePhantom_dtor_873b0(void* self) throw(...);  // 1410873b0
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
struct CountGuard {
    bhkCachingShapePhantom* self;  // src: GUESS (low) only held for the scope
    ~CountGuard() { --g_bhkCachingShapePhantom_count; }
};
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" void bhkWorldObject_CopyMembers(bhkSerializable* self /* src: GUESS (high) */, void* obj /* src: GUESS (high) */, __int64 arg /* src: GUESS (high) */);  // 141047be0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143337898;
extern "C" int DAT_143337918;
extern "C" char DAT_1418272c0[];
extern "C" char DAT_1418286a8[];
namespace {
struct TagScope {
    int* slot;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    TagScope(int* s /* src: GUESS (medium) */, int v /* src: GUESS (medium) */) : slot(s), old(*s) { *slot = v; }
    ~TagScope() { *slot = old; }
};
}
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void sub_141087720(bhkRefObject* self, unsigned long long* obj);
namespace {
struct TagScope_141096630 {
    char* base;
    int old;
    explicit TagScope_141096630(char* b) : base(b), old(*(int*)(b + 0x768)) { *(int*)(b + 0x768) = 0x34; }
    ~TagScope_141096630() { *(int*)(base + 0x768) = old; }
};
}
extern "C" char DAT_1420bce08[];
namespace {
struct TagScope_141096750 {
    int* p;
    int old;
    TagScope_141096750(int* q) : p(q), old(*q) { *q = 0x34; }
    ~TagScope_141096750() { *p = old; }
};
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char* hkpCachingShapePhantom_ctor(char* self, void* shape, char* transform, int flag);  // 140b66080
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_141096440 {
    volatile int* slot;
    int old;
    TagScope_141096440(volatile int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope_141096440() { *slot = old; }
};
}
// 140cde250
namespace {
struct TagScope_141096ee0 {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope_141096ee0() {
        // thread-local slot tag is set to 0x34 for the duration of the allocation
        char** tls = (char**)__readgsqword(0x58);  // src: GUESS (medium)
        slot = (unsigned*)(tls[(*(unsigned long*)&g_tls_index)] + 0x768);
        old = *slot;
        *slot = 0x34;
    }
    ~TagScope_141096ee0() { *slot = old; }
};
}

// sub_141096400  name: bhkCachingShapePhantom::~bhkCachingShapePhantom  // src: GUESS (confidence: high) (sets the class vtable, runs base cleanup, decrements a counter, then tail-calls ~bhkShapePhantom)
// sub_141096400: bhkCachingShapePhantom deleting-chain dtor: set vptr, base dtor, --DAT_143338730, tail-call next.
void* bhkCachingShapePhantom::DeletingDtor_141096400(long long deleteFlags /* src: GUESS (low) */) {
    SKD_FN(141096400);
    (*(const bhkCachingShapePhantom_vtbl**)this) = (const bhkCachingShapePhantom_vtbl*)bhkCachingShapePhantom_vftable;
    {
        CountGuard g = {this};
        this->bhkSerializable::Kill();
    }
    return this->Destruct(deleteFlags);
}

// sub_141096520  name: bhkCachingShapePhantom::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_141096520: cloned from sub_141087940 (same instruction shape; address references re-pointed by shapeclone.py)
// Allocates and constructs a bhkPhantom-family object (0x30 bytes) under a TLS tag scope, then runs the setup calls.
NiObject* bhkCachingShapePhantom::CreateClone(void* cloning__p /* src: GUESS (medium) */) {
    SKD_FN(141096520);
    NiCloningProcess* cloning = (NiCloningProcess*)cloning__p;
    int* tagSlot = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope tagScope(tagSlot, 0x34);  // src: GUESS (medium) (RAII restore of TLS tag)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkCachingShapePhantom* allocated = (bhkCachingShapePhantom*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
    bhkCachingShapePhantom* clone = allocated;  // src: GUESS (medium)
    if (allocated) {
        allocated->Construct();
        *(void**)clone = bhkPhantom_vftable;
        ++bhkPhantom_iCount;
        *(void**)clone = bhkShapePhantom_vftable;
        ++bhkShapePhantom_iCount;
        clone->phantomFlags = 0;
        *(void**)clone = bhkCachingShapePhantom_vftable;
        ++g_bhkCachingShapePhantom_count;
        clone->phantomFlags = 0;
    } else {
        clone = 0;
    }
    SpinLock_Acquire();
    bhkWorldObject_CopyMembers(this, clone, (__int64)cloning);  // src: GUESS (low)
    SpinLock_Release();
    return clone;  // src: GUESS (low)
}

// sub_141096630  name: bhkCachingShapePhantom::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// Lazily allocates and initializes the 0x70-byte slot at a1+0x18 under a TLS tag scope; returns the slot.
long long bhkCachingShapePhantom::CreateCinfo(bool* isNull /* src: GUESS (medium) */) {
    SKD_FN(141096630);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(*(int*)&g_tls_index)];  // src: GUESS (medium)
    TagScope_141096630 tg((char*)tls);  // src: GUESS (low)
    bhkSerializable* existing = this->serializable;  // src: GUESS (medium)
    *isNull = (existing == 0);
    if (!existing) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        Struct_141096630_block* block = (Struct_141096630_block*)heap->Allocate(0x70, 0x10);  // src: GUESS (medium)
        if (block) {
            block->arrayStorage = 0;
            block->arrayCount = 0;
            block->arrayCapacity = 0x80000000u;
            block->unk00 = 0;
            block->unk08 = 0;
            block->unk10 = 2;
            block->rotXx = 0;
            block->rotXz = 0;
            block->rotYx = 0;
            block->rotYz = 0;
            block->rotZx = 0;
            block->rotZz = 0;
            *(int*)&block->rotXx = 0x3F800000;
            ((Struct_141096630_block_2*)block)->rotYy = 0x3F800000;
            *(int*)&block->rotZz = 0x3F800000;
            block->translateX = 0;
            block->translateZ = 0;
        } else {
            block = 0;
        }
        *(unsigned long long**)&this->serializable = (unsigned long long*)block;
        if (this->referencedObject)
            sub_141087720(this, (unsigned long long*)block);  // Notify the owner once the slot is installed.
    }
    return (long long)this->serializable;
}

// sub_141096750  name: bhkCachingShapePhantom::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_141096750: TLS-tagged scope; if a1->+0x18 buffer is set, free its storage via vtable, reset it, and relink via heap manager.
void bhkCachingShapePhantom::KillCinfo(char releaseBuffer /* src: GUESS (medium) */) {
    SKD_FN(141096750);
    char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    char* tlsSlot = ((char**)tlsBase)[(unsigned long long)g_tls_index];  // src: GUESS (medium)
    TagScope_141096750 tagScope((int*)(tlsSlot + 0x768));  // src: GUESS (medium)
    if (releaseBuffer) {
        bhkSerializable* buffer = this->serializable;
        if (buffer) {
            ((Struct_141096750_buffer*)buffer)->count = 0;
            int capRaw = ((Struct_141096750_buffer*)buffer)->capacityAndFlags;  // src: GUESS (low)
            if (capRaw >= 0) {
                unsigned int count = (unsigned int)capRaw & 0x3fffffffu;  // src: GUESS (low)
                ((void (*)(char*, void*, unsigned int))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
                    hkContainerHeapAllocator_s_alloc, buffer->serializable, count * 8);
            }
            buffer->serializable = nullptr;
            ((Struct_141096750_buffer*)buffer)->capacityAndFlags = 0x80000000u;
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
            heap->Deallocate((unsigned long long)buffer);
            this->serializable = nullptr;
        }
    }
}

// sub_141096850  name: bhkCachingShapePhantom::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// sub_141096850: bhkCachingShapePhantom shape attach. Allocates a 0x1c0 hkpCachingShapePhantom (alloc tag 0x34,
// hkMemoryRouter via TlsGetValue(DAT_14325a844)+0x58, vtbl slot 1), constructs it with (a2->+8 shape, 4x4 transform
// copied from a2+0x30..0x6f, a2->dword0 filter info) via sub_140b66080, installs it via a1 vtbl +0x128, drops the ref,
// then forwards to a1 vtbl +0x188 (a1, a2) and returns that result (tag restored afterwards).
long long bhkCachingShapePhantom::Init(char* shapeInfo /* src: GUESS (low) (a2 holds shape ptr, transform, filter info) */) {
    SKD_FN(141096850);
    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (high) (saved and restored around the allocation)
    core1_tlsAllocTag = 0x34;
    void** router = *(void***)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium) (hkMemoryRouter)
    hkReferencedObject* mem = (hkReferencedObject*)(char*)((hkMemoryAllocator*)router)->blockAlloc(0x1c0);  // src: GUESS (medium) (raw 0x1c0 allocation); class: RECORDED (receiver seen in the original game)
    mem->memSizeAndFlags = 0x1c0;

    __declspec(align(16)) float xf[16];  // src: GUESS (medium) (4x4 transform copy)
    const float* src = (const float*)&((Struct_141096850_shapeInfo*)shapeInfo)->transform[0];  // src: GUESS (medium) (source transform)
    for (int i = 0; i < 16; ++i)  // src: GUESS (high) (copies 16 floats)
        xf[i] = src[i];
    hkReferencedObject* shape = (hkReferencedObject*)hkpCachingShapePhantom_ctor((char*)mem, ((Struct_141096850_shapeInfo*)shapeInfo)->shape, (char*)xf, *(int*)shapeInfo);  // src: GUESS (medium) (constructed phantom)
    this->SetReferencedObject(shape);
    hkReferencedObject_RemoveReference((RefObj*)shape);
    long long result = ((long long (*)(void*, void*))(*(const bhkCachingShapePhantom_vtbl**)this)->PostInit)(this, shapeInfo);  // src: GUESS (medium) (forwarded result)
    core1_tlsAllocTag = oldTag;
    return result;
}

namespace {
// the destructor chain of the class: the class body first, then the base destructor run when its scope ends
struct DtorBase141097020 {
    ~DtorBase141097020() {
        bhkShapePhantom_dtor_873b0(this);
    }
};
struct DtorBody141097020 : DtorBase141097020 {
    ~DtorBody141097020() {
        (*(void**)this) = bhkCachingShapePhantom_vftable;
        ((bhkSerializable*)this)->bhkSerializable::Kill();
        --g_bhkCachingShapePhantom_count;
    }
};
}

// sub_141097020  name: bhkCachingShapePhantom::~bhkCachingShapePhantom  // src: COMMONLIB (vtable slot 0x0: ~bhkCachingShapePhantom() override)
// sub_141097020: bhkCachingShapePhantom scalar deleting dtor (vptr set, base dtors, optional free of 0x30 bytes).
// body: MUDCRAB (unmapped/support/BhkCachingShapePhantom_1097020.cpp)
void** bhkCachingShapePhantom::DeletingDtor_141097020(unsigned int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(141097020);
    ((DtorBody141097020*)this)->~DtorBody141097020();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return reinterpret_cast<void**>(this);
}

// sub_141096440  name: bhkCachingShapePhantom::Create  // src: GUESS (confidence: medium) (allocates 0x30 bytes, stores vtable, then returns object or null)
// Allocates and constructs a bhkCachingShapePhantom (0x30 bytes) under a TLS tag scope; returns it or nullptr.
// static
bhkCachingShapePhantom* bhkCachingShapePhantom::Create_141096440() {
    SKD_FN(141096440);
    unsigned tlsIndex = (*(int*)&g_tls_index);  // src: GUESS (medium) (TLS slot index)
    ModuleTlsBlock* threadData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium) (per-thread data block)
    TagScope_141096440 tag((volatile int*)&threadData->memContext, 0x34);  // src: GUESS (low) (scoped TLS tag guard)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    bhkCachingShapePhantom* phantom = (bhkCachingShapePhantom*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (high) (0x30-byte size from call)
    bhkCachingShapePhantom* result = 0;  // src: GUESS (high) (null or constructed object)
    if (phantom) {
        phantom->Construct();
        (*(void**)phantom) = bhkPhantom_vftable;
        ++bhkPhantom_iCount;
        (*(void**)phantom) = bhkShapePhantom_vftable;
        ++bhkShapePhantom_iCount;
        ((char*)phantom)[0x28] = 0;
        (*(void**)phantom) = bhkCachingShapePhantom_vftable;
        ++g_bhkCachingShapePhantom_count;
        ((char*)phantom)[0x28] = 0;
        result = phantom;
    }
    return result;
}

namespace {
struct core1_tlsScope {
    unsigned old;
    __forceinline core1_tlsScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~core1_tlsScope() { core1_tlsAllocTag = old; }
};
}
// the constructor chain the factory inlines; the game's own vtables are stored by hand
namespace phantom_create {
struct __declspec(novtable) WorldObject {
    unsigned char _pad_8[0x20];
    __forceinline WorldObject() { ((bhkCachingShapePhantom*)this)->Construct(); }
    virtual ~WorldObject() {}
};
struct __declspec(novtable) Phantom : WorldObject {
    __forceinline Phantom() { *(void**)this = bhkPhantom_vftable; ++bhkPhantom_iCount; }
};
struct __declspec(novtable) ShapePhantom : Phantom {
    unsigned char flag;  // 28
    __forceinline ShapePhantom() { *(void**)this = bhkShapePhantom_vftable; ++bhkShapePhantom_iCount; flag = 0; }
};
struct __declspec(novtable) CachingShapePhantom : ShapePhantom {
    __forceinline CachingShapePhantom() { *(void**)this = bhkCachingShapePhantom_vftable; ++g_bhkCachingShapePhantom_count; flag = 0; }
    static __forceinline void* operator new(size_t bytes) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager*, unsigned long long, unsigned int, bool))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, bytes, 0, 0);
    }
    static void operator delete(void* block) { MemoryManager_Instance_cbuffer.Deallocate(block, 0); }
};
}

// sub_141096ee0  name: bhkCachingShapePhantom::Create  // src: GUESS (confidence: medium) (allocates 0x30 bytes via MemoryManager, chains vtable stores, returns the new object or null)
// sub_141096ee0: TLS-tagged allocation of a 0x30-byte bhkCachingShapePhantom-style object (returns null on failure)
// static
// body: MUDCRAB (unmapped/support/Owner1096ee0_1096ee0.cpp)
bhkWorldObject* bhkCachingShapePhantom::Create_141096ee0() {
    SKD_FN(141096ee0);
    core1_tlsScope scope(0x34);
    return (bhkWorldObject*)new phantom_create::CachingShapePhantom();
}
