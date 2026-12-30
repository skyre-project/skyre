// NiTMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTMap.h
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/NiTMap.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1402dca60_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402dca60_self {
    unsigned char _pad_0[0x10];
    char* unk10;                        // 10
    char* unk18;                        // 18
    char* unk20;                        // 20
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_1402dca60_self) == 0x30, "Struct_1402dca60_self layout");
}

namespace {
// Struct_1402dc8c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402dc8c0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402dc8c0_self) == 0x18, "Struct_1402dc8c0_self layout");
}

namespace {
// Struct_1402dcb90_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402dcb90_record {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_1402dcb90_record) == 0x30, "Struct_1402dcb90_record layout");
}
extern "C" void NiTMapBase_RemoveAll_dcf20(void* self) throw(...);  // 1402dcf20
extern "C" void crt_NiFree(const char* a) throw(...);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
extern "C" char DAT_141825138[];
extern "C" char DAT_1418250f8[];
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void QueuedAttachRecord_dtor(void* self);  // 1402dc4a0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// sub_1402dc8c0  name: NiTMap<NiAVObject*,QUEUED_ATTACH>::~NiTMap  // src: GUESS (confidence: medium) (scalar deleting dtor; resets two vtables, runs base dtor twice, frees buffer at +0x10, conditionally)
// sub_1402dc8c0: NiTMap<NiAVObject*,QUEUED_ATTACH> scalar deleting dtor (frees this if flag&1).
#include "call_noexcept.h"

NiTMap* NiTMap::DeletingDtor_NiAVObject(unsigned int flag /* src: GUESS (medium) (bit 0 gates the free) */) {
    SKD_FN(1402dc8c0);
    Struct_1402dc8c0_self* self = (Struct_1402dc8c0_self*)this;
    // Vtable pointers are set per base class before each base dtor runs.
    self->vtbl = NiTMap_NiAVObject_Ptr_QUEUED_ATTACH_vftable;
    CallNoexcept(NiTMapBase_RemoveAll_dcf20, self);
    self->vtbl = NiTMapBase_Ptr_QUEUED_ATTACH_vftable;
    CallNoexcept(NiTMapBase_RemoveAll_dcf20, self);
    CallNoexcept(crt_NiFree, self->buckets);
    // Scalar deleting dtor: free the 0x20-byte object when bit 0 of flag is set.
    if ((flag & 1) != 0)
        CallNoexcept(operator_delete_sized, self, 0x20);
    return (NiTMap*)self;
}

// sub_1402dca60  name: NiTMap<NiAVObject *,`anonymous namespace'::QUEUED_ATTACH>::DeleteItem  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of NiTMapBase<DFALL<NiTMapItem<NiAVObject *,`anonymous namespace'::QUEUED_ATTACH> >,NiAVObject *,`anonymous namespace'::QUEUED_ATTACH>; the LE vtables of the classes with this slot have it there)
// Releases three refcounted members of a2, clears flag, then calls dtor helper and sized delete.
void NiTMap::DeleteItem(char* self /* src: GUESS (medium) */) {
    SKD_FN(1402dca60);
    (void)((void*)this);
    try {
        // Each slot is cleared before the refcount drops; the last ref releases via vtable slot 1.
        NiRefObject* refA = (NiRefObject*)((Struct_1402dca60_self*)self)->unk10;  // src: GUESS (medium)
        if (refA) {
            ((Struct_1402dca60_self*)self)->unk10 = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&refA->_refCount, -1) == 1)
                refA->DeleteThis();
        }
        NiRefObject* refB = (NiRefObject*)((Struct_1402dca60_self*)self)->unk18;  // src: GUESS (medium)
        if (refB) {
            ((Struct_1402dca60_self*)self)->unk18 = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&refB->_refCount, -1) == 1)
                refB->DeleteThis();
        }
        NiRefObject* refC = (NiRefObject*)((Struct_1402dca60_self*)self)->unk20;  // src: GUESS (medium)
        if (refC) {
            ((Struct_1402dca60_self*)self)->unk20 = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&refC->_refCount, -1) == 1)
                refC->DeleteThis();
        }
        ((Struct_1402dca60_self*)self)->unk28 = 0;
        if (self) {
            QueuedAttachRecord_dtor((char*)&((Struct_1402dca60_self*)self)->unk10);
            ((void (*)(void*, unsigned long long))operator_delete_sized)(self, 0x30);
        }
    } catch (...) {
        throw;
    }
}

// sub_1402dcb90  name: NiTMap<NiAVObject *,`anonymous namespace'::QUEUED_ATTACH>::NewItem  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of NiTMapBase<DFALL<NiTMapItem<NiAVObject *,`anonymous namespace'::QUEUED_ATTACH> >,NiAVObject *,`anonymous namespace'::QUEUED_ATTACH>; the LE vtables of the classes with this slot have it there)
// sub_1402dcb90: once-guarded MM allocate of 0x30-byte record, init fields, return ptr or null
void* NiTMap::NewItem_NiAVObject_QUEUED_ATTACH() {
    SKD_FN(1402dcb90);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1402dcb90_record* record = (Struct_1402dcb90_record*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium) 0x30-byte record from MM
    if (!record)
        return 0;
    record->unk10 = 0;
    record->unk18 = 0;
    record->unk20 = 0;
    record->unk28 = 1;  // flag byte set on new record
    return record;  // src: GUESS (low)
}
