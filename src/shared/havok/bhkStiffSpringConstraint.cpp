// bhkStiffSpringConstraint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkStiffSpringConstraint.h
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/bhkStiffSpringConstraint.h"
#include "types/bhkSerializable.h"
#include "types/bhkConstraint.h"
#include <windows.h>
#include "types/bhkRefObject.h"
#include <intrin.h>
#include "types/ScrapHeap.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410bae80_cinfo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410bae80_cinfo {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_1410bae80_cinfo) == 0x28, "Struct_1410bae80_cinfo layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* bhkConstraint_dtor_91830(bhkConstraint* self);  // 141091830
extern "C" char DAT_141a7d988[];
extern "C" int DAT_1433389f8;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_143337a68;
extern "C" char DAT_141864f78[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" void bhkConstraint_CopyMembers(bhkSerializable* self, bhkConstraint* obj, void* arg);  // 141091ca0
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    explicit TagScope(unsigned* q) : p(q), old(*q) { *q = 0x32; }
    ~TagScope() { *p = old; }
};
}
typedef unsigned long long u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void bhkConstraint_GetCinfo(bhkRefObject* self, char* p);  // 141092320
extern "C" char DAT_141a7d958[];
namespace {
struct TagGuard {
    int* slot;
    int old;
    TagGuard(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagGuard() { *slot = old; }
};
}
// Conditionally releases the object at a1+0x18 under a TLS tag scope (0x32 at TLS+0x768).
typedef unsigned long long u64;
namespace {
struct TagScope_1410baf70 {
    int* slot;
    int old;
    explicit TagScope_1410baf70(int* s) : slot(s), old(*s) { *s = 0x32; }
    ~TagScope_1410baf70() { *slot = old; }
};
}
struct MemoryManager;
namespace {
struct TagScope_1410bacb0 {
    int* slot;
    int old;
    TagScope_1410bacb0(int* s) : slot(s), old(*s) { *s = 0x32; }
    ~TagScope_1410bacb0() { *slot = old; }
};
}
// 140cde250
namespace {
struct TagScope_1410bb030 {
    unsigned* slot;
    unsigned old;
    TagScope_1410bb030(unsigned* s /* src: GUESS (low) */, unsigned v /* src: GUESS (low) */) : slot(s), old(*s) { *s = v; }
    ~TagScope_1410bb030() { *slot = old; }
};
}

// sub_141055130  name: bhkStiffSpringConstraint::~bhkStiffSpringConstraint  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkStiffSpringConstraint, by order between named slots)
bhkStiffSpringConstraint* bhkStiffSpringConstraint::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(141055130);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_1410bac70  name: bhkStiffSpringConstraint::~bhkStiffSpringConstraint  // src: GUESS (confidence: medium) (sets the stiff-spring vptr, runs base teardown, decrements a global, then tail-calls bhkConstraint::)
// bhkStiffSpringConstraint deleting-chain thunk: set vptr, base dtor, dec global, tail-call sub_141091830.
void** bhkStiffSpringConstraint::Destruct() {
    SKD_FN(1410bac70);
    *((void**)this) = bhkStiffSpringConstraint_vftable;
    try {
        this->bhkSerializable::Kill();
    } catch (...) {
        throw;
    }
    --g_bhkStiffSpringConstraint_count;
    return (void**)bhkConstraint_dtor_91830(this);
}

// sub_1410bad80  name: bhkStiffSpringConstraint::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// Allocates and constructs a bhkStiffSpringConstraint under a TLS tag scope; returns the object.
bhkStiffSpringConstraint* bhkStiffSpringConstraint::Create(void* arg /* src: GUESS (low) */) {
    SKD_FN(1410bad80);
    // Holds the TLS tag for the duration of construction; restored on scope exit.
    TagScope tag((unsigned*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768));
    bhkStiffSpringConstraint* obj;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkRefObject* mem = (bhkRefObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20u, 0u, false);  // src: GUESS (medium)
    if (mem) {
        mem->Construct();
        obj = (bhkStiffSpringConstraint*)mem;
        obj->serializable = nullptr;
        (*(void**)obj) = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        (*(void**)obj) = bhkStiffSpringConstraint_vftable;
        ++g_bhkStiffSpringConstraint_count;
    } else {
        obj = nullptr;
    }
    // Spin lock guards the entity-link resolution for the new this.
    SpinLock_Acquire();
    bhkConstraint_CopyMembers(this, obj, arg);
    SpinLock_Release();
    return obj;
}

// sub_1410bae80  name: bhkStiffSpringConstraint::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410bae80: cloned from sub_141092e30 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1410bae80: lazily allocates and caches an hkPrismaticConstraintCinfo at a1+0x18 under a TLS tag scope; returns the cached pointer.
bhkSerializable* bhkStiffSpringConstraint::GetOrCreateCinfo(bool* wasNull /* src: GUESS (medium) */) {
    SKD_FN(1410bae80);
    TagGuard g((int*)((*((char**)__readgsqword(0x58) + (unsigned)(*(int*)&g_tls_index))) + 0x768), 0x32);
    u64 cached = (u64)this->serializable;  // src: GUESS (medium)
    *wasNull = cached == 0;
    if (!cached) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
        Struct_1410bae80_cinfo* cinfo = (Struct_1410bae80_cinfo*)heap->Allocate(0x28, 0x10);  // src: GUESS (medium)
        cinfo->unk08 = 0;
        cinfo->unk10 = 1;
        cinfo->unk18 = 0;
        cinfo->unk20 = 0;
        cinfo->vtbl = hkStiffSpringConstraintCinfo_vftable;
        this->serializable = (bhkSerializable*)&cinfo->unk08;
        if (this->referencedObject) {
            u64 tail = (u64)&cinfo->unk08;  // src: GUESS (low)
            char* objBase = tail ? (char*)(tail - 8) : 0;  // src: GUESS (low)
            bhkConstraint_GetCinfo(this, objBase);
        }
    }
    return this->serializable;
}

// sub_1410baf70  name: bhkStiffSpringConstraint::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
void bhkStiffSpringConstraint::ReleaseSerializable(char doRelease /* src: GUESS (medium) */) {
    SKD_FN(1410baf70);
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (high)
    TagScope_1410baf70 tag((int*)&tlsBase->memContext);
    if (doRelease) {
        char* serial = (char*)this->serializable;  // src: GUESS (medium)
        if (serial) {
            char* serialObj = serial - 8;  // src: GUESS (medium) (object header sits 8 bytes before the serializable)
            ((PolymorphicObject*)serialObj)->DeletingDtor(0);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
            heap->Deallocate((u64)serialObj);
            this->serializable = nullptr;  // clear the member once the object is freed
        }
    }
}

// sub_1410bacb0  name: bhkStiffSpringConstraint::Create  // src: GUESS (confidence: medium) (allocates 0x20 bytes via MemoryManager, runs bhkRefObject ctor, sets vtable, returns object or null)
// sub_1410bacb0: TLS-tagged alloc + bhkStiffSpringConstraint construction (returns object or null)
// static
bhkRefObject* bhkStiffSpringConstraint::Create_1410bacb0() {
    SKD_FN(1410bacb0);
    char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    // per-thread slot, tagged 0x32 while the allocation runs
    int* tagSlot = (int*)(*(char**)(tlsBase + (unsigned long long)(*(unsigned*)&g_tls_index) * 8) + 0x768);  // src: GUESS (medium)
    TagScope_1410bacb0 tagGuard(tagSlot);  // src: GUESS (low)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    bhkStiffSpringConstraint* object = (bhkStiffSpringConstraint*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (high)
    bhkStiffSpringConstraint* result;  // src: GUESS (high)
    if (object) {
        object->Construct();
        ((void**)object)[3] = 0;
        *(char**)object = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        *(char**)object = bhkStiffSpringConstraint_vftable;
        ++g_bhkStiffSpringConstraint_count;
        result = object;
    } else {
        result = 0;
    }
    return result;
}

// sub_1410bb030  name: bhkStiffSpringConstraint::Create  // src: GUESS (confidence: medium) (allocates 0x20 bytes via MemoryManager, runs bhkRefObject ctor, sets vtable chain, returns new objec)
// sub_1410bb030: TLS-tagged alloc of 0x20 object, init as bhkStiffSpringConstraint (vtbl chain), bump counters.
// static
bhkStiffSpringConstraint* bhkStiffSpringConstraint::Create_1410bb030() {
    SKD_FN(1410bb030);
    unsigned tlsIndex = (*(int*)&g_tls_index);  // src: GUESS (medium)
    // Per-thread slot at TEB+0x768 is tagged for the duration of the allocation.
    unsigned* tlsTagSlot = (unsigned*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)tlsIndex * 8) + 0x768);  // src: GUESS (medium)
    TagScope_1410bb030 g(tlsTagSlot, 0x32);  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkConstraint* obj = (bhkConstraint*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    if (!obj)
        return nullptr;
    obj->Construct();  // src: GUESS (low)
    ((void**)obj)[3] = 0;
    *(void**)obj = bhkConstraint_vftable;  // first vtable
    ++bhkConstraint_iCount;
    *(void**)obj = bhkStiffSpringConstraint_vftable;  // final vtable
    ++g_bhkStiffSpringConstraint_count;
    return (bhkStiffSpringConstraint*)obj;  // src: GUESS (low)
}
