// NiPSysModifierCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysModifierCtlr.h
#include "types/NiCloningProcess.h"
#include "ref_release.h"
#include "types/NiSingleInterpController.h"
#include "types/NiPSysModifierCtlr.h"
#include "types/NiStream.h"
#include "types/NiPSysModifier.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiObjectNET.h"
#include "types/NiTimeController.h"
#include "types/NiInterpolator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140fa0d30_list: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fa0d30_list {
    unsigned char _pad_0[0x168];
    char* modifierListHead;  // 168  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa0d30_list) == 0x170, "Struct_140fa0d30_list layout");
}

namespace {
// Struct_140fa0d30_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa0d30_node {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa0d30_node) == 0x10, "Struct_140fa0d30_node layout");
}

namespace {
struct Struct_140fa0d30_cur;
struct Struct_140fa0d30_entry;
}

namespace {
// Struct_140fa0b70_ownerCtlr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa0b70_ownerCtlr {
    unsigned char _pad_0[0x38];
    unsigned long long unk38;  // 38
    unsigned char _pad_40[0x18];
    unsigned long long unk58;  // 58
};
static_assert(sizeof(Struct_140fa0b70_ownerCtlr) == 0x60, "Struct_140fa0b70_ownerCtlr layout");
}

namespace {
// Struct_140fa0d30_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa0d30_cur {
    Struct_140fa0d30_cur* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140fa0d30_entry* modifier;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa0d30_cur) == 0x18, "Struct_140fa0d30_cur layout");
}

namespace {
// Struct_140fa0d30_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa0d30_entry {
    unsigned char _pad_0[0x10];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa0d30_entry) == 0x18, "Struct_140fa0d30_entry layout");
}

namespace {
// Struct_140fa0b70_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fa0b70_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long clone;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa0b70_node) == 0x18, "Struct_140fa0b70_node layout");
}
extern "C" void NiSingleInterpController_CopyMembers(NiSingleInterpController* self, NiSingleInterpController* pkDest, void* a3);  // 140f62de0
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void* NiStream_LoadCStringAsFixedString(NiStream* self, void* fixedStrOut);  // 140ee4af0
struct BSStringPool__Entry;
extern "C" char DAT_141a60568[];
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
// NiTimeController::dtor
namespace {
struct RcObj {
    void** vt;
    volatile long rc;
};
struct RcRelease {
    RcObj* o;
    ~RcRelease() {
        if (o) refs::ReleaseAt((NiRefObject*&)o);
    }
};
}
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */);  // 140ce25f0
extern "C" void NiObject_PostLinkObject();  // 140edcb50
extern "C" bool BSFixedString_IsEmpty(char* a);  // 140eb1270
extern "C" char DAT_14331f120[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140fa0950  name: NiPSysModifierCtlr::CopyMembers  // src: FO4_PDB (NiPSysModifierCtlr::CopyMembers, Diaphora partial match (Local affinity, ratio 0.735), agrees with candidate rank 1)
// sub_140fa0950: calls sub_140f62de0(a1,a2,a3), then tail-returns sub_140eb11e0(a2+0x50, a1+0x50)
char** NiPSysModifierCtlr::CopyMembers(NiPSysModifierCtlr* source /* src: GUESS (low) */, void* context /* src: GUESS (low) */) {
    SKD_FN(140fa0950);
    NiSingleInterpController_CopyMembers(this, source, context);
    return BSFixedString_assign_b11e0((char**)&source->modifierName, (char**)&this->modifierName);
}

// sub_140fa0990  name: NiPSysModifierCtlr::LoadBinary  // src: FO4_PDB (NiPSysModifierCtlr::LoadBinary, vttail_end sim 1.00)
// sub_140fa0990: call sub_140f62e60((NiSingleInterpController*)a1, a2), then tail-dispatch on *(u32*)(a2+0x100) >= 0x14010001 to sub_140ee4990 else sub_140ee4af0 with (a2, a1+0x50).
void NiPSysModifierCtlr::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fa0990);
    this->NiSingleInterpController::LoadBinary((BSStream*)stream);
    // Streams at version 20.1.0.1 and later take the modifier-ctlr path; older ones use the other handler.
    if (stream->nifMaxVersion < 0x14010001u)
        return (void)(NiStream_LoadCStringAsFixedString(stream, &this->modifierName));
    return (void)(stream->LoadFixedString((long long*)&this->modifierName));
}

// sub_140fa0a00  name: NiPSysModifierCtlr::SaveBinary  // src: FO4_PDB (NiPSysModifierCtlr::SaveBinary, vttail_end sim 1.00)
// sub_140fa0a00: call sub_140f62f20((NiSingleInterpController*)a1, a2), then tail-call sub_140ee4a50(a2, a1+0x50).
long long NiPSysModifierCtlr::LoadBinary_140fa0a00(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fa0a00);
    this->NiSingleInterpController::SaveBinary((char**)stream);
    // tail call passes the unk50 field's address as the second argument
    return stream->SaveFixedString((long long*)&this->modifierName);
}

// sub_140fa0a40  name: NiPSysModifierCtlr::IsEqual  // src: FO4_PDB (NiPSysModifierCtlr::IsEqual, Diaphora partial match (Local affinity, ratio 0.782), agrees with candidate rank 1)
// Compares two objects: base check via sub_140f62f60, optional +0x58 virtual compare, then +0x50 qword equality.
bool NiPSysModifierCtlr::IsEqual(NiObject* other__p /* src: GUESS (medium) */) {
    SKD_FN(140fa0a40);
    NiPSysModifierCtlr* other = (NiPSysModifierCtlr*)other__p;
    if (!this->NiSingleInterpController::IsEqual(other))
        return false;
    NiPSysModifier* mod = this->modifier;  // src: GUESS (medium)
    NiPSysModifier* otherMod = other->modifier;  // src: GUESS (medium)
    if (mod) {
        // Modifier present on this: other must also have one that compares equal.
        if (!otherMod || !mod->IsEqual(otherMod))
            return false;
    } else if (otherMod) {
        return false;
    }
    return *(long long*)&this->modifierName == *(long long*)&other->modifierName;
}

// sub_140fa0ab0  name: NiPSysModifierCtlr::~NiPSysModifierCtlr  // src: FO4_PDB (NiPSysModifierCtlr::~NiPSysModifierCtlr, grow rv6 G3 (name deferred to rv8: file was claimed by another lane))
void NiPSysModifierCtlr::Destruct() {
    SKD_FN(140fa0ab0);
    (*(void**)this) = NiPSysModifierCtlr_vftable;
    BSFixedString_Release(&this->modifierName);
    {
        RcRelease g = {(RcObj*)this->interpolator};
    }
    this->dtor();
}

// sub_140fa0b10  name: NiPSysModifierCtlr::SetTarget  // src: FNV_XBOX_PDB (vtable slot 0x28 of NiPSysModifierCtlr, by order between named slots)
// sub_140fa0b10: clear obj+0x58, call sub_140ef8370((NiTimeController*)obj, a2), tail-call sub_140fa0e70 if obj+0x38 != 0
void NiPSysModifierCtlr::SetTarget(NiObjectNET* target /* src: GUESS (high) */) {
    SKD_FN(140fa0b10);
    // drop the cached modifier before retargeting
    this->modifier = nullptr;
    this->NiTimeController::SetTarget(target);
    if (this->target)
        this->FindModifier();
}

// sub_140fa0b70  name: NiPSysModifierCtlr::ProcessClone  // src: FO4_PDB (NiPSysModifierCtlr::ProcessClone, vttail_end sim 0.84)
long long NiPSysModifierCtlr::ProcessClone(void* table /* src: GUESS (medium) */) {
    SKD_FN(140fa0b70);
    NiCloningProcess* self = (NiCloningProcess*)table;
    unsigned bucketHash;  // src: GUESS (medium)
    unsigned long long found = 0;  // src: GUESS (medium)
    long long result;  // src: GUESS (low)
    // base class target update first
    this->NiSingleInterpController::ProcessClone((long long)table);
    result = 0;
    BSCRC32_CRC_8Bytes(&bucketHash, (unsigned long long)this);
    unsigned long long bucketBase = (unsigned long long)self->cloneMap.entries;  // src: GUESS (medium)
    if (bucketBase) {
        result = 3LL * (bucketHash & (unsigned)(self->cloneMap.capacity - 1));
        Struct_140fa0b70_node* node = &((Struct_140fa0b70_node*)bucketBase)[(bucketHash & (unsigned)(self->cloneMap.capacity - 1))];  // src: GUESS (medium)
        if (node->next) {
            while (node->key != (unsigned long long)this) {
                node = (Struct_140fa0b70_node*)node->next;
                if ((unsigned long long*)node == (unsigned long long*)self->cloneMap.sentinel)
                    goto LABEL_7;
            }
            found = node->clone;
        }
    }
LABEL_7:
    NiPSysModifierCtlr* ownerCtlr = (NiPSysModifierCtlr*)found;  // src: GUESS (low)
    if (this->target && ((NiTimeController*)found)->target) {
        unsigned long long modifier = (unsigned long long)this->modifier;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&bucketHash, modifier);
        unsigned long long bucketBase2 = (unsigned long long)self->cloneMap.entries;  // src: GUESS (medium)
        if (bucketBase2) {
            result = 3LL * (bucketHash & (unsigned)(self->cloneMap.capacity - 1));
            Struct_140fa0b70_node* node2 = &((Struct_140fa0b70_node*)bucketBase2)[(bucketHash & (unsigned)(self->cloneMap.capacity - 1))];  // src: GUESS (medium)
            if (node2->next) {
                while (node2->key != modifier) {
                    node2 = (Struct_140fa0b70_node*)node2->next;
                    if ((unsigned long long*)node2 == (unsigned long long*)self->cloneMap.sentinel)
                        goto LABEL_15;
                }
                found = node2->clone;
            }
        }
    LABEL_15:
        *(unsigned long long*)&ownerCtlr->modifier = found;
    }
    return result;
}

// sub_140fa0c60  name: NiPSysModifierCtlr::PostLinkObject  // src: LE_MAP (?PostLinkObject@NiPSysModifierCtlr@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140fa0c60: calls sub_140edcb50(); if this->[+0x38] != 0, tail-calls sub_140fa0e70(this).
void NiPSysModifierCtlr::PostLinkObject() {
    SKD_FN(140fa0c60);
    NiObject_PostLinkObject();
    if (this->target)
        this->FindModifier();
}

// sub_140fa0c90  name: NiPSysModifierCtlr::NiPSysModifierCtlr  // src: LE_MAP (??0NiPSysModifierCtlr@@IAE@ABVBSFixedString@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.8, gap 12.8)
NiPSysModifierCtlr* NiPSysModifierCtlr::Construct_140fa0c90(char** kModifierName /* name src: FO4_PDB */) {
    SKD_FN(140fa0c90);
    this->NiSingleInterpController::Construct();
    *((char**)this) = NiPSysModifierCtlr_vftable;
    ((char**)this)[0xA] = 0;
    ((char**)this)[0xB] = 0;
    BSFixedString_assign_b11e0((char**)this + 0xA, kModifierName);
    return this;
}

// sub_140fa0cf0  name: NiPSysModifierCtlr::NiPSysModifierCtlr  // src: LE_MAP (??0NiPSysModifierCtlr@@IAE@XZ, LE les pick agreed by les+leq, LE-FO4 name edge closes with the accepted FO4 pair (lever E))
NiPSysModifierCtlr* NiPSysModifierCtlr::Construct_140fa0cf0() {
    SKD_FN(140fa0cf0);
    this->NiSingleInterpController::Construct();
    // Install this class's vtable after the base constructor has run.
    (*(void**)this) = NiPSysModifierCtlr_vftable;
    *(void**)&this->modifierName = 0;  // src: GUESS (medium)
    this->modifier = 0;  // src: GUESS (medium)
    return this;
}

// sub_140fa0d30  name: NiPSysModifierCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysModifierCtlr, by order between named slots)
// Walks a2's list (+0x168) for a node matching a1+0x50 after validity checks; returns 1 on match.
char NiPSysModifierCtlr::InterpTargetIsCorrectType(char* list /* src: GUESS (low) */) {
    SKD_FN(140fa0d30);
    Struct_140fa0d30_node* node;  // src: GUESS (low)
    Struct_140fa0d30_cur* cur;  // src: GUESS (low)
    Struct_140fa0d30_entry* entry;  // src: GUESS (low)
    if (!list)
        return 0;
    node = (Struct_140fa0d30_node*)(char*)((NiObjectNET*)list)->GetRTTI();
    if (!node)
        return 0;
    while ((char*)node != NiParticleSystem_ms_RTTI) {
        node = (Struct_140fa0d30_node*)node->next;
        if (!node)
            return 0;
    }
    if (BSFixedString_IsEmpty((char*)&this->modifierName))
        return 0;
    if (!this->target)
        return 0;
    cur = (Struct_140fa0d30_cur*)((Struct_140fa0d30_list*)list)->modifierListHead;
    if (!cur)
        return 0;
    for (;;) {
        entry = cur->modifier;
        cur = cur->next;
        if (entry) {
            if ((char*)entry->name == (char*)(*(void**)&this->modifierName))
                return 1;
        }
        if (!cur)
            return 0;
    }
}

// sub_140fa0df0  name: NiPSysModifierCtlr::`scalar deleting destructor'  // src: LE_MAP (??_GNiPSysModifierCtlr@@UAEPAXI@Z, matched by vtable slot 0x0 of NiPSysModifierCtlr; was: NiPSysModifierCtlr::~NiPSysModifierCtlr (src: FNV_XBOX_PDB))
// NiPSysModifierCtlr scalar deleting dtor: release members, base dtor, optional sized delete.
NiPSysModifierCtlr* NiPSysModifierCtlr::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140fa0df0);
    try {
        (*(void**)this) = NiPSysModifierCtlr_vftable;
        BSFixedString_Release(&this->modifierName);
        NiInterpolator* interp = this->interpolator;  // src: GUESS (medium) refcounted member released below
        if (interp && _InterlockedExchangeAdd((volatile long*)&interp->_refCount, -1) == 1)
            interp->DeleteThis();
        this->dtor();
        if ((deleteFlags & 1) != 0)
            operator_delete_sized(this, 0x60);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140fa0b60  name: NiPSysModifierCtlr::GetCtlrID  // src: COMMONLIB (vtable slot 0x36)
char* NiPSysModifierCtlr::GetCtlrID_140fa0b60() {
    SKD_FN(140fa0b60);
    return this->modifierName.data;
}
