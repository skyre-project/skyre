// bhkHingeConstraint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkHingeConstraint.h
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/hkConstraintCinfo.h"
#include "types/MemoryManager.h"
#include "types/bhkHingeConstraint.h"
#include "types/bhkSerializable.h"
#include "types/bhkConstraint.h"
#include "types/bhkRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/ScrapHeap.h"
#include <string.h>
#include <stddef.h>

namespace {
// Struct_1410a0070_hinge: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410a0070_hinge {
    unsigned long long vtbl;           // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_1410a0070_hinge) == 0x28, "Struct_1410a0070_hinge layout");
}

// Opaque_1410a0070_tlsBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410a0070_tlsBase;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141941580[];
extern "C" int DAT_1433387a8;
extern "C" void* bhkConstraint_dtor_91830(bhkConstraint* self);  // 141091830
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141864f78[];
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" int DAT_143337a68;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" void bhkConstraint_CopyMembers(bhkSerializable* a, bhkConstraint* b, void* c);  // 141091ca0
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q) {
        old = *p;
        *p = 0x32;
    }
    ~TagScope() { *p = old; }
};
}
// sub_1410a0070: lazily creates hkHingeConstraintCinfo at this+0x18 under a TLS tag scope; writes out-bool = (was null)
typedef unsigned long long u64;
extern "C" char DAT_141941550[];
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void bhkConstraint_GetCinfo(bhkRefObject* self, void* v);  // 141092320
namespace {
struct TagScope_1410a0070 {
    int* p;
    int old;
    explicit TagScope_1410a0070(int* s) : p(s), old(*s) { *s = 0x32; }
    ~TagScope_1410a0070() { *p = old; }
};
}
typedef unsigned long long u64;
namespace {
struct TagScope_1410a0160 {
    int* p;
    int old;
    TagScope_1410a0160() {
        p = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
        old = *p;
        *p = 0x32;
    }
    ~TagScope_1410a0160() { *p = old; }
};
}
struct MemoryManager;
namespace {
// Restores the per-thread tag word when the scope exits.
struct TagScope_14109fea0 {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope_14109fea0(unsigned* s /* src: GUESS (medium) */) : slot(s), old(*s) { *s = 0x32; }
    ~TagScope_14109fea0() { *slot = old; }
};
}
// 140cde250
namespace {
struct TlsRestore {
    int* p;
    int v;
    ~TlsRestore() { *p = v; }
};
}

// sub_1407f52f0  name: bhkHingeConstraint::~bhkHingeConstraint  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkHingeConstraint, by order between named slots)
// sub_1407f52f0: calls sub_14109fe60(this); if (flag & 1) sub_1415a743c(this, 0x20); returns this.
bhkHingeConstraint* bhkHingeConstraint::DeletingDtor(unsigned int flag) {
    SKD_FN(1407f52f0);
    this->Destruct();
    if (flag & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_14109fe60  name: bhkHingeConstraint::~bhkHingeConstraint  // src: LE_MAP (??1bhkHingeConstraint@@UAE@XZ, matched by the vtables it references: bhkHingeConstraint)
// bhkHingeConstraint scalar-deleting-style dtor thunk: set vptr, base dtor, --g_count, tail-call sub_141091830(this)
void* bhkHingeConstraint::Destruct() {
    SKD_FN(14109fe60);
    // vptr is set before the base destructor runs
    *((void**)this) = bhkHingeConstraint_vftable;
    try {
        this->bhkSerializable::Kill();
    } catch (...) {
        throw;
    }
    --bhkHingeConstraint_iCount;
    return bhkConstraint_dtor_91830(this);
}

// sub_14109ff70  name: bhkHingeConstraint::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// Allocates a 0x20-byte bhkHingeConstraint under a TLS tag guard, runs sub_141091ca0 on it, and returns it (null on alloc failure).
bhkHingeConstraint* bhkHingeConstraint::Create(void* param2 /* src: GUESS (low) */) {
    SKD_FN(14109ff70);
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (low)
    int* tagSlot = (int*)&tls[g_tls_index]->memContext;  // src: GUESS (low)
    TagScope guard(tagSlot);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkHingeConstraint* hinge = (bhkHingeConstraint*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    if (hinge) {
        hinge->Construct();
        hinge->serializable = nullptr;
        (*(void**)(hinge)) = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        (*(void**)(hinge)) = bhkHingeConstraint_vftable;
        ++bhkHingeConstraint_iCount;
    } else {
        hinge = nullptr;
    }
    SpinLock_Acquire();
    bhkConstraint_CopyMembers(this, hinge, param2);
    SpinLock_Release();
    return hinge;  // hinge is null when the allocation failed
}

// sub_1410a0070  name: bhkHingeConstraint::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
unsigned long long bhkHingeConstraint::GetOrCreateCinfo(bool* wasNull /* src: GUESS (high) */) {
    SKD_FN(1410a0070);
    Opaque_1410a0070_tlsBase* tlsBase = (Opaque_1410a0070_tlsBase*)__readgsqword(0x58);  // src: GUESS (medium)
    char* tlsBlock = ((char**)tlsBase)[(g_tls_index)];  // src: GUESS (low)
    TagScope_1410a0070 tg((int*)(tlsBlock + 0x768));  // src: GUESS (low)
    u64 cinfo = (u64)this->serializable;  // src: GUESS (medium)
    *wasNull = (cinfo == 0);
    if (!cinfo) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        Struct_1410a0070_hinge* hinge = (Struct_1410a0070_hinge*)heap->Allocate(0x28, 0x10);  // src: GUESS (medium)
        hinge->unk08 = 0;
        hinge->unk10 = 1;
        hinge->unk18 = 0;
        hinge->unk20 = 0;
        *(void**)&hinge->vtbl = hkHingeConstraintCinfo_vftable;
        *(u64*)&this->serializable = (u64)&hinge->unk08;
        if (this->referencedObject) {
            hkConstraintCinfo* refTarget = (hkConstraintCinfo*)hinge;  // src: GUESS (low)
            if ((&hinge->unk08) == nullptr)
                refTarget = nullptr;
            bhkConstraint_GetCinfo(this, refTarget);
        }
    }
    return (u64)this->serializable;
}

// sub_1410a0160  name: bhkHingeConstraint::KillCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2b of bhkSerializable; the LE vtable of the class has 51 slots, here 55; between two slots with known names the same number is open, and this is the function there)
// sub_1410a0160: TLS-tagged scope; if flag, virtual-release held object at a1+0x18, re-init a manager, clear a1+0x18.
void bhkHingeConstraint::KillCinfo(bool release /* src: GUESS (medium) */) {
    SKD_FN(1410a0160);
    TagScope_1410a0160 tag;
    if (release) {
        bhkSerializable* serial = this->serializable;  // src: GUESS (low)
        if (serial) {
            // block is the object base; the held pointer sits 8 bytes past it
            char* block = (char*)serial - 8;  // src: GUESS (low)
            ((PolymorphicObject*)block)->DeletingDtor(0);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
            heap->Deallocate((u64)block);
            this->serializable = nullptr;
        }
    }
}

// sub_14109fea0  name: bhkHingeConstraint::Create  // src: GUESS (confidence: medium) (allocates 0x20 bytes via MemoryManager, runs bhkRefObject ctor, sets vtable, bumps counters, returns)
// sub_14109fea0: TLS-tagged lazy-singleton alloc of a bhkHingeConstraint (0x20 bytes), restores TLS tag word on exit
// static
bhkHingeConstraint* bhkHingeConstraint::Create_14109fea0() {
    SKD_FN(14109fea0);
    unsigned idx = (*(unsigned*)&g_tls_index);  // src: GUESS (low)
    // TLS slot index selects this thread's tag word at offset 0x768.
    unsigned* slot = (unsigned*)((char*)((char**)__readgsqword(0x58))[idx] + 0x768);  // src: GUESS (medium)
    TagScope_14109fea0 tag(slot);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkConstraint* o = (bhkConstraint*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20ull, 0u, false);  // src: GUESS (medium)
    if (o) {
        o->Construct();
        ((void**)o)[3] = 0;
        *(void**)o = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        *(void**)o = bhkHingeConstraint_vftable;
        ++bhkHingeConstraint_iCount;
        return (bhkHingeConstraint*)o;
    }
    return nullptr;
}

// sub_1410a0220  name: bhkHingeConstraint::Create  // src: GUESS (confidence: medium) (allocates 0x20 bytes via MemoryManager, runs bhkRefObject ctor, sets bhkConstraint then bhkHinge vta)
// sub_1410a0220: TLS-tagged alloc of 0x20-byte bhkHingeConstraint (vtable chain bhkConstraint->bhkHinge), returns object or null.
// static
bhkHingeConstraint* bhkHingeConstraint::Create_1410a0220() {
    SKD_FN(1410a0220);
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    // per-thread flag at TLS slot + 0x768, set to 0x32 and restored on exit
    int* tlsFlag = (int*)&tls[tlsIndex]->memContext;  // src: GUESS (medium)
    int savedFlag = *tlsFlag;  // src: GUESS (medium)
    *tlsFlag = 0x32;
    TlsRestore guard = {tlsFlag, savedFlag};  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkConstraint* obj = (bhkConstraint*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    if (obj) {
        obj->Construct();  // src: GUESS (low)
        ((bhkHingeConstraint*)obj)->serializable = nullptr;
        *(void**)obj = bhkConstraint_vftable;  // vtable, first stage (bhkConstraint)
        ++bhkConstraint_iCount;
        *(void**)obj = bhkHingeConstraint_vftable;  // vtable, final stage (bhkHinge)
        ++bhkHingeConstraint_iCount;
    } else {
        obj = nullptr;
    }
    return (bhkHingeConstraint*)obj;  // src: GUESS (low)
}
