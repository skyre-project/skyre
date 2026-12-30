// NiTMapBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTMapBase.h
#include "types/NiTMapBase.h"
#include "types/BSFadeNode.h"
#include "global_names.h"  // global names

namespace {
// Struct_1402dd2a0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402dd2a0_owner {
    unsigned char _pad_0[0x8];
    void* key;                        // 08  src: GUESS (medium)
    char* record;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1402dd2a0_owner) == 0x18, "Struct_1402dd2a0_owner layout");
}

namespace {
// Struct_1402dc930_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402dc930_self {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402dc930_self) == 0x18, "Struct_1402dc930_self layout");
}
extern "C" char DAT_1418250f8[];
extern "C" void NiTMapBase_RemoveAll_dcf20(char* self /* src: GUESS (medium) */);  // 1402dcf20
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void QueuedAttachRecord_dtor(char** self);  // 1402dc4a0
extern "C" char** QueuedAttachRecord_assign(char** s, char** o);  // 1402dc530

// sub_1402dc930  name: QueuedAttachMap::~QueuedAttachMap  // src: GUESS (confidence: low) (sets vtable, calls base dtor, frees member at +0x10, conditionally frees self scalar deleting dtor)
// sub_1402dc930: NiTMapBase QUEUED_ATTACH scalar deleting dtor (vtable set, base dtor, free member, optional free this)
NiTMapBase* NiTMapBase::Destruct_1402dc930(char flags /* src: GUESS (low) */) {
    SKD_FN(1402dc930);
    Struct_1402dc930_self* self /* src: GUESS (medium) */ = (Struct_1402dc930_self*)this;
    self->vtbl = NiTMapBase_Ptr_QUEUED_ATTACH_vftable;
    NiTMapBase_RemoveAll_dcf20((char*)self);
    crt_NiFree(self->buckets);
    // bit 0 of the scalar-deleting flags: free the object itself
    if (flags & 1)
        operator_delete_sized(self, 0x20);
    return (NiTMapBase*)self;
}

// sub_1402dd2a0  name: NiTMapBase<DFALL<NiTMapItem<NiAVObject *,`anonymous namespace'::QUEUED_ATTACH> >,NiAVObject *,`anonymous namespace'::QUEUED_ATTACH>::SetValue  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of NiTMapBase<DFALL<NiTMapItem<NiAVObject *,`anonymous namespace'::QUEUED_ATTACH> >,NiAVObject *,`anonymous namespace'::QUEUED_ATTACH>; the LE vtables of the classes with this slot have it there)
// sub_1402dd2a0: store a3 at a2+8, call sub_1402dc530(a2+0x10,a4) under EH frame, tail-call sub_1402dc4a0(a4).
void NiTMapBase::SetValue(char** owner /* src: GUESS (medium) */, BSFadeNode* value /* src: GUESS (medium) */, char** other /* src: GUESS (medium) */) {
    SKD_FN(1402dd2a0);
    try {
        // owner+8 holds the stored value; owner+0x10 is a subobject passed to sub_1402dc530
        ((Struct_1402dd2a0_owner*)owner)->key = value;
        QueuedAttachRecord_assign(&((Struct_1402dd2a0_owner*)owner)->record, other);
    } catch (...) {
        throw;
    }
    QueuedAttachRecord_dtor(other);
}
