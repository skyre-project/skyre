// bhkSphereShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkSphereShape.h
#include "types/hkMemoryRouter.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/hkReferencedObject.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpSphereShape.h"
#include "types/MemoryManager.h"
#include "types/bhkSphereShape.h"
#include "types/bhkSerializable.h"
#include "types/bhkConvexShape.h"
#include "types/Struct_141089e70.h"
#include <windows.h>
#include <intrin.h>
#include "types/bhkShape.h"
#include "types/ScrapHeap.h"
#include "types/bhkRefObject.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141089b20_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141089b20_a3 {
    unsigned char _pad_0[0x68];
    float scale;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_141089b20_a3) == 0x6C, "Struct_141089b20_a3 layout");
}

namespace {
// Struct_141089d10_cinfo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141089d10_cinfo {
    unsigned char _pad_0[0x4];
    float radius;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_141089d10_cinfo) == 0x8, "Struct_141089d10_cinfo layout");
}

namespace {
// Struct_141089b20_boundsPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141089b20_boundsPtr {
    unsigned char _pad_0[0x4];
    float radius;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_141089b20_boundsPtr) == 0x8, "Struct_141089b20_boundsPtr layout");
}

namespace {
// Struct_141089d10_tlsRouter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141089d10_tlsRouter {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_141089d10_tlsRouter) == 0x60, "Struct_141089d10_tlsRouter layout");
}
extern "C" void bhkSphereShape_dtor_89970(bhkSphereShape*);  // 141089970
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141828f00[];
extern "C" int DAT_143337978;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* bhkSphereShape_ctor_89e70(Struct_141089e70* p);
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
namespace {
struct TagScope {
    unsigned int* p;
    unsigned int old;
    explicit TagScope(unsigned int* q) : p(q), old(*q) { *p = 0x35; }
    ~TagScope() { *p = old; }
};
}
typedef uint64_t u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void bhkConvexShape_GetCinfo(bhkRefObject* self, void* rec);  // 141083d00
extern "C" float DAT_1433378e4;
namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;

struct TagScope_141089b80 {
    unsigned old;
    explicit TagScope_141089b80(unsigned v) {
        old = g_tlsTag;
        g_tlsTag = v;
    }
    ~TagScope_141089b80() { g_tlsTag = old; }
};
}
typedef unsigned long long u64;
namespace {
struct TagScope_141089c60 {
    int* slot;
    int old;
    TagScope_141089c60(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope_141089c60() { *slot = old; }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned long DAT_14325a844;
extern "C" void* hkpSphereShape_ctor(hkpSphereShape* mem, float radius);  // 140b3a8f0
extern "C" void hkReferencedObject_RemoveReference(void* refObject);  // 140aa2770
namespace {
struct TagScope_141089d10 {
    unsigned saved;
    explicit TagScope_141089d10(unsigned t) : saved(core1_tlsAllocTag) { core1_tlsAllocTag = t; }
    ~TagScope_141089d10() { core1_tlsAllocTag = saved; }
};
}
extern "C" char DAT_141826ec8[];
extern "C" char DAT_141827e28[];
extern "C" char DAT_141827fe0[];
extern "C" int DAT_143337858;
extern "C" int DAT_1433378c8;
extern "C" int DAT_1433378e0;
namespace {
// Struct_140804730_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140804730_self {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140804730_self) == 0x20, "Struct_140804730_self layout");
}
namespace {
struct Out {
    int a;
    float b;
};
}
struct MemoryManager;
namespace {
// Sets the per-thread tag on construction and restores the previous value on scope exit.
struct TagScope_1410899b0 {
    int* slot;
    int old;
    TagScope_1410899b0() {
        unsigned idx = (*(unsigned*)&g_tls_index);
        char* tls = (char*)__readgsqword(0x58);
        char* blk = *(char**)(tls + (unsigned long long)idx * 8);
        slot = (int*)(blk + 0x768);
        old = *slot;
        *slot = 0x35;
    }
    ~TagScope_1410899b0() { *slot = old; }
};
}

// sub_1402f9660  name: bhkSphereShape::~bhkSphereShape  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkSphereShape, by order between named slots)
// sub_1402f9660: call sub_141089970; if (flag & 1) release this via sub_1415a743c(this, 0x28); return this.
bhkSphereShape* bhkSphereShape::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1402f9660);
    bhkSphereShape_dtor_89970(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_141089970  name: bhkSphereShape::~bhkSphereShape  // src: LE_MAP (??1bhkSphereShape@@UAE@XZ, matched by the vtables it references: bhkSphereShape)
// sub_141089970: bhkSphereShape scalar/deleting destructor body (vptr set, base dtor, counter--, tail-call free).
void** bhkSphereShape::Destruct(void* flags /* src: GUESS (medium) */) {
    SKD_FN(141089970);
    // reset vtable to bhkSphereShape before base dtor runs
    (*(void**)this) = bhkSphereShape_vftable;
    try {
        this->bhkSerializable::Kill();
    } catch (...) {
        throw;
    }
    --bhkSphereShape_iCount;
    return this->bhkConvexShape::Destruct((__int64)flags);
}

// sub_141089a50  name: bhkSphereShape::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_141089a50: cloned from sub_141088490 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_141089a50: TLS-tagged allocate-and-dispatch helper; returns the allocated object (or null).
void* bhkSphereShape::Clone(void* cloning /* src: GUESS (low) */) {
    SKD_FN(141089a50);
    unsigned int* tagSlot = (unsigned int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium) (TLS tag field at +0x768)
    TagScope tag(tagSlot);  // src: GUESS (medium) (RAII tag set and restore)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_141089e70* allocated = (Struct_141089e70*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium) (raw allocation before init)
    bhkSphereShape* obj;  // src: GUESS (medium) (result of the init helper, or null) [retyped obj -> bhkSphereShape: GUESS (confidence: medium), read off the code]
    if (allocated)
        obj = (bhkSphereShape*)bhkSphereShape_ctor_89e70(allocated);  // src: GUESS (low)
    else
        obj = 0;
    SpinLock_Acquire();
    this->CopyMembers(obj, cloning);
    SpinLock_Release();
    return obj;  // src: GUESS (low)
}

// sub_141089b20  name: bhkSphereShape::CopyMembers  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x32 of bhkShape; the LE vtable of the class has 50 slots, here 54; between two slots with known names the same number is open, and this is the function there)
// sub_141089b20: vfunc(+0x178) out-param, scale float at result+4 by copyParams->f68, tail-call sub_141082e70
void bhkSphereShape::GetScaledBounds(bhkSphereShape* destShape /* src: GUESS (low) */, void* copyParams /* src: GUESS (low) */) {
    SKD_FN(141089b20);
    char outBuf[16];  // src: GUESS (medium) out-param for vfunc slot 0x2F
    // vfunc at +0x178 fills outBuf and returns a pointer into it
    Struct_141089b20_boundsPtr* boundsPtr = (Struct_141089b20_boundsPtr*)this->CreateCinfo((bool*)outBuf);  // src: GUESS (medium) pointer into outBuf returned by the vfunc
    // scale the float at +4 of the returned block by copyParams's scale factor
    boundsPtr->radius = ((Struct_141089b20_a3*)copyParams)->scale * boundsPtr->radius;
    this->bhkShape::CopyMembers(destShape, copyParams);
}

// sub_141089b80  name: bhkSphereShape::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_141089b80: TLS-tagged lazy allocation of a {int,float} record cached at this+0x18; reports whether it was just created via *out.
bhkSerializable* bhkSphereShape::GetOrCreateSerializable(bool* outCreated /* src: GUESS (high) */) {
    SKD_FN(141089b80);
    TagScope_141089b80 ts(0x35);
    bhkSerializable* serializable = this->serializable;
    *outCreated = (serializable == 0);
    if (!serializable) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        int* rec = (int*)heap->Allocate(8, 16);  // src: GUESS (medium)
        *rec = 0;
        ((float*)rec)[1] = g_bhkConvexVerticesShape_Create_af070_float;
        *(int**)&this->serializable = rec;
        if (this->referencedObject)
            bhkConvexShape_GetCinfo(this, rec);
    }
    // re-read: the field may have been replaced above
    return this->serializable;
}

// sub_141089c60  name: bhkSphereShape::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_141089c60: if flag set and a1->+0x18 non-null, init-once and release it via heap; TLS tag 0x35 scoped.
void bhkSphereShape::ReleaseSerializable(char flag /* src: GUESS (medium) */) {
    SKD_FN(141089c60);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + g_tls_index * 8);  // src: GUESS (low) -- per-thread block
    TagScope_141089c60 tagScope((int*)&tls->memContext, 0x35);  // src: GUESS (medium) -- scoped TLS tag
    if (flag) {
        u64 serial = (u64)this->serializable;  // src: GUESS (medium) -- serializable handle at +0x18
        if (serial) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
            heap->Deallocate(serial);
            this->serializable = nullptr;
        }
    }
}

// sub_141089d10  name: bhkSphereShape::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// sub_141089d10 -- bhk shape wrapper init from a cinfo (alloc tag 0x35): allocate a 0x38-byte Havok shape from the
// thread memory router (TLS DAT_14325a844 -> +0x58, vfunc +8; size stored in its u16 +8), construct it with the
// cinfo's float at +4 (sub_140b3a8f0), hand it to this->vfunc +0x128 (set shape), drop the local reference
// (sub_140aa2770) and finish with this->vfunc +0x188(cinfo).
void bhkSphereShape::Init_141089d10(char* cinfo /* src: GUESS (medium) */) {
    SKD_FN(141089d10);
    TagScope_141089d10 tag(0x35);
    hkMemoryRouter* tlsRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    hkMemoryAllocator* heapAlloc = tlsRouter->heap;  // src: GUESS (medium)
    hkpSphereShape* shapeMem = (hkpSphereShape*)heapAlloc->blockAlloc(0x38);  // src: GUESS (medium)
    shapeMem->memSizeAndFlags = 0x38;
    hkReferencedObject* shape = (hkReferencedObject*)hkpSphereShape_ctor(shapeMem, ((Struct_141089d10_cinfo*)cinfo)->radius);  // src: GUESS (medium)
    this->SetReferencedObject(shape);
    hkReferencedObject_RemoveReference(shape);
    this->PostInit(cinfo);
}

// sub_141089e70  name: bhkSphereShape::bhkSphereShape  // src: GUESS (confidence: medium) (calls bhkRefObject base ctor, installs a vtable chain, bumps per-class instance counters; the exact )
// sub_141089e70: bhkSphereShape-family constructor (base ctor, field zeroing, vptr chain, class counters)
bhkSphereShape* bhkSphereShape::Construct() {
    SKD_FN(141089e70);
    bhkSphereShape* self = this;
    self->bhkRefObject::Construct();
    void* volatile* vp = (void* volatile*)self;  // src: GUESS (low) (volatile vptr slot alias)
    Struct_141089e70* p = (Struct_141089e70*)self;  // src: GUESS (low) (unused alias of self)
    // each step installs the next vtable in the ctor chain and bumps that class's instance counter
    *vp = bhkShape_vftable;
    self->serializable = 0;
    self->materialID = 0;
    ++bhkShape_iCount;
    *vp = bhkSphereRepShape_vftable;
    ++bhkSphereRepShape_iCount;
    *vp = bhkConvexShape_vftable;
    ++bhkConvexShape_iCount;
    *vp = bhkSphereShape_vftable;
    ++bhkSphereShape_iCount;
    return self;
}

// sub_140804730  name: bhkSphereShape::bhkSphereShape  // src: GUESS (confidence: medium) (base ctor call, vtable chain, optional 1/70 havok scale, then virtual radius-style call; caller is P)
// bhkSphereShape-family ctor: base init, vtable chain, optional 0.0142875 scale, virtual +0x170 call.
bhkRefObject* bhkSphereShape::Construct_140804730(float value /* src: GUESS (low) */, bool scaled /* src: GUESS (medium) */) {
    SKD_FN(140804730);
    bhkRefObject* self /* src: GUESS (high) */ = (bhkRefObject*)this;
    float scaledValue = value;  // src: GUESS (medium)
    self->Construct();
    ((Struct_140804730_self*)self)->unk18 = 0;
    *(void* volatile*)self = bhkShape_vftable;
    static_cast<bhkShape*>(self)->materialID = 0;
    ++bhkShape_iCount;
    *(void* volatile*)self = bhkSphereRepShape_vftable;
    ++bhkSphereRepShape_iCount;
    *(void* volatile*)self = bhkConvexShape_vftable;
    ++bhkConvexShape_iCount;
    *(void* volatile*)self = bhkSphereShape_vftable;
    ++bhkSphereShape_iCount;
    if (scaled)
        scaledValue = value * 0.0142875f;
    Out o;  // src: GUESS (low) -- parameter block for the virtual call
    o.a = 0;
    o.b = scaledValue;
    // slot 0x170 is beyond the known vtable struct, so the call stays raw
    ((bhkSphereShape*)self)->Init((char*)&o);  // class: GUESS (confidence: medium) (read, not recorded)
    return self;
}

// sub_1410899b0  name: bhkSphereShape::Create  // src: GUESS (confidence: medium) (allocates 0x28 bytes from MemoryManager then runs a constructor-like callee on it)
// sub_1410899b0: sets TLS tag 0x35 at +0x768, allocates 0x28 bytes from MM singleton, runs sub_141089e70 on it, restores tag.
// static
bhkSphereShape* bhkSphereShape::Create_1410899b0() {
    SKD_FN(1410899b0);
    TagScope_1410899b0 g;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkSphereShape* object = (bhkSphereShape*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28u, 0, 0);  // src: GUESS (medium) (raw allocation later handed to the constructor)
    if (object)
        object = object->Construct();  // src: GUESS (low)
    return object;  // src: GUESS (low)
}
