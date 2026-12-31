// ExtraAttachedArrows3D: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraAttachedArrows3D.h
#include "mem_context.h"
#include "types/NiRefObject.h"
#include "ref_release.h"
#include "types/ExtraAttachedArrows3D.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSExtraData.h"
#include "mem_tag_aligned_stl_free.h"
#include "types/BGSProjectile.h"
#include "types/BSFadeNode.h"
#include <stdint.h>
#include "types/NiNode.h"
#include "global_names.h"  // global names

namespace {
// Struct_14018a010_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14018a010_data_el {
    unsigned char item[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14018a010_data_el) == 0x18, "Struct_14018a010_data_el layout");
}

// Opaque_140189ea0_e: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140189ea0_e;

namespace {
// Struct_14017b0d0_arrHdr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14017b0d0_arrHdr {
    void* elems;                        // 00  src: GUESS (low)
    unsigned int capacity;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14017b0d0_arrHdr) == 0x18, "Struct_14017b0d0_arrHdr layout");
}
extern "C" char DAT_1417ea658[];
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" void sub_14017e460(char* arr, unsigned count, unsigned n);
extern "C" void ReleaseRefCountedRange_7e7e0(char* arr, unsigned count, unsigned n);  // 14017e7e0
extern "C" {
char TaskQueueInterface_ShouldUseTaskQueue();  // "deferred cleanup active?" check
void TaskQueueInterface_QueueNodeDetach(void* singleton, void* node);  // deferred cleanup
void BSTArrayHeapAllocator_Deallocate(void* arr);  // array clear
void BSTArrayBase_dtor_e0ca0(void* sizeField);  // array shrink/reset
void BSTArrayHeapAllocator_dtor(void* arr);  // array free
extern char DAT_1417ea658[];  // ExtraAttachedArrows3D vftable
extern char DAT_1417e5f20[];  // BSExtraData vftable
extern void* DAT_143242650;
}
struct NiRef {
    void** vt;
    volatile long rc;
};
typedef void (*DelFn)(void*);
static __forceinline void ReleaseRef(NiRef* o) {
    refs::Release((NiRefObject*)o);
}
extern "C" unsigned char ExtraAttachedArrows3D_DataItem_ReplaceWith(void* p, void*, void*);  // 14018a750
namespace {
struct Elem {
    uint64_t a;
    uint64_t b;
    uint64_t c;
};

struct Container {
    char pad0[0x10];
    Elem* data;
    char pad18[0x8];
    uint32_t size;
};
}
struct NiAVObject;
namespace {
// Struct_14018a6f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14018a6f0_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14018a6f0_self) == 0x28, "Struct_14018a6f0_self layout");
}
extern "C" void ExtraAttachedArrows3D_DataItem_FinishLoadGame(void* elem, NiAVObject* arg);

// sub_14017b0d0  name: ExtraAttachedArrows3D::~ExtraAttachedArrows3D  // src: LE_MAP (??1ExtraAttachedArrows3D@@UAE@XZ, matched by the vtables it references: ExtraAttachedArrows3D)
// Constructs ExtraAttachedArrows3D-style object at obj and resizes its 0x18-stride element array to count entries.
ExtraAttachedArrows3D* ExtraAttachedArrows3D::DeletingDtor_14017b0d0(unsigned count /* src: GUESS (medium) */) {
    SKD_FN(14017b0d0);
    try {
        volatile long** elems;  // src: GUESS (medium)
        unsigned totalCount;  // src: GUESS (low)
        unsigned remaining;  // src: GUESS (medium)
        NiRefObject* elem;  // src: GUESS (medium)
        unsigned oldCount;  // src: GUESS (medium)
        unsigned capacity;  // src: GUESS (medium)
        bool grown;  // src: GUESS (medium)
        Struct_14017b0d0_arrHdr* arrHdr;  // src: GUESS (medium)

        this->next = nullptr;
        *(char**)this = ExtraAttachedArrows3D_vftable;
        arrHdr = (Struct_14017b0d0_arrHdr*)&this->data;
        BSTArrayHeapAllocator_ctor((char*)arrHdr);
        BSTArrayBase_ctor((char*)&arrHdr->count);
        *(unsigned int*)&this->nextStorage = 0;
        if (!count) {
            // Count 0: release every held element reference before resetting.
            elems = (volatile long**)arrHdr->elems;
            if (arrHdr->elems) {
                totalCount = arrHdr->count;
                if (totalCount) {
                    remaining = totalCount;
                    do {
                        elem = (NiRefObject*)*elems;
                        if (elem && _InterlockedExchangeAdd((long*)&elem->_refCount, -1) == 1)
                            elem->DeleteThis();
                        elems += 3;
                        --remaining;
                    } while (remaining);
                }
            }
            goto L18;
        }
        oldCount = arrHdr->count;
        if (count == oldCount)
            goto L18;
        capacity = arrHdr->capacity;
        if (count <= capacity) {
            if (count < oldCount) {
                ReleaseRefCountedRange_7e7e0((char*)arrHdr, count, oldCount - count);
                goto L18;
            }
            goto L17;
        }
        if (capacity)
            grown = BSTArrayHeapAllocator_Reallocate((void**)arrHdr, count, oldCount, 0, 0, 0x18);
        else
            grown = BSTArrayHeapAllocator_Allocate((void**)arrHdr, count, 0x18);
        if (grown) {
            oldCount = arrHdr->count;
        L17:
            sub_14017e460((char*)arrHdr, oldCount, count - oldCount);
        L18:
            arrHdr->count = count;
            return this;  // src: GUESS (low)
        }
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14017c330  name: ExtraAttachedArrows3D::~ExtraAttachedArrows3D  // src: COMMONLIB (vtable slot 0x0: ~ExtraAttachedArrows3D() override)
// sub_14017c330: run sub_140189ea0 on self; if flags&1, release self (size 0x30); return self.
char* ExtraAttachedArrows3D::DeletingDtor_14017c330(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017c330);
    ExtraAttachedArrows3D* self = this;
    self->Destruct();
    if (flags & 1)
        operator_delete_sized(self, 0x30);
    return (char*)self;
}

// sub_140189ea0  name: ExtraAttachedArrows3D::~ExtraAttachedArrows3D  // src: EXE (stores the vtables ExtraAttachedArrows3D -> BSExtraData into its object in this order (RTTI))
// sub_140189ea0 -- ExtraAttachedArrows3D destructor body: restore the vftable chain, detach every attached
// arrow (array at +0x10, count at +0x20, 0x18-byte entries {NiPointer node, f1, f2}) under TLS alloc-tag 0x61 --
// calling the node's cleanup (vcall +0x1c0 on its +0x30 owner, or sub_140667ad0 on the global when the shared
// check passes), dropping the node reference (interlocked -1, delete via vtable slot 1 on the last one) and
// clearing the entry -- then release the remaining references, free the array storage and fall back to the
// BSExtraData vftable.
void ExtraAttachedArrows3D::Destruct() {
    SKD_FN(140189ea0);
    (*(void**)this) = ExtraAttachedArrows3D_vftable;
    unsigned i = 0;  // src: GUESS (medium)
    try {
        if (FLD<unsigned>(this, 0x20) != 0) {
            unsigned saved = tls_memContext;  // src: GUESS (medium)
            do {
                Opaque_140189ea0_e* e = (Opaque_140189ea0_e*)(FLD<char*>(this, 0x10) + (unsigned long long)i * 0x18);  // src: GUESS (medium)
                tls_memContext = MC_GAME_EXTRADATA;
                NiRef* node = FLD<NiRef*>(e, 0);  // src: GUESS (medium)
                if (node != 0 && FLD<void*>(node, 0x30) != 0) {
                    char deferred = TaskQueueInterface_ShouldUseTaskQueue();  // src: GUESS (medium)
                    if (deferred == 0) {
                        void* owner = FLD<void*>(FLD<char*>(e, 0), 0x30);  // src: GUESS (medium)
                        (*(void (**)(void*, void*))(*(char**)owner + 0x1c0))(owner, FLD<char*>(e, 0));
                    } else {
                        TaskQueueInterface_QueueNodeDetach(TaskQueueInterface_pInstance, node);  // retail 0x140189f29: rdx = the node (addref'd, queued)
                    }
                }
                NiRef* ref = FLD<NiRef*>(e, 0);  // src: GUESS (medium)
                if (ref != 0) {
                    FLD<NiRef*>(e, 0) = 0;
                    ReleaseRef(ref);
                }
                FLD<unsigned long long>(e, 8) = 0;
                FLD<unsigned long long>(e, 0x10) = 0;
                tls_memContext = saved;
                i++;
            } while (i < FLD<unsigned>(this, 0x20));
        }
    } catch (...) { throw; }
    char* it = FLD<char*>(this, 0x10);  // src: GUESS (medium)
    unsigned* count = (unsigned*)((char*)this + 0x20);  // src: GUESS (medium)
    if (it != 0) {
        if (*count != 0) {
            unsigned long long left = *count;  // src: GUESS (medium)
            do {
                NiRef* ref = *(NiRef**)it;  // src: GUESS (medium)
                if (ref != 0)
                    ReleaseRef(ref);
                it += 0x18;
            } while (--left != 0);
        }
        BSTArrayHeapAllocator_Deallocate((char*)this + 0x10);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
    BSTArrayHeapAllocator_dtor((char*)this + 0x10);
    (*(void**)this) = BSExtraData_vftable;
}

// sub_14018a010  name: ExtraAttachedArrows3D::Add  // src: FO4_PDB (order: between 140189870 and 14018c200; same size, bytes alike, no other candidate close; FO4 size 76, here 76)
// sub_14018a010: advance ring-buffer indices (+0x28 primary, +0x2a secondary) with wrap at +0x20.
unsigned int ExtraAttachedArrows3D::Add(BSFadeNode* ctxNode /* src: GUESS (low) forwarded to sub_14018a750 */, BGSProjectile* proj /* src: GUESS (low) forwarded to sub_14018a750 */) {
    SKD_FN(14018a010);
    if (ExtraAttachedArrows3D_DataItem_ReplaceWith(((Struct_14018a010_data_el*)this->data.data)[this->nextStorage].item, ctxNode, proj)) {
        if (++this->oldestStorage == this->data.size)
            this->oldestStorage = 0;
    }
    unsigned int result = ++this->nextStorage;  // src: GUESS (high) return value of the advance
    if (result == this->data.size)
        this->nextStorage = 0;
    return result;
}

// sub_14018b090  name: ExtraAttachedArrows3D::IsNotEqual  // src: COMMONLIB (vtable slot 0x2: bool IsNotEqual(const BSExtraData* a_rhs) const override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14018b090: inequality comparison of two 24-byte-element arrays
bool ExtraAttachedArrows3D::IsNotEqual(BSExtraData* a2__p) {
    SKD_FN(14018b090);
    const ExtraAttachedArrows3D* lhs = this;
    const Container* rhs = (const Container*)a2__p;
    uint32_t n = lhs->data.size;
    bool eq = false;
    if (rhs->size == n) {
        uint32_t i = 0;
        eq = true;
        if (n != 0) {
            do {
                if (!eq)
                    break;
                const Elem* rhsElem = &rhs->data[i];
                const Elem* lhsElem = &((Elem* const)lhs->data.data)[i];
                bool item_eq = (lhsElem->a == rhsElem->a && lhsElem->b == rhsElem->b);
                ++i;
                eq = item_eq ? eq : false;
            } while (i < n);
        }
    }
    return !eq;
}

// sub_14018a6f0  name: ExtraAttachedArrows3D::FinishLoadGame  // src: FO4_PDB (?FinishLoadGame@ExtraAttachedArrows3D@@QEAAXPEAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 20.6, gap 15.3)
// sub_14018a6f0 -- for each 0x18-byte element of the array at self+0x10 (count at +0x20): sub_14018adb0(elem, arg).
void ExtraAttachedArrows3D::FinishLoadGame(NiNode* arg) {
    SKD_FN(14018a6f0);
    // Array of 0x18-byte elements; nothing to do when the count is zero.
    if (this->data.size != 0) {
        char* elem_it = (char*)this->data.data;  // src: GUESS (high) first element of array at +0x10
        char* elem_end = elem_it + (unsigned long long)(this->data.size) * 0x18;  // src: GUESS (high) one past last element
        for (; elem_it != elem_end; elem_it += 0x18) {
            ExtraAttachedArrows3D_DataItem_FinishLoadGame(elem_it, arg);
        }
    }
}
