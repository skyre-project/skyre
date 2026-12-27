// BSMapBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMapBase.h
#include "types/MemoryManager.h"
#include <windows.h>
#include "types/BSMapBase.h"
#include "global_names.h"  // global names

// Opaque_140303f90_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140303f90_buffer;
extern "C" char DAT_1417fb400[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" char DAT_141824550[];
extern "C" char DAT_14182a598[];
namespace {
struct MapObj {
    void* vt;
    char pad[0x08];
    void* p;
};
}
extern "C" char DAT_14182a518[];
extern "C" char DAT_141831b60[];
extern "C" char DAT_141831be0[];
extern "C" char vtbl_141831be0[];
extern "C" char DAT_141908db8[];
extern "C" char DAT_141956c88[];
extern "C" char DAT_141985c60[];
extern "C" char DAT_141b3f040[];

// sub_1401edc50  name: BSMapBase::~BSMapBase  // src: GUESS (confidence: low) (resets vtable to DAT_1417fb400, frees the buffer at +0x10 via MemoryManager::Deallocate; class name )
// sub_1401edc50: BSMapBase-like dtor; sets vtable, frees a1[2] via MM if non-null.
void BSMapBase::Destruct_1401edc50() {
    SKD_FN(1401edc50);
    try {
        *(char**)this = BSMapBase_int_TEX_SWAP_Ptr_vftable;
        char* heapBuffer = (char*)this->buckets;  // src: GUESS (medium) (pointer at +0x10 freed by MM)
        if (heapBuffer) {
            // one-time init of the memory manager before the free
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(heapBuffer, false);  // MemoryManager::Deallocate
        }
    } catch (...) {
        throw;
    }
}

// sub_1401ede20  name: BSMapBase::~BSMapBase  // src: GUESS (confidence: medium) (resets vptr, frees held pointer at +0x10 via MemoryManager::Deallocate, flag bit 1 frees self 0x20 b)
// BSMapBase<int,TEX_SWAP*> dtor-like: set vptr, release held ptr via MM, optional sized free.
BSMapBase* BSMapBase::DeletingDtor_Int(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401ede20);
    *(char**)this = BSMapBase_int_TEX_SWAP_Ptr_vftable;
    void* heldPtr = this->buckets;  // src: GUESS (medium) (pointer released below)
    if (heldPtr) {
        // one-time init guard for the allocator before first use
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::Deallocate
        MemoryManager_Instance_cbuffer.Deallocate(heldPtr, false);
    }
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_1402d0c00  name: BSMapBase::~BSMapBase  // src: GUESS (confidence: medium) (resets vtable, frees the buckets pointer at +0x10 via MemoryManager::Deallocate, dtor-like shape)
// sub_1402d0c00: BSMapBase-derived dtor-like thunk; sets vtable, frees ptr at +0x10 via MM if non-null.
void** BSMapBase::Destruct_1402d0c00() {
    SKD_FN(1402d0c00);
    try {
        void** vtable = (void**)BSMapBase_BSPointerHandle_TESObjectREFR_BSUntypedPointerHandle_20_6_bool_vftable;  // src: GUESS (medium)
        (*(void**)this) = BSMapBase_BSPointerHandle_TESObjectREFR_BSUntypedPointerHandle_20_6_bool_vftable;  // vtable slot at +0x00
        void* heapPtr = ((void**)this)[2];  // src: GUESS (medium) (ptr at +0x10, freed below)
        if (heapPtr) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(heapPtr, false);
            return vtable;  // src: GUESS (low)
        }
        return vtable;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1402d3420  name: BSMapBase::~BSMapBase  // src: GUESS (confidence: medium) (resets vtable, frees buffer at +0x10 via MemoryManager::Deallocate, then conditionally frees self fl)
// sub_1402d3420: BSMapBase<BSPointerHandle<TESObjectREFR,...>,bool> scalar deleting dtor
BSMapBase* BSMapBase::DeletingDtor_TESObjectREFR_Bool(unsigned int deleteFlags /* src: GUESS (low) */) {
    SKD_FN(1402d3420);
    *(char**)this = BSMapBase_BSPointerHandle_TESObjectREFR_BSUntypedPointerHandle_20_6_bool_vftable;  // reset vtable before freeing storage
    char* buffer = (char*)this->buckets;  // src: GUESS (medium)
    if (buffer) {
        // one-time init guard for the memory manager
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(buffer, false);
    }
    // bit 0 set: deleting dtor also frees the object itself
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_140303f90  name: BSMapBase::~BSMapBase  // src: GUESS (confidence: medium) (resets vtable, frees the +0x10 buffer via MemoryManager::Deallocate if set)
// sub_140303f90: BSMapBase<unsigned,bool> dtor body - reset vtable, free +0x10 via MemoryManager if set
void** BSMapBase::Destruct_140303f90() {
    SKD_FN(140303f90);
    BSMapBase* self /* src: GUESS (high) */ = this;
    void** vtbl = (void**)BSMapBase_int_bool_vftable;  // src: GUESS (medium) vtable address written to +0x00
    try {
        (*(void**)self) = vtbl;
        Opaque_140303f90_buffer* buffer = (Opaque_140303f90_buffer*)self->buckets;  // src: GUESS (medium) owned allocation at +0x10
        if (buffer) {
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            MemoryManager_Instance_cbuffer.Deallocate(buffer, false);
        }
        return vtbl;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140303ff0  name: ~ClassDestructor_FreeHeapBlock  // src: GUESS (confidence: low) (sets vtable at self[0], frees self[2] via MemoryManager::Deallocate, teardown shape)
// Teardown: set vtable at +0; if +0x10 non-null, lazy-init MM guard and free it via MemoryManager.
void** BSMapBase::sub_140303ff0() {
    SKD_FN(140303ff0);
    void** vtable = (void**)BSMapBase_TESObjectREFR_Ptr_bool_vftable;  // src: GUESS (high) (stored into this[0] as vtable)
    try {
        *((void**)this) = vtable;
        void* heap = ((void**)this)[2];  // src: GUESS (medium) (+0x10 owned allocation, freed below)
        if (heap) {
            // Init-once guard for the MemoryManager instance before freeing.
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            MemoryManager_Instance_cbuffer.Deallocate(heap, false);
            return vtable;  // src: GUESS (low)
        }
        return vtable;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

namespace {
// what the scalar deleting destructor does with the buckets: the vtable is set on entry, the bucket array is released when the guard goes out of scope
struct BucketsGuard_140304230 {
    BSMapBase* owner;
    explicit BucketsGuard_140304230(BSMapBase* self) : owner(self) {
        *(void**)self = BSMapBase_int_bool_vftable;
    }
    ~BucketsGuard_140304230() throw(...) {
        void* buckets = owner->buckets;  // src: GUESS (medium)
        if (buckets) {
            if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(buckets, false);
        }
    }
};
}

// sub_140304230  name: BSMapBase::~BSMapBase  // src: GUESS (confidence: high) (resets vtable, frees bucket array via MemoryManager::Deallocate, conditionally frees self when flags)
// BSMapBase<unsigned int,bool> scalar deleting destructor: free buckets via MM, optionally delete self.
// body: MUDCRAB (unmapped/support/Obj304230.cpp)
BSMapBase* BSMapBase::DeletingDtor_UInt_Bool(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140304230);
    {
        BucketsGuard_140304230 guard(this);
    }
    // bit 0 set: scalar deleting destructor also frees the object itself
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

namespace {
// the block is released when this object goes out of scope; nothing may throw out of it
struct BlockRelease1403042c0 {
    void* block;
    explicit BlockRelease1403042c0(void* b) noexcept : block(b) {}
    ~BlockRelease1403042c0() noexcept { MemoryManager_Instance_cbuffer.Deallocate(block, false); }
};

// gives a block back to the memory manager: one-time init first, then the release object takes over the block
void FreeBlock_1403042c0(void* block) noexcept {
    if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BlockRelease1403042c0 release(block);
}
}

// sub_1403042c0  name: BSMapBase<TESObjectREFR*,bool>::~BSMapBase  // src: GUESS (confidence: medium) (scalar deleting dtor: resets vtbl, frees buffer, optional delete)
// BSMapBase<TESObjectREFR*,bool> scalar deleting dtor: reset vtbl, free buffer at +0x10, optional delete(this,0x20).
// body: MUDCRAB (unmapped/support/Obj3042c0.cpp)
BSMapBase* BSMapBase::DeletingDtor_TESObjectREFR(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1403042c0);
    try {
        *(void**)this = BSMapBase_TESObjectREFR_Ptr_bool_vftable;
        void* buffer = ((void**)this)[2];  // src: GUESS (medium) (buffer at +0x10)
        if (buffer)
            FreeBlock_1403042c0(buffer);
        if (flags & 1)
            operator_delete_sized(this, 0x20);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_14031f130  name: BSMapBase<BGSImpactData*,bool>::Reset  // src: GUESS (confidence: medium) (vtable reset plus node free via MemoryManager)
// Resets BSMapBase<BGSImpactData*,bool> vtable and frees held node via MM singleton if non-null.
void** BSMapBase::Reset() {
    SKD_FN(14031f130);
    try {
        void** vtbl = (void**)BSMapBase_BGSImpactData_Ptr_bool_vftable;  // src: GUESS (medium) (vtable address value returned to caller)
        *((void**)this) = BSMapBase_BGSImpactData_Ptr_bool_vftable;
        void* node = ((void**)this)[2];  // src: GUESS (medium) (held node pointer freed below)
        if (node) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(node, false);  // MemoryManager::Deallocate
        }
        return vtbl;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14031f190  name: BSMapBase::~BSMapBase  // src: GUESS (confidence: low) (resets vptr, frees the +0x10 buffer via MemoryManager::Deallocate if non-null; class identity unconf)
// sub_14031f190: BSMapBase-style dtor; set vptr, free +0x10 via MM if non-null.
void BSMapBase::Destruct_14031f190() {
    SKD_FN(14031f190);
    try {
        // reset vtable pointer
        *(void**)this = BSMapBase_BGSTextureSet_Ptr_bool_vftable;
        void* heapBlock = this->buckets;  // src: GUESS (medium) buffer pointer at +0x10, freed below
        if (heapBlock) {
            // one-time init of the memory manager before first use
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            // MemoryManager::Deallocate(heapBlock, false)
            MemoryManager_Instance_cbuffer.Deallocate(heapBlock, false);
        }
    } catch (...) {
        throw;
    }
}

namespace {
// the destructor body of the class: frees the buffer at +0x10 through the memory manager if set
struct DtorBody14031f480 {
    void* vt;
    unsigned char pad08[0x08];
    void* buffer;
    ~DtorBody14031f480() noexcept {
        void* memory = buffer;
        if (memory) {
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            MemoryManager_Instance_cbuffer.Deallocate(memory, false);
        }
    }
};
}

// sub_14031f480  name: BSMapBase<BGSImpactData*,bool>::~BSMapBase  // src: GUESS (confidence: medium) (scalar deleting dtor: frees buffer at +0x10, optional delete with flag bit 0)
// BSMapBase<BGSImpactData*,bool> scalar deleting dtor: reset vtable, free buffer at +0x10, optional delete(this,0x20).
// body: MUDCRAB (unmapped/support/Obj31f480.cpp)
BSMapBase* BSMapBase::DeletingDtor_BGSImpactData(unsigned int flag /* src: GUESS (medium) (bit 0 selects delete) */) noexcept {
    SKD_FN(14031f480);
    (*(void**)this) = BSMapBase_BGSImpactData_Ptr_bool_vftable;
    ((DtorBody14031f480*)this)->~DtorBody14031f480();
    if (flag & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_14031f510  name: BSMapBase::~BSMapBase  // src: GUESS (confidence: high) (stores vtable, frees buffer at +0x10 via MemoryManager::Deallocate, conditionally deletes self with )
// BSMapBase<BGSTextureSet*,bool> scalar deleting dtor: vptr store, free buffer at +0x10, optional sized delete.
BSMapBase* BSMapBase::DeletingDtor_BGSTextureSet(unsigned int shouldFree /* src: GUESS (medium) */) {
    SKD_FN(14031f510);
    (*(void**)this) = vtbl_141831be0;
    void* buffer = this->buckets;  // src: GUESS (high)
    if (buffer) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(buffer, false);
    }
    if (shouldFree & 1)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_14061e760  name: BSMapBase<TESGlobal*,bool>::~BSMapBase  // src: GUESS (confidence: medium) (sets BSMapBase vtable, then frees the buffer at offset 0x10 via MemoryManager::Deallocate)
// Sets vptr to BSMapBase<TESGlobal*,bool> vtable, and if a1[2] is non-null, ensures the mm once-init and frees it (unaligned).
void** BSMapBase::Destruct_TESGlobal() {
    SKD_FN(14061e760);
    void** vtable = (void**)BSMapBase_TESGlobal_Ptr_bool_vftable;  // src: GUESS (high) vtable address stored at offset 0
    try {
        *((void**)this) = vtable;
        void* buffer = ((void**)this)[2];  // src: GUESS (medium) pointer at offset 0x10, freed if set
        if (buffer) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(buffer, false);
        }
    } catch (...) {
        throw;
    }
    return vtable;  // src: GUESS (low)
}

namespace {
// the bucket array of the map; its destructor hands the array back to the memory manager
struct Buckets_14061e890 {
    void* vt;
    char pad[0x08];
    void* buckets;
    // gives a block back to the memory manager; the caller has checked that it is non-null
    static void Release_14061e890(void* memory) {
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(memory, false);
    }
    ~Buckets_14061e890() {
        if (void* memory = buckets) {
            Release_14061e890(memory);
        }
    }
};
}

// sub_14061e890  name: BSMapBase<TESGlobal*,bool>::~BSMapBase  // src: GUESS (confidence: high) (scalar deleting destructor, frees 0x20 bytes)
// BSMapBase<TESGlobal*,bool> scalar deleting destructor: free buckets via MM, optionally free this (0x20)
// body: MUDCRAB (unmapped/support/Obj61e890.cpp)
BSMapBase* BSMapBase::DeletingDtor_TESGlobal(unsigned int freeSelf /* src: GUESS (high) */) noexcept {
    SKD_FN(14061e890);
    *(void**)this = BSMapBase_TESGlobal_Ptr_bool_vftable;
    ((Buckets_14061e890*)this)->~Buckets_14061e890();
    if (freeSelf & 1)
        operator_delete_sized(this, 0x20u);
    return this;  // src: GUESS (low)
}

// sub_14086f000  name: BSMapBase::~BSMapBase  // src: GUESS (confidence: medium) (resets vtable at +0 then frees heap buffer at +0x10 via MemoryManager::Deallocate)
// sub_14086f000: sets BSMapBase vtable at +0; if +0x10 non-null, once-init (if needed) then release via mm singleton.
void BSMapBase::Destruct_14086f000() {
    SKD_FN(14086f000);
    try {
        *(void**)this = BSMapBase_int_CombatBehaviorThread_Ptr_vftable;
        void* buffer = this->buckets;  // src: GUESS (low) (heap pointer at +0x10, released below)
        if (buffer) {
            // one-time init of the memory manager singleton before release
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(buffer, false);  // MemoryManager::Deallocate
        }
    } catch (...) {
        throw;
    }
}

namespace {
// the block release of the destructor: lazy init of the memory manager, then Deallocate
void Free_14086f250(void* block) noexcept {
    if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(block, false);
}
// the destructor body of BSMapBase<uint, CombatBehaviorThread*>: frees the bucket array at +0x10
struct DtorBody_14086f250 {
    void* vtable;
    uint32_t bucketCount;
    unsigned char pad[4];
    void* buckets;
    ~DtorBody_14086f250() noexcept {
        if (void* memory = buckets)
            Free_14086f250(memory);
    }
};
}

// sub_14086f250  name: BSMapBase::~BSMapBase  // src: GUESS (confidence: high) (resets vtable, frees bucket array at +0x10 via MemoryManager::Deallocate, conditionally frees self w)
// sub_14086f250: BSMapBase<uint, CombatBehaviorThread*> dtor (optional delete of 0x20-byte object)
// body: MUDCRAB (unmapped/support/Obj86f250.cpp)
BSMapBase* BSMapBase::DeletingDtor_UInt_CombatBehaviorThread(unsigned int shouldFree /* src: GUESS (medium) */) noexcept {
    SKD_FN(14086f250);
    *(void**)this = BSMapBase_int_CombatBehaviorThread_Ptr_vftable;
    ((DtorBody_14086f250*)this)->~DtorBody_14086f250();
    // bit 0 of the argument: also free the object itself (0x20 bytes)
    if (shouldFree & 1)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_1409959e0  name: BSMapBase::~BSMapBase  // src: GUESS (confidence: medium) (resets vtable at offset 0, frees bucket array at offset 16 via MemoryManager::Deallocate)
// BSMapBase<uint,uint> dtor body: reset vtable, free bucket array via MemoryManager if non-null.
void** BSMapBase::Destruct_1409959e0() {
    SKD_FN(1409959e0);
    void** vtbl = (void**)BSMapBase_int_int_vftable;  // src: GUESS (medium) (vtable value written to offset 0)
    (*(void**)this) = BSMapBase_int_int_vftable;
    void* bucketArray = ((void**)this)[2];  // src: GUESS (medium) (bucket array pointer at offset 16)
    try {
        if (bucketArray) {
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            MemoryManager_Instance_cbuffer.Deallocate(bucketArray, false);
        }
    } catch (...) {
        throw;
    }
    return vtbl;  // src: GUESS (low)
}

namespace {
// the memory manager is set up on first use; the block goes back to it when the guard leaves scope
struct MMRelease140995dd0 {
    void* block;
    explicit MMRelease140995dd0(void* b) noexcept : block(b) {
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    ~MMRelease140995dd0() noexcept {
        MemoryManager_Instance_cbuffer.Deallocate(block, false);  // MemoryManager::Deallocate
    }
};
// the object's own storage is released with its size when the guard leaves scope
struct SizedFree140995dd0 {
    void* self;
    explicit SizedFree140995dd0(void* s) noexcept : self(s) {}
    ~SizedFree140995dd0() noexcept { operator_delete_sized(self, 0x20u); }
};
}

// sub_140995dd0  name: BSMapBase<unsigned int,unsigned int>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSMapBase@II@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSMapBase@II)
// body: MUDCRAB (unmapped/support/Obj995dd0.cpp)
BSMapBase* BSMapBase::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) noexcept {
    SKD_FN(140995dd0);
    (*(void**)this) = BSMapBase_int_int_vftable;
    void* buffer = this->buckets;  // src: GUESS (medium)
    if (buffer) {
        MMRelease140995dd0 release(buffer);
    }
    if (freeSelf & 1) {
        SizedFree140995dd0 self(this);
    }
    return this;  // src: GUESS (low)
}

// sub_141521a70  name: BSMapBase::~BSMapBase  // src: GUESS (confidence: low) (sets vtable, frees pointer at +0x10 via MemoryManager::Deallocate; class name inferred from the exis)
// sub_141521a70: BSMapBase-style dtor; sets vtable, frees owned ptr at +0x10 via MM singleton.
void BSMapBase::Destruct_141521a70() {
    SKD_FN(141521a70);
    try {
        *(void**)this = BSMapBase_BSFadeNode_Ptr_int_vftable;
        void* ownedPtr = this->buckets;  // src: GUESS (medium) (pointer at +0x10 that is freed in dtor)
        if (ownedPtr) {
            // one-time init of the MM singleton before the free
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            MemoryManager_Instance_cbuffer.Deallocate(ownedPtr, false);
        }
    } catch (...) {
        throw;
    }
}

namespace {
// Gives a block back to the memory manager; the one-time init guard runs first.
void Free_141521d20(void* block) noexcept {
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(block, false);
}
}

// sub_141521d20  name: BSMapBase::~BSMapBase  // src: GUESS (confidence: high) (scalar deleting dtor: resets vtable, frees held buffer via MemoryManager::Deallocate, frees self whe)
// sub_141521d20: scalar deleting dtor for BSMapBase<BSFadeNode const*,unsigned>; releases held ptr, frees this if a2&1.
// body: MUDCRAB (unmapped/support/Obj1521d20.cpp)
BSMapBase* BSMapBase::DeletingDtor_BSFadeNode(unsigned int deleteFlags /* src: GUESS (high) (a2 & 1 gates the free) */) noexcept {
    SKD_FN(141521d20);
    // reset vtable to the base class before releasing the held buffer
    *(char**)this = BSMapBase_BSFadeNode_Ptr_int_vftable;
    void* heldBuffer = this->buckets;  // src: GUESS (medium) (released via MemoryManager below)
    if (heldBuffer)
        Free_141521d20(heldBuffer);
    // bit 0 requests the deleting behaviour: free this object (size 0x20)
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}
