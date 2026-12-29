// bhkHingeLimitsConstraint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkHingeLimitsConstraint.h
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/bhkConstraint.h"
#include "types/bhkSerializable.h"
#include <windows.h>
#include "types/bhkHingeLimitsConstraint.h"
#include "types/ScrapHeap.h"
#include "types/bhkRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410b7c50_cinfo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b7c50_cinfo {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    int unk10;                          // 10
};
static_assert(sizeof(Struct_1410b7c50_cinfo) == 0x14, "Struct_1410b7c50_cinfo layout");
}
extern "C" char DAT_141a8ed38[];
extern "C" int DAT_143338998;
extern "C" void** bhkConstraint_dtor_91830(bhkConstraint* self) throw(...);  // 141091830
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void bhkConstraint_GetCinfo(bhkRefObject* self, void* p);  // 141092320
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a8ed08[];
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    // Sets the TLS tag for the duration of the call and restores it on exit.
    TagScope(unsigned* q) : p(q), old(*q) { *p = 0x32; }
    ~TagScope() { *p = old; }
};
}
namespace {
struct TagScope_1410b7d40 {
    int* slot;
    int old;
    TagScope_1410b7d40(int* p, int v) : slot(p), old(*p) { *p = v; }
    ~TagScope_1410b7d40() { *slot = old; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" int DAT_143337a68;
extern "C" char DAT_141864f78[];
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bhkRefObject* bhkRefObject_ctor(bhkRefObject* self);  // 141082510
// 141082510
namespace {
struct TagScope_1410b7a80 {
    unsigned* slot;
    unsigned old;
    TagScope_1410b7a80(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_1410b7a80() { *slot = old; }
};
}
namespace {
struct TagScope_1410b7e10 {
    int* p;
    int old;
    TagScope_1410b7e10(int* q) : p(q), old(*q) { *q = 0x32; }
    ~TagScope_1410b7e10() { *p = old; }
};
}

// sub_1410b7a40  name: bhkHingeLimitsConstraint::~bhkHingeLimitsConstraint  // src: GUESS (confidence: high) (resets vtable to this class, calls bhkSerializable::Unk_30, decrements global count, then tail-calls)
void** bhkHingeLimitsConstraint::Destruct() {
    SKD_FN(1410b7a40);
    (*(void**)this) = bhkHingeLimitsConstraint_vftable;  // reset vtable to this class before base teardown
    try {
        this->bhkSerializable::Kill();
    } catch (...) {
        throw;
    }
    --g_bhkHingeLimitsConstraint_count;
    return bhkConstraint_dtor_91830(this);
}

// sub_1410b7c50  name: bhkHingeLimitsConstraint::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410b7c50: lazily creates hinge-limits constraint cinfo at this+0x18 (TLS tag 0x768 guarded), returns it
uint64_t bhkHingeLimitsConstraint::GetOrCreateCInfo(bool* outIsNull /* src: GUESS (medium) */) {
    SKD_FN(1410b7c50);
    TagScope tag((unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768));  // src: GUESS (medium)
    bhkSerializable* existing = this->serializable;  // src: GUESS (medium)
    *outIsNull = (existing == 0);
    if (!existing) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        uint64_t* cinfo = heap->Allocate(0x28, 0x10);  // src: GUESS (medium)
        cinfo[1] = 0;
        ((Struct_1410b7c50_cinfo*)cinfo)->unk10 = 1;
        cinfo[3] = 0;
        cinfo[4] = 0;
        *cinfo = (uint64_t)hkHingeLimitsConstraintCinfo_vftable;
        this->serializable = (bhkSerializable*)(cinfo + 1);
        if (this->referencedObject) {
            char* base = (char*)cinfo;  // src: GUESS (low)
            if ((char*)((Struct_1410b7c50_cinfo*)cinfo)->unk08 == nullptr)
                base = nullptr;
            bhkConstraint_GetCinfo(this, base);
        }
    }
    return (uint64_t)this->serializable;
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
// sets the thread's allocation tag for a scope
struct AllocTagScope1410b7d40 {
    unsigned int previous;
    explicit AllocTagScope1410b7d40(unsigned int tag) : previous(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~AllocTagScope1410b7d40() { core1_tlsAllocTag = previous; }
};
// the polymorphic block that starts 8 bytes before the stored pointer
struct ScrapElemTail1410b7d40 {
    char unk00;
};
struct ScrapVtbl1410b7d40 {
    virtual ~ScrapVtbl1410b7d40() throw(...);
};
struct ScrapElem1410b7d40 : ScrapVtbl1410b7d40, ScrapElemTail1410b7d40 {};
}

// sub_1410b7d40  name: bhkHingeLimitsConstraint::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_1410b7d40: save TLS word +0x768, set 0x32; if flag and a1[0x18] set, virtual-release it, call mgr, clear slot; restore TLS word.
// body: MUDCRAB (leaves/ScopedScrapDtor.cpp)
void bhkHingeLimitsConstraint::KillCinfo(bool releaseSerializable /* src: GUESS (medium) */) {
    SKD_FN(1410b7d40);
    AllocTagScope1410b7d40 tag(0x32);
    if (releaseSerializable) {
        ScrapElemTail1410b7d40* serializable = (ScrapElemTail1410b7d40*)this->serializable;
        if (serializable) {
            ScrapElem1410b7d40* block = static_cast<ScrapElem1410b7d40*>(serializable);
            block->~ScrapElem1410b7d40();
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr)->Deallocate((unsigned long long)block);
            this->serializable = nullptr;
        }
    }
}

namespace {
// the base class part, destroyed after the class's own teardown
struct Base10b8040 {
    ~Base10b8040() { bhkConstraint_dtor_91830((bhkConstraint*)this); }
};
struct Object10b8040 : Base10b8040 {
    ~Object10b8040() {
        // vptr is reset to this class's vtable before the base dtor runs
        (*(void**)this) = bhkHingeLimitsConstraint_vftable;
        ((bhkSerializable*)this)->bhkSerializable::Kill();
        --g_bhkHingeLimitsConstraint_count;
    }
};
}

// sub_1410b8040  name: bhkHingeLimitsConstraint::~bhkHingeLimitsConstraint  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkHingeLimitsConstraint, by order between named slots)
// sub_1410b8040: scalar deleting dtor for bhkHingeLimitsConstraint (vptr store, base dtors, dec global, conditional free 0x20 bytes)
// body: MUDCRAB (unmapped/support/BhkHingeLimitsConstraint_10b8040.cpp)
bhkHingeLimitsConstraint* bhkHingeLimitsConstraint::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1410b8040);
    ((Object10b8040*)this)->~Object10b8040();
    // bit 0 of flags requests freeing the object (scalar deleting dtor)
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_1410b7a80  name: bhkHingeLimitsConstraint::Create  // src: GUESS (confidence: medium) (allocates 0x20-byte object, runs bhkRefObject ctor, sets vtable, returns it or null)
// sub_1410b7a80: TLS-tagged allocation of bhkHingeLimitsConstraint (0x20 bytes), returns object or null
// static
bhkHingeLimitsConstraint* bhkHingeLimitsConstraint::Create_1410b7a80() {
    SKD_FN(1410b7a80);
    unsigned tlsIndex = (*(unsigned*)&g_tls_index);  // src: GUESS (medium) TLS slot index read from global
    // TLS block slot 0x768 holds a tag that is set while allocating
    unsigned* tlsSlot = (unsigned*)((char*)((void**)__readgsqword(0x58))[tlsIndex] + 0x768);  // src: GUESS (low)
    TagScope_1410b7a80 g(tlsSlot, 0x32);  // src: GUESS (low)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    void** obj = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium) freshly allocated 0x20-byte object
    if (obj) {
        bhkRefObject_ctor((bhkRefObject*)obj);  // src: GUESS (low)
        obj[3] = 0;
        *(void* volatile*)obj = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        obj[0] = bhkHingeLimitsConstraint_vftable;
        ++g_bhkHingeLimitsConstraint_count;
    } else {
        obj = nullptr;
    }
    return (bhkHingeLimitsConstraint*)obj;  // src: GUESS (low)
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
#include "game_heap_new.h"
namespace {
// sets the thread's allocation tag for a scope
struct AllocTagScope1410b7e10 {
    unsigned int previous;
    explicit AllocTagScope1410b7e10(unsigned int tag) : previous(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~AllocTagScope1410b7e10() { core1_tlsAllocTag = previous; }
};
struct New1410b7e10 : GameHeapObject {
    char bytes[0x20];
    New1410b7e10() {
        bhkHingeLimitsConstraint* self = (bhkHingeLimitsConstraint*)this;
        self->Construct();
        self->serializable = 0;
        *(void**)self = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        *(void**)self = bhkHingeLimitsConstraint_vftable;
        ++g_bhkHingeLimitsConstraint_count;
    }
};
}

// sub_1410b7e10  name: bhkHingeLimitsConstraint::Create  // src: GUESS (confidence: medium) (allocates 0x20 bytes via MemoryManager, runs bhkRefObject ctor, sets vtables, returns object or null)
// sub_1410b7e10: TLS-tagged allocation of a bhkHingeLimitsConstraint (0x20 bytes), null if allocation fails.
// static
// body: MUDCRAB (leaves/EhContextCreateDerived6.cpp)
bhkHingeLimitsConstraint* bhkHingeLimitsConstraint::Create_1410b7e10() {
    SKD_FN(1410b7e10);
    AllocTagScope1410b7e10 tag(0x32);
    return (bhkHingeLimitsConstraint*)(new New1410b7e10);
}
