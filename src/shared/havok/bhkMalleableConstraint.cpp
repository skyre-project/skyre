// bhkMalleableConstraint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkMalleableConstraint.h
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/bhkSerializable.h"
#include "types/bhkConstraint.h"
#include "types/bhkMalleableConstraint.h"
#include "types/bhkRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/ScrapHeap.h"
#include <stdint.h>
#include "types/NiStream.h"
#include "global_names.h"  // global names

namespace {
// Struct_141090450_cinfo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141090450_cinfo {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_141090450_cinfo) == 0x28, "Struct_141090450_cinfo layout");
}
extern "C" char DAT_141a85b30[];
extern "C" int DAT_143337a38;
extern "C" long long bhkConstraint_dtor_91830(bhkConstraint* self);  // 141091830
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bhkRefObject* bhkRefObject_ctor(void** self);  // 141082510
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" void bhkConstraint_CopyMembers(bhkSerializable* self, void* obj, void* arg);  // 141091ca0
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_143337a68;
extern "C" char DAT_141864f78[];
namespace {
struct TagScope {
    int* slot;
    int old;
    ~TagScope() { *slot = old; }
};
}
extern "C" char DAT_141a85b00[];
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void bhkConstraint_GetCinfo(bhkRefObject* self, char* p);  // 141092320
namespace {
struct TagScope_141090450 {
    int* p;
    int old;
    __forceinline TagScope_141090450(int* q) : p(q), old(*q) { *p = 0x32; }
    __forceinline ~TagScope_141090450() { *p = old; }
};
}
typedef unsigned long long u64;
namespace {
struct TagScope_141090540 {
    int* slot;  // src: GUESS (medium) thread-local tag slot
    int old;  // src: GUESS (medium) saved tag value, restored on scope exit
    TagScope_141090540() {
        slot = (int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);
        old = *slot;
        *slot = 0x32;
    }
    ~TagScope_141090540() { *slot = old; }
};
}
struct NiStream;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" unsigned NiStream_GetNumberOfLinkIDs(NiStream* self);  // 140ee53f0
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
struct MemoryManager;
extern "C" char unk_14369a810[];
extern "C" __declspec(thread) unsigned g_tls_tag768;
namespace {
struct TagScope_141090600 {
    unsigned* p;
    unsigned old;
    ~TagScope_141090600() { *p = old; }
};
}
// 140cde250
namespace {
struct TagScope_141090740 {
    unsigned* p;  // src: GUESS (medium) (TLS tag slot)
    unsigned old;  // src: GUESS (medium) (saved tag value)
    TagScope_141090740(unsigned* slot /* src: GUESS (medium) */) : p(slot), old(*slot) { *p = 0x32; }
    ~TagScope_141090740() { *p = old; }
};
}

// sub_141090310  name: bhkMalleableConstraint::~bhkMalleableConstraint  // src: GUESS (confidence: high) (sets vtable, calls base dtors, decrements global counter, tail-calls bhkConstraint dtor)
// sub_141090310: bhkMalleableConstraint dtor body (vtable set, base dtor, --counter, tail call)
long long bhkMalleableConstraint::DeletingDtor_141090310(long long unused /* src: GUESS (low) */) {
    SKD_FN(141090310);
    // Set the vtable pointer first, then run the base destructor chain.
    *((void**)this) = bhkMalleableConstraint_vftable;
    // sub_141082b90 is bhkSerializable::Unk_30, called as the first base step.
    this->bhkSerializable::Kill();
    // Global live-object counter is decremented once per destructed object.
    --g_bhkMalleableConstraint_count;
    // Tail call into the bhkConstraint destructor.
    return bhkConstraint_dtor_91830(this);
}

// sub_141090350  name: bhkMalleableConstraint::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_141090350: TLS-tagged allocation of a bhkMalleableConstraint, init, and attach via sub_141091ca0.
void** bhkMalleableConstraint::AttachNewRefObject(void* arg /* src: GUESS (low) */) {
    SKD_FN(141090350);
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    int* tagSlot = (int*)&tls[g_tls_index]->memContext;  // src: GUESS (medium)
    int savedTag = *tagSlot;  // src: GUESS (medium)
    *tagSlot = 0x32;
    // restores the previous TLS tag when the function returns
    TagScope tagGuard{tagSlot, savedTag};  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** obj = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20u, 0, 0);  // src: GUESS (medium)
    if (obj) {
        bhkRefObject_ctor(obj);
        obj[3] = 0;
        obj[0] = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        // the second vtable assignment replaces the first (most-derived vtable wins)
        obj[0] = bhkMalleableConstraint_vftable;
        ++g_bhkMalleableConstraint_count;
    } else {
        obj = nullptr;
    }
    SpinLock_Acquire();
    bhkConstraint_CopyMembers(this, obj, arg);
    SpinLock_Release();
    return obj;
}

// sub_141090450  name: bhkMalleableConstraint::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_141090450: TLS-tagged lazy-create of a malleable constraint cinfo at self+0x18; reports whether it was null in *out.
bhkSerializable* bhkMalleableConstraint::GetOrCreateCInfo(bool* out /* src: GUESS (medium) */) {
    SKD_FN(141090450);
    ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    char* tlsBlock = (char*)tlsSlots[(g_tls_index)];  // src: GUESS (low)
    TagScope_141090450 g((int*)(tlsBlock + 0x768));  // src: GUESS (low)
    bhkSerializable* serializableRaw = this->serializable;  // src: GUESS (medium)
    *out = (serializableRaw == 0);
    if (serializableRaw == 0) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        uint64_t* block = heap->Allocate(0x28, 0x10);  // src: GUESS (medium)
        Struct_141090450_cinfo* cinfo = (Struct_141090450_cinfo*)block;  // src: GUESS (medium)
        cinfo->unk08 = 0;
        cinfo->unk10 = 1;
        cinfo->unk18 = 0;
        cinfo->unk20 = 0;
        cinfo->vtbl = hkMalleableConstraintCinfo_vftable;
        this->serializable = (bhkSerializable*)&cinfo->unk08;
        if (this->referencedObject) {
            char* cinfoData = (char*)&cinfo->unk08;  // src: GUESS (low)
            bhkConstraint_GetCinfo(this, cinfoData ? cinfoData - 8 : nullptr);
        }
    }
    return this->serializable;
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
// sets the thread's allocation tag for a scope
struct AllocTagScope141090540 {
    unsigned int previous;
    AllocTagScope141090540(unsigned int tag) { previous = core1_tlsAllocTag; core1_tlsAllocTag = tag; }
    ~AllocTagScope141090540() { core1_tlsAllocTag = previous; }
};
// the object that starts 8 bytes before the serializable: only its virtual destructor is used
struct ScrapObject141090540 {
    virtual ~ScrapObject141090540();
};
}

// sub_141090540  name: bhkMalleableConstraint::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_141090540: TLS tag-guarded release of a[0x18] object via vtable dispose and heap free.
// body: MUDCRAB (leaves/ScopedScrapDtor.cpp)
void bhkMalleableConstraint::ReleaseSerializable(char release /* src: GUESS (medium) */) {
    SKD_FN(141090540);
    AllocTagScope141090540 tag(0x32);
    if (release && this->serializable) {
        ScrapObject141090540* object = (ScrapObject141090540*)((char*)this->serializable - 8);
        object->~ScrapObject141090540();
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0)->Deallocate((unsigned long long)object);
        this->serializable = 0;
    }
}

// sub_1410906e0  name: bhkMalleableConstraint::LinkObject  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x19 of NiObject; 112 of 116 other sourced functions in this slot have the name)
void* bhkMalleableConstraint::LinkObject_1410906e0(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(1410906e0);
    char flag;  // src: GUESS (low)
    // virtual slot 0x2F is read here before the base-class load runs
    this->CreateCinfo((bool*)&flag);
    this->bhkConstraint::LinkObject(stream);
    NiStream_GetNumberOfLinkIDs(stream);
    NiStream_GetObjectFromLinkID(stream);
    return NiStream_GetObjectFromLinkID(stream);
}

namespace {
// the destructor of the class and its base, inlined into the deleting destructor
struct DtorBase141090960 {
    ~DtorBase141090960() {
        bhkConstraint_dtor_91830((bhkConstraint*)this);
    }
};
struct DtorBody141090960 : DtorBase141090960 {
    ~DtorBody141090960() {
        *(void**)this = bhkMalleableConstraint_vftable;
        ((bhkSerializable*)this)->bhkSerializable::Kill();
        --g_bhkMalleableConstraint_count;
    }
};
}

// sub_141090960  name: bhkMalleableConstraint::~bhkMalleableConstraint  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkMalleableConstraint, by order between named slots)
// sub_141090960: bhkMalleableConstraint scalar deleting-dtor body (vtable set, base dtor, counter--, member cleanup, conditional free of 0x20 bytes)
// body: MUDCRAB (unmapped/support/BhkMalleableConstraint_1090960.cpp)
bhkMalleableConstraint* bhkMalleableConstraint::DeletingDtor_141090960(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(141090960);
    ((DtorBody141090960*)this)->~DtorBody141090960();
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_141090600  name: bhkMalleableConstraint::Create  // src: GUESS (confidence: medium) (allocates 0x20 bytes, runs bhkRefObject ctor, sets vptrs, returns the new object)
// sub_141090600: TLS-guarded allocate of a 0x20-byte bhkMalleableConstraint (vptr init + counters).
// static
bhkMalleableConstraint* bhkMalleableConstraint::Create_141090600() {
    SKD_FN(141090600);
    TagScope_141090600 ts;  // src: GUESS (medium) restores the TLS tag on scope exit
    ts.p = &g_tls_tag768;
    ts.old = *ts.p;
    *ts.p = 0x32;
    void** obj;  // src: GUESS (medium) allocated bhkMalleableConstraint, vptr at [0]
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        ((MemoryManager*)unk_14369a810)->OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    void** alloc = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)((MemoryManager*)unk_14369a810, 0x20, 0, false);  // src: GUESS (medium) raw allocation
    obj = alloc;
    if (alloc) {
        ((bhkRefObject * (*)(bhkRefObject * self)) bhkRefObject_ctor)((bhkRefObject*)alloc);
        obj[3] = 0;
        *obj = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        *obj = bhkMalleableConstraint_vftable;
        ++g_bhkMalleableConstraint_count;
    } else {
        obj = nullptr;
    }
    return (bhkMalleableConstraint*)obj;  // src: GUESS (low)
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
// sets the thread's allocation tag for a scope
struct AllocTagScope141090740 {
    unsigned int previous;
    AllocTagScope141090740(unsigned int tag) { previous = core1_tlsAllocTag; core1_tlsAllocTag = tag; }
    ~AllocTagScope141090740() { core1_tlsAllocTag = previous; }
};
// the new-expression of the function: memory from the MemoryManager singleton, then the constructor
struct NewObject141090740 {
    unsigned char unk00[0x20];
    static void* operator new(unsigned long long size) {
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager*, unsigned long long, unsigned int, bool))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void* p, unsigned long long size) { operator_delete_sized(p, (unsigned int)size); }
    NewObject141090740() {
        ((bhkRefObject*)this)->Construct();
        ((void**)this)[3] = 0;
        *(void**)this = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        *(void**)this = bhkMalleableConstraint_vftable;
        ++g_bhkMalleableConstraint_count;
    }
};
}

// sub_141090740  name: bhkMalleableConstraint::Create  // src: GUESS (confidence: medium) (allocates 0x20 bytes via MemoryManager, runs bhkRefObject ctor, sets vtable, returns or nullptr)
// Allocates and constructs a bhkMalleableConstraint (under a TLS tag scope); returns it or nullptr.
// static
// body: MUDCRAB (leaves/EhContextCreateDerived5.cpp)
bhkMalleableConstraint* bhkMalleableConstraint::Create_141090740() {
    SKD_FN(141090740);
    AllocTagScope141090740 tag(0x32);
    return (bhkMalleableConstraint*)new NewObject141090740;
}
