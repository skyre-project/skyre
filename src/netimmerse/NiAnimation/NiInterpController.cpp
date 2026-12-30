// NiInterpController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiInterpController.h
#include "types/NiInterpController.h"
#include "types/NiTimeController.h"
#include "skd_ints.h"
#include "types/NiAVObject.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a531a0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_140f5f870_altNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5f870_altNode {
    unsigned char _pad_0[0x120];
    unsigned char attachedObjects[0x8];  // 120  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140f5f870_altNode) == 0x128, "Struct_140f5f870_altNode layout");
}
namespace {
// Struct_140f5f870_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f5f870_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f5f870_unk00) == 0x40, "Struct_140f5f870_unk00 layout");
}
namespace {
// Struct_140f5f870_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5f870_rtti {
    unsigned char _pad_0[0x8];
    Struct_140f5f870_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f5f870_rtti) == 0x10, "Struct_140f5f870_rtti layout");
}
namespace {
// Struct_140f5f870_rtti2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5f870_rtti2 {
    unsigned char _pad_0[0x8];
    Struct_140f5f870_rtti2* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f5f870_rtti2) == 0x10, "Struct_140f5f870_rtti2 layout");
}
// Opaque_140f5f870_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f5f870_child;
namespace {
// Struct_140f5f870_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f5f870_self {
    Struct_140f5f870_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* controllers;  // 18  src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_140f5f870_self) == 0x20, "Struct_140f5f870_self layout");
}
namespace {
// Struct_140f5f870_parent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f5f870_parent {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short retval;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140f5f870_parent) == 0x128, "Struct_140f5f870_parent layout");
}
extern "C" char DAT_14331ddd8[];
extern "C" __int64 NiInterpController_GuaranteeTimeRange(Struct_140f5f870_self* self /* src: GUESS (medium) */, float timeStep /* src: GUESS (low) */, float scale /* src: GUESS (low) */);
extern "C" long long NiTimeController_CopyMembers(void*, void*, void*);  // 140ef7cf0

// sub_140f5fa00  name: NiInterpController::NiInterpController  // src: LE_MAP (??0NiInterpController@@IAE@XZ, matched by the vtables it references: NiInterpController)
NiInterpController* NiInterpController::Construct() {
    SKD_FN(140f5fa00);
    // run the NiTimeController base constructor first
    this->NiTimeController::Construct();
    // install this class's vtable over the base's
    *(void**)this = NiInterpController_vftable;
    // clear flag bit 0x20 at +0x10
    this->flags &= (unsigned short)~0x20u;
    return this;
}

// sub_140f5fa30  name: NiInterpController::~NiInterpController  // src: COMMONLIB (vtable slot 0x0: ~NiInterpController() override)
// sub_140f5fa30: scalar deleting dtor (base dtor, then sized delete(0x48) if flag bit 0)
NiInterpController* NiInterpController::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140f5fa30);
    this->dtor();
    // bit 0 of flags = free the object after the base dtor (0x48 bytes)
    if (flags & 1)
        operator_delete_sized(this, 0x48);
    return this;
}

// sub_140f5f840  name: NiInterpController::ResetTimeExtrema  // src: COMMONLIB (vtable slot 0x35: virtual void ResetTimeExtrema())
// sub_140f5f840: clear the two dwords at +0x1c unless flag bit 5 of +0x10 is set
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
void NiInterpController::ResetTimeExtrema() {
    SKD_FN(140f5f840);  // src: GUESS (confidence: medium) (read off the code: this -> NiInterpController)
    if (!(((unsigned char)this->flags >> 5) & 1))
        *(u64*)&this->loKeyTime = 0;
}

// sub_140f5f870  name: NiInterpController::GuaranteeTimeRange  // src: FO4_PDB (NiInterpController::GuaranteeTimeRange, Diaphora partial match (Local affinity, ratio 0.766), agrees with candidate rank 1)
// Recursive walk: per-node vfunc hooks over the +0x18 chain and +0x120 slots, then recurse into +0x118 children.
// static
__int64 NiInterpController::GuaranteeTimeRange_140f5f870(void* self__p, float timeStep /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    SKD_FN(140f5f870);
    Struct_140f5f870_self* self /* src: GUESS (medium) */ = (Struct_140f5f870_self*)self__p;
    NiInterpController* entry = (NiInterpController*)self->controllers;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    for (; entry; entry = (NiInterpController*)entry->next) {
        Struct_140f5f870_rtti* rtti = (Struct_140f5f870_rtti*)((char* (*)(void*))(*(NiInterpController_vtbl**)entry)->GetRTTI)(entry);  // src: GUESS (low)
        bool matched;  // src: GUESS (low)
        if (rtti) {
            while ((char*)rtti != NiInterpController_ms_RTTI) {
                rtti = rtti->next;
                if (!rtti)
                    goto L5;
            }
            matched = true;
        } else {
        L5:
            matched = false;
        }
        NiInterpController* hookTarget = 0;  // src: GUESS (medium)
        if (matched)
            hookTarget = entry;
        if (hookTarget)
            hookTarget->GuaranteeTimeRange(timeStep, scale);
    }
    Struct_140f5f870_altNode* altNode = (Struct_140f5f870_altNode*)(*(char* (**)(void*))(self->vtbl)->unk38)(self);  // src: GUESS (medium)
    if (altNode) {
        int remaining = 2;  // src: GUESS (medium)
        char* slotPtr = (char*)&altNode->attachedObjects;  // src: GUESS (medium)
        do {
            if (*(char**)slotPtr) {
                for (NiInterpController* sibling = (NiInterpController*)*(char**)(*(char**)slotPtr + 0x18); sibling; sibling = (NiInterpController*)sibling->next) {  // src: GUESS (medium)
                    Struct_140f5f870_rtti2* rtti2 = (Struct_140f5f870_rtti2*)((char* (*)(void*))(*(NiInterpController_vtbl**)sibling)->GetRTTI)(sibling);  // src: GUESS (low)
                    bool matched2;  // src: GUESS (low)
                    if (rtti2) {
                        while ((char*)rtti2 != NiInterpController_ms_RTTI) {
                            rtti2 = rtti2->next;
                            if (!rtti2)
                                goto L18;
                        }
                        matched2 = true;
                    } else {
                    L18:
                        matched2 = false;
                    }
                    NiInterpController* hookTarget2 = 0;  // src: GUESS (medium)
                    if (matched2)
                        hookTarget2 = sibling;
                    if (hookTarget2)
                        hookTarget2->GuaranteeTimeRange(timeStep, scale);
                }
            }
            slotPtr += 8;
            --remaining;
        } while (remaining);
    }
    __int64 retval = (long long)((NiAVObject*)self)->AsNode();  // src: GUESS (medium)
    Struct_140f5f870_parent* parent = (Struct_140f5f870_parent*)retval;  // src: GUESS (medium)
    if (retval && parent->retval) {
        do {
            Opaque_140f5f870_child* child = (Opaque_140f5f870_child*)((char**)parent->children)[(__int64)i];  // src: GUESS (medium)
            if (child)
                NiInterpController_GuaranteeTimeRange((Struct_140f5f870_self*)child, timeStep, scale);
            retval = parent->retval;
            ++i;
        } while (i < (unsigned)retval);
    }
    return retval;  // src: GUESS (low)
}

// sub_140f5f7e0  name: NiInterpController::CopyMembers  // src: FO4_PDB (NiInterpController::CopyMembers; confidence: high; stands at the same place in 3 paired functions; size 1.0)
long long NiInterpController::CopyMembers_140f5f7e0(void* b, void* c) {
    SKD_FN(140f5f7e0);
    void* a = (void*)this;
    return NiTimeController_CopyMembers(a, b, c);
}
