// bhkPointToPathConstraint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkPointToPathConstraint.h
#include "mem_context.h"
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/bhkSerializable.h"
#include "types/bhkConstraint.h"
#include "types/bhkPointToPathConstraint.h"
#include "types/bhkRefObject.h"
#include <intrin.h>
#include "types/ScrapHeap.h"
#include <windows.h>
extern "C" char DAT_141a97c68[];
extern "C" int DAT_14333ad18;
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

namespace {
// Struct_141103cd0_blockBase: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141103cd0_blockBase {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_141103cd0_blockBase) == 0x28, "Struct_141103cd0_blockBase layout");
}
extern "C" void** bhkConstraint_dtor_91830(bhkConstraint* self) throw(...);  // 141091830
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" void bhkConstraint_CopyMembers(bhkSerializable* self, void* obj, void* arg);  // 141091ca0
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141864f78[];
extern "C" int DAT_143337a68;
typedef unsigned long long u64;
extern "C" char DAT_141a93200[];
extern "C" void bhkConstraint_GetCinfo(bhkRefObject* self, void* p);  // 141092320
namespace {
struct TagScope_141103cd0 {
    int* p;
    int old;
    explicit TagScope_141103cd0(int* q) : p(q), old(*q) { *q = 0x32; }
    ~TagScope_141103cd0() { *p = old; }
};
}
// module TLS +0x768
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
struct MemoryManager;

// sub_141103ac0  name: bhkPointToPathConstraint::~bhkPointToPathConstraint  // src: GUESS (confidence: high) (sets the class vtable, runs base cleanup, decrements a global counter, then tail-calls bhkConstraint)
// sub_141103ac0: bhkPointToPathConstraint dtor body (vptr set, base dtor, counter--, tail-call)
void** bhkPointToPathConstraint::Destruct() {
    SKD_FN(141103ac0);
    (*(void**)this) = bhkPointToPathConstraint_vftable;
    this->bhkSerializable::Kill();  // bhkSerializable::Unk_30
    --g_bhkPointToPathConstraint_count;
    return bhkConstraint_dtor_91830(this);  // bhkConstraint::~bhkConstraint
}

MADE_BY(bhkRefObject, 0x20, 141082510);
namespace made {
namespace {
struct bhkPointToPathConstraint_2 : bhkRefObject {
    __forceinline bhkPointToPathConstraint_2() {
        bhkConstraint* alloc = (bhkConstraint*)this;  // src: GUESS (medium)
        bhkConstraint* obj = alloc;  // src: GUESS (medium) [retyped obj -> bhkConstraint: GUESS (confidence: medium), read off the code]
        obj->serializable = nullptr;
        *(void**)obj = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        *(void**)obj = bhkPointToPathConstraint_vftable;
        ++g_bhkPointToPathConstraint_count;
    }
};
}
}  // namespace made

// sub_141103bd0  name: bhkPointToPathConstraint::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_141103bd0: TLS-tagged alloc+init of bhkPointToPathConstraint, attach via sub_141091ca0, restore tag.
void* bhkPointToPathConstraint::CreateAndAttachChild(void* arg /* src: GUESS (low) */) {
    SKD_FN(141103bd0);
    AutoMemContext context(MC_HAVOK_CONSTRAINT);
    bhkConstraint* alloc = (bhkConstraint*)new made::bhkPointToPathConstraint_2;  // src: GUESS (medium)
    bhkConstraint* obj = alloc;  // src: GUESS (medium) [retyped obj -> bhkConstraint: GUESS (confidence: medium), read off the code]
    SpinLock_Acquire();
    bhkConstraint_CopyMembers(this, obj, arg);
    SpinLock_Release();
    return obj;
}

// sub_141103cd0  name: bhkPointToPathConstraint::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_141103cd0: TLS-tagged lazy alloc of 0x28-byte constraint object at a1+0x18; sets *a2 = was-null; returns it.
long long bhkPointToPathConstraint::GetOrCreateSerializable(bool* wasNull /* src: GUESS (high) */) {
    SKD_FN(141103cd0);
    TagScope_141103cd0 tag((int*)&tls_memContext);  // src: GUESS (medium)
    u64 serialBits = (u64)this->serializable;  // src: GUESS (medium)
    *wasNull = (serialBits == 0);
    if (serialBits == 0) {
        ScrapHeap* heap = MemoryManager::Instance().GetThreadScrapHeap(nullptr);  // src: GUESS (medium)
        u64* block = heap->Allocate(0x28, 0x10);  // src: GUESS (medium)
        u64 blockBase = (u64)block;  // src: GUESS (medium)
        ((Struct_141103cd0_blockBase*)blockBase)->unk08 = 0;
        ((Struct_141103cd0_blockBase*)blockBase)->unk10 = 1;
        ((Struct_141103cd0_blockBase*)blockBase)->unk18 = 0;
        ((Struct_141103cd0_blockBase*)blockBase)->unk20 = 0;
        *(void**)block = hkPointToPathConstraintCinfo_vftable;
        u64 subObject = blockBase + 8;  // src: GUESS (low)
        *(u64*)&this->serializable = subObject;
        if (this->referencedObject) {
            u64 owner = subObject ? blockBase : 0;  // src: GUESS (low)
            bhkConstraint_GetCinfo(this, (void*)owner);
        }
    }
    return (long long)this->serializable;
}

// sub_141103dc0  name: bhkPointToPathConstraint::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_141103dc0: TLS-tag-scoped release of a heap-held object at a1+0x18 (vtbl dtor, heap free, clear slot).
void bhkPointToPathConstraint::ReleaseSerializable(char release /* src: GUESS (medium) */) {
    SKD_FN(141103dc0);
    AutoMemContext tag(MC_HAVOK_CONSTRAINT);  // src: GUESS (medium) RAII TLS tag, restored on scope exit
    if (release) {
        char* serializableObj = (char*)this->serializable;  // src: GUESS (medium)
        if (serializableObj) {
            // object header sits 8 bytes before the serializable pointer
            char* block = serializableObj - 8;  // src: GUESS (medium)
            ((PolymorphicObject*)block)->DeletingDtor(0);
            ScrapHeap* heap = MemoryManager::Instance().GetThreadScrapHeap(nullptr);  // src: GUESS (high) ScrapHeap from MemoryManager::GetThreadScrapHeap
            heap->Deallocate((u64)block);
            this->serializable = nullptr;
        }
    }
}

namespace {
// the inlined destructor of bhkPointToPathConstraint: sets the vtable, releases the serializable, drops the instance count
struct DtorBody_141103fd0 {
    ~DtorBody_141103fd0() {
        *(void**)this = bhkPointToPathConstraint_vftable;
        ((bhkSerializable*)this)->bhkSerializable::Kill();
        --g_bhkPointToPathConstraint_count;
    }
};
}

// sub_141103fd0  name: bhkPointToPathConstraint::~bhkPointToPathConstraint  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkPointToPathConstraint, by order between named slots)
// body: MUDCRAB (unmapped/support/BhkPointToPathConstraint_1103fd0.cpp)
bhkPointToPathConstraint* bhkPointToPathConstraint::DeletingDtor(int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(141103fd0);
    unsigned char freeMemory = flags;  // src: GUESS (medium) bit 0 of the deleting-dtor flags selects free
    ((DtorBody_141103fd0*)this)->~DtorBody_141103fd0();
    bhkConstraint_dtor_91830(this);
    if (freeMemory & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

namespace made {
namespace {
struct bhkPointToPathConstraint : bhkRefObject {
    __forceinline bhkPointToPathConstraint() {
        ::bhkPointToPathConstraint* obj = (::bhkPointToPathConstraint*)this;  // src: GUESS (medium)
        obj->serializable = 0;
        (*(void**)obj) = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        (*(void**)obj) = bhkPointToPathConstraint_vftable;
        ++g_bhkPointToPathConstraint_count;
    }
};
}
}  // namespace made

// sub_141103b00  name: bhkPointToPathConstraint::Create  // src: GUESS (confidence: medium) (allocates 0x20-byte object via MemoryManager, runs bhkRefObject ctor, sets vtables, returns it or nu)
// sub_141103b00: TLS-tagged MM allocation of a 0x20-byte bhkPointToPathConstraint; sets vtables and bumps counters; returns object or null.
// static
bhkPointToPathConstraint* bhkPointToPathConstraint::Create_141103b00() {
    SKD_FN(141103b00);
    AutoMemContext context(MC_HAVOK_CONSTRAINT);
    bhkPointToPathConstraint* obj = (bhkPointToPathConstraint*)new made::bhkPointToPathConstraint;  // src: GUESS (medium)
    return obj;
}
