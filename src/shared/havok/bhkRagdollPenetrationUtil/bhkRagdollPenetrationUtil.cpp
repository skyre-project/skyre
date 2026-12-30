// bhkRagdollPenetrationUtil: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkRagdollPenetrationUtil.h
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/bhkRagdollPenetrationUtil.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14105e7b0_holder10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105e7b0_holder10 {
    void* buffer;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14105e7b0_holder10) == 0x18, "Struct_14105e7b0_holder10 layout");
}

// Opaque_141060190_refA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141060190_refA;

// Opaque_141060190_refB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141060190_refB;

namespace {
// Struct_141060190_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141060190_entry {
    unsigned char _pad_0[0x8];
    void* refA;                        // 08  src: GUESS (low)
    void* unk10;                        // 10
    void* refB;                        // 18  src: GUESS (low)
    char* constrainedSystem;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141060190_entry) == 0x28, "Struct_141060190_entry layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_141a7ebe8[];
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" char bhkRagdollPenetrationUtil_CastRay(void*, void*, void*, void*);  // 141062060
namespace {
struct Blk {
    __m128 a;
    __m128 b;
    unsigned char flag;
    unsigned int dw;
};
}
struct RefObj;
extern "C" unsigned DAT_14369a278;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void bhkRagdollPenetrationUtil_ConstrainedSystem_dtor(char** arr);  // 1410616b0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope() {
        unsigned long long teb = __readgsqword(0x58);
        char* base = ((char**)teb)[g_tls_index];
        p = (unsigned*)(base + 0x768);
        old = *p;
        *p = 0x36;
    }
    ~TagScope() { *p = old; }
};
}
extern "C" char vtbl_141a7ebd0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void bhkRagdollPenetrationUtil_Clear(char* self);  // 141060190
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void crt_global_delete(__int64 aw1);  // 141177a80
namespace {
struct BaseInterface {
    void* vftable;
    __forceinline ~BaseInterface() {
        vftable = vtbl_141a7ebd0;
    }
};

struct Sub10 {
    void* ptr;
    uint64_t pad;
    __forceinline ~Sub10() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct Sub20 {
    uint32_t val;
    __forceinline ~Sub20() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct RagdollPenetrationUtil : BaseInterface {
    uint64_t field_8;
    Sub10 sub10;
    Sub20 sub20;
    char pad[0x24];

    __forceinline ~RagdollPenetrationUtil() {
        vftable = vtbl_141a7ebe8;
        bhkRagdollPenetrationUtil_Clear((char*)this);
        if (sub10.ptr) {
            BSTArrayHeapAllocator_Deallocate(&sub10.ptr);
            sub20.val = 0;
        }
    }
};
}

// sub_14105e7b0  name: bhkRagdollPenetrationUtil::bhkRagdollPenetrationUtil  // src: FO4_PDB (bhkRagdollPenetrationUtil::bhkRagdollPenetrationUtil, vtref sim 0.70)
// sub_14105e7b0: constructor -- sets vtable vtbl_141a7ebe8, zero-inits the holders at +0x10/+0x20 and fields
// +0x28/+0x30/+0x3c/+0x40, then (under alloc tag 0x36) frees the +0x10 holder's buffer if any and clears +0x30.
bhkRagdollPenetrationUtil* bhkRagdollPenetrationUtil::Construct() {
    SKD_FN(14105e7b0);
    this->_refCount = 0;
    *(char**)this = vtbl_141a7ebe8;
    Struct_14105e7b0_holder10* holder10 = (Struct_14105e7b0_holder10*)&this->activeSystems;  // src: GUESS (medium) first holder, at +0x10
    BSTArrayHeapAllocator_ctor((char*)holder10);
    BSTArrayBase_ctor((char*)&holder10->count);
    this->detectionTimerStartTime = 0;
    this->detectionTimerTargetTime = 0;
    this->initAttempts = 0;
    this->attemptToInitializeNextUpdate = 0;
    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium) alloc tag saved across the free
    core1_tlsAllocTag = 0x36;
    if (holder10->buffer) {
        BSTArrayHeapAllocator_Deallocate((void**)holder10);
        holder10->count = 0;
    }
    this->detectionTimerTargetTime = 0;
    core1_tlsAllocTag = savedTag;
    return this;  // src: GUESS (low)
}

// sub_1410600b0  name: bhkRagdollPenetrationUtil::castRay  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of hkaRagdollRaycastInterface; the LE vtable of the same class and base has the same number of slots (2) and this function there)
// sub_1410600b0: builds a 0x28 arg block from *a4/*a5, calls sub_141062060 (retry swapped on fail), stores bool to *a2; returns a2.
char* bhkRagdollPenetrationUtil::castRay(char* out /* src: GUESS (medium) */, char* target /* src: GUESS (low) */, const float* posA /* src: GUESS (low) */, const float* posB /* src: GUESS (low) */, void* rayFilterA /* src: GUESS (low) */, void* rayFilterB /* src: GUESS (low) */) {
    SKD_FN(1410600b0);
    if (target) {
        int id = this->group;  // stored in the high half of the flags dword (src: GUESS (low))
        __m128 firstPair = _mm_loadu_ps(posA);  // src: GUESS (low)
        Blk argBlk;  // src: GUESS (low)
        argBlk.flag = 0;
        argBlk.dw = (id << 16) | 0x20;
        argBlk.a = firstPair;
        argBlk.b = _mm_loadu_ps(posB);
        char result = bhkRagdollPenetrationUtil_CastRay(target, &argBlk, rayFilterA, rayFilterB);  // src: GUESS (low)
        if (!result) {
            // retry with the two vectors swapped
            argBlk.a = _mm_loadu_ps(posB);
            argBlk.b = _mm_loadu_ps(posA);
            result = bhkRagdollPenetrationUtil_CastRay(target, &argBlk, rayFilterA, rayFilterB);  // src: GUESS (low)
        }
        *out = result;
        return out;  // src: GUESS (low)
    }
    *out = 0;
    return out;  // src: GUESS (low)
}

// sub_141060190  name: bhkRagdollPenetrationUtil::Clear  // src: LE_MAP (?Clear@bhkRagdollPenetrationUtil@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Teardown: releases each entry's refs/vtable object, frees it, clears the array, under a TLS tag scope.
void bhkRagdollPenetrationUtil::Clear() {
    SKD_FN(141060190);
    TagScope tag;
    for (unsigned i = 0; i < this->activeSystems.size; i++) {
        Struct_141060190_entry* entry = (Struct_141060190_entry*)((char**)this->activeSystems.data)[i];  // src: GUESS (medium)
        if (!entry)
            continue;
        unsigned savedTag = *tag.p;  // src: GUESS (medium) (tag value saved before entry release)
        *tag.p = 0x36;
        Opaque_141060190_refA* refA = (Opaque_141060190_refA*)entry->refA;  // src: GUESS (medium)
        if (refA)
            hkReferencedObject_RemoveReference((RefObj*)refA);
        Opaque_141060190_refB* refB = (Opaque_141060190_refB*)entry->refB;  // src: GUESS (medium)
        if (refB)
            hkReferencedObject_RemoveReference((RefObj*)refB);
        void** obj = (void**)entry->unk10;  // src: GUESS (medium)
        if (obj)
            ((PolymorphicObject*)obj)->DeletingDtor(1);
        *tag.p = savedTag;
        bhkRagdollPenetrationUtil_ConstrainedSystem_dtor(&entry->constrainedSystem);
        operator_delete_sized(entry, 0x38);
    }
    if (this->activeSystems.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->activeSystems);
        this->activeSystems.size = 0;
    }
    *(void**)&this->detectionTimerTargetTime = 0;
}

// sub_141061a80  name: bhkRagdollPenetrationUtil::`scalar deleting destructor'  // src: FO4_PDB (bhkRagdollPenetrationUtil::`scalar deleting destructor', vtable sim 0.67)
// Reconstructs sub_141061a80 (RVA 0x1061a80)
bhkRagdollPenetrationUtil* bhkRagdollPenetrationUtil::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141061a80);
    RagdollPenetrationUtil* self /* src: GUESS (high) */ = (RagdollPenetrationUtil*)this;
    self->RagdollPenetrationUtil::~RagdollPenetrationUtil();
    // bit 0: free the object; bit 2: use the aligned-free path via sub_141177a80
    if (flags & 1) {
        if (flags & 4) {
            crt_global_delete((__int64)self);  // src: GUESS (low)
        } else {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(self, true);  // src: GUESS (low)
        }
    }
    return (bhkRagdollPenetrationUtil*)self;  // src: GUESS (low)
}
