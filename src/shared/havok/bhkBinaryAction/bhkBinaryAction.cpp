// bhkBinaryAction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkBinaryAction.h
#include "types/_nested.h"
#include "types/bhkBinaryAction.h"
#include "types/NiStream.h"
#include "types/bhkSerializable.h"
#include "types/NiExtraData.h"
#include "types/NiObject.h"
#include "types/bhkAction.h"
#include "types/bhkWorld.h"
#include <stdint.h>
#include "types/hkpWorld.h"
#include "types/hkReferencedObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410ed970_firstRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ed970_firstRef {
    unsigned char _pad_0[0x30];
    char* entityA;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1410ed970_firstRef) == 0x38, "Struct_1410ed970_firstRef layout");
}

namespace {
// Struct_1410ed970_firstMid: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ed970_firstMid {
    unsigned char _pad_0[0x18];
    char* linkTarget;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ed970_firstMid) == 0x20, "Struct_1410ed970_firstMid layout");
}

namespace {
// Struct_1410ed970_secondRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ed970_secondRef {
    unsigned char _pad_0[0x38];
    char* entityB;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1410ed970_secondRef) == 0x40, "Struct_1410ed970_secondRef layout");
}

namespace {
// Struct_1410eda00_q: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410eda00_q {
    unsigned char _pad_0[0x10];
    long long referencedObject;  // 10  src: GUESS (low) (field of bhkBinaryAction)
};
static_assert(sizeof(Struct_1410eda00_q) == 0x18, "Struct_1410eda00_q layout");
}

namespace {
// Struct_1410edc80_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410edc80_refObj {
    unsigned char _pad_0[0x38];
    void* entityB;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410edc80_refObj) == 0x40, "Struct_1410edc80_refObj layout");
}

namespace {
// Struct_1410edd40_world: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410edd40_world {
    unsigned char _pad_0[0x430];
    char* userData;  // 430  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410edd40_world) == 0x438, "Struct_1410edd40_world layout");
}

namespace {
// Struct_1410edd40_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410edd40_refObj {
    unsigned char _pad_0[0x38];
    long long entityB;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410edd40_refObj) == 0x40, "Struct_1410edd40_refObj layout");
}

namespace {
// Struct_1410edb40_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410edb40_value {
    unsigned char _pad_0[0x10];
    unsigned long long tailLink;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410edb40_value) == 0x18, "Struct_1410edb40_value layout");
}

// Opaque_1410ed890_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410ed890_slot;

namespace {
// Struct_1410ed970_secondMid: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ed970_secondMid {
    unsigned char _pad_0[0x18];
    void* linkTarget;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ed970_secondMid) == 0x20, "Struct_1410ed970_secondMid layout");
}

namespace {
// Struct_1410edb40_headLink: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410edb40_headLink {
    unsigned char _pad_0[0x18];
    unsigned long long wrapper;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1410edb40_headLink) == 0x20, "Struct_1410edb40_headLink layout");
}

namespace {
// Struct_1410ed830_outObject: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410ed830_outObject {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1410ed830_outObject) == 0x18, "Struct_1410ed830_outObject layout");
}

namespace {
// Struct_1410ed920_inner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410ed920_inner {
    unsigned char _pad_0[0x18];
    void* userData;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x18];
    void* entityB;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ed920_inner) == 0x40, "Struct_1410ed920_inner layout");
}

namespace {
// Struct_1410eda00_lhsRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410eda00_lhsRef {
    unsigned char _pad_0[0x30];
    long long firstEntity;                    // 30  src: GUESS (low)
    long long secondEntity;                    // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1410eda00_lhsRef) == 0x40, "Struct_1410eda00_lhsRef layout");
}

namespace {
// Struct_1410edb40_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410edb40_entry {
    unsigned char _pad_0[0x8];
    unsigned long long headLink;           // 08  src: GUESS (low)
    unsigned long long tailLink;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410edb40_entry) == 0x18, "Struct_1410edb40_entry layout");
}

namespace {
// Struct_1410edb40_node_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1410edb40_node::unk08; class not known)
struct Struct_1410edb40_node_unk08 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1410edb40_node_unk08) == 0x18, "Struct_1410edb40_node_unk08 layout");
}

namespace {
// Struct_1410edb40_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410edb40_node {
    unsigned long long key;            // 00  src: GUESS (medium)
    Struct_1410edb40_node_unk08* clone;  // 08  src: GUESS (medium)
    void* next;                         // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410edb40_node) == 0x18, "Struct_1410edb40_node layout");
}
extern "C" void bhkBinaryAction_dtor_eda80(bhkBinaryAction*);  // 1410eda80
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
struct NiStream;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" void bhkSerializable_RegisterStreamables();  // 1410827c0
extern "C" __int64 bhkSerializable_SaveBinary(bhkSerializable* self, NiStream* stream);  // 1410827d0
extern "C" void** bhkAction_dtor_93160(bhkAction* self);  // 141093160
extern "C" char DAT_141a90450[];
extern "C" int DAT_14333ace0;
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" long long bhkSerializable_CopyMembers(bhkSerializable* serializable /* src: GUESS (medium) */, bhkSerializable* ctx /* src: GUESS (low) */, void* map /* src: GUESS (low) */);  // 141082860
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" bool bhkAction_MoveToWorld(bhkSerializable* actionObj /* src: GUESS (low) */, bhkWorld* target /* src: GUESS (low) */);  // 1410931e0
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag /* src: GUESS (medium) */) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}
extern "C" bool bhkAction_RemoveFromCurrentWorld(bhkAction* self);  // 1410932b0
extern "C" __int64 bhkWorld_GetFixedhkpRigidBody(bhkSerializable* self);  // 14104b6d0
extern "C" void hkpBinaryAction_setEntityB(char* self, char* entity);  // 140c2e480
namespace {
struct TagScope_1410edd40 {
    unsigned old;
    __forceinline TagScope_1410edd40(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1410edd40() {
        core1_tlsAllocTag = old;
    }
};
}

// sub_1410bd120  name: bhkBinaryAction::~bhkBinaryAction  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkBinaryAction, by order between named slots)
// sub_1410bd120: calls sub_1410eda80(a1); if (deleteFlags & 1) sub_1415a743c(a1, 0x20); returns a1.
bhkBinaryAction* bhkBinaryAction::DeletingDtor_1410bd120(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1410bd120);
    bhkBinaryAction_dtor_eda80(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_1410ed830  name: bhkBinaryAction::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// sub_1410ed830: call helpers on a2, dispatch vslot 0x178 on self, zero result+8 and result+0x10.
// body: MUDCRAB (unmapped/support/Obj10ed830.cpp)
void bhkBinaryAction::LoadBinary(NiStream* ctx /* src: GUESS (low) */) {
    SKD_FN(1410ed830);
    // NiStream::LoadLinkID (called twice on the same stream)
    NiStream_ReadLinkID((char*)ctx);
    NiStream_ReadLinkID((char*)ctx);
    // bhkSerializable::LoadBinary
    this->bhkSerializable::LoadBinary(ctx);
    bool created;  // src: GUESS (low) out flag of slot 0x2F
    // slot 0x178 (Unk_2F) sets the flag and returns a pointer to the result block
    Struct_1410ed830_outObject* outObject = (Struct_1410ed830_outObject*)this->CreateCinfo(&created);  // src: GUESS (low)
    outObject->unk08 = 0;
    outObject->unk10 = 0;
    return;  // src: GUESS (low)
}

// sub_1410ed890  name: bhkBinaryAction::LinkObject  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x19 of NiObject; 112 of 116 other sourced functions in this slot have the name)
// sub_1410ed890: copies NiStream-derived link fields into a vtable-returned record, then tail-calls sub_141082780.
void bhkBinaryAction::LinkObject(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(1410ed890);
    NiExtraData* firstExtra = (NiExtraData*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (low)
    NiExtraData* secondExtra = (NiExtraData*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (low)
    Opaque_1410ed890_slot* slot;  // src: GUESS (low)
    // Unk_2F returns the record that receives the copied link fields.
    Struct_1410ed830_outObject* record = (Struct_1410ed830_outObject*)this->CreateCinfo((bool*)&slot);  // src: GUESS (medium)
    if (firstExtra) {
        record->unk08 = firstExtra->name.data;
        record->unk10 = secondExtra ? (void*)secondExtra->name.data : (void*)0;
    }
    this->bhkSerializable::LinkObject(stream);
}

// sub_1410ed920  name: bhkBinaryAction::RegisterStreamables  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1a of NiObject; 107 of 109 other sourced functions in this slot have the name)
// sub_1410ed920: if a1->[0x10]->[0x38]->[0x18] is non-null, call its vtable slot 0xD0; then tail-call sub_1410827c0(a1, a2).
__int64 bhkBinaryAction::Deactivate(NiStream* stream /* src: GUESS (low) */) {
    SKD_FN(1410ed920);
    Struct_1410ed920_inner* inner = (Struct_1410ed920_inner*)this->referencedObject;  // src: GUESS (medium) referencedObject at 0x10
    if (inner)
        inner = (Struct_1410ed920_inner*)inner->entityB;
    if (inner) {
        char* obj = (char*)inner->userData;  // src: GUESS (medium) object at 0x18
        if (obj)
            (*(void (**)(void*))(*(char**)obj + 0xD0))(obj);
    }
    return ((__int64 (*)(__int64, __int64))bhkSerializable_RegisterStreamables)((__int64)this, (__int64)stream);
}

// sub_1410ed970  name: bhkBinaryAction::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
// sub_1410ed970: two vtable(+0x60) dispatches on a2 with chain-derived args, then tail-call sub_1410827d0
void bhkBinaryAction::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(1410ed970);
    // First link ID comes from referencedObject+0x30 -> +0x18.
    hkReferencedObject* firstRef = this->referencedObject;  // src: GUESS (low)
    Struct_1410ed970_firstMid* firstMid = (Struct_1410ed970_firstMid*)(firstRef ? ((Struct_1410ed970_firstRef*)firstRef)->entityA : 0);  // src: GUESS (low)
    NiObject* firstTarget = (NiObject*)(firstMid ? firstMid->linkTarget : 0);  // src: GUESS (low)
    stream->SaveLinkID(firstTarget);

    // Second link ID comes from referencedObject+0x38 -> +0x18.
    hkReferencedObject* secondRef = this->referencedObject;  // src: GUESS (low)
    Struct_1410ed970_secondMid* secondMid = (Struct_1410ed970_secondMid*)(secondRef ? ((Struct_1410ed970_secondRef*)secondRef)->entityB : 0);  // src: GUESS (low)
    NiObject* secondTarget = 0;  // src: GUESS (low)
    if (secondMid)
        secondTarget = (NiObject*)secondMid->linkTarget;
    stream->SaveLinkID(secondTarget);

    return (void)(bhkSerializable_SaveBinary(this, stream));
}

// sub_1410eda00  name: bhkBinaryAction::IsEqual  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1c of NiObject; 169 of 171 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: high) (named from their use)
bool bhkBinaryAction::IsEqual(NiObject* other /* src: GUESS (medium) */) {
    SKD_FN(1410eda00);
    // base NiObject equality must hold first
    if (!this->NiObject::IsEqual(other))
        return false;
    NiObject* q = other;  // src: GUESS (medium) (same layout as bhkBinaryAction)
    Struct_1410eda00_lhsRef* lhsRef = (Struct_1410eda00_lhsRef*)*(long long*)&this->referencedObject;  // src: GUESS (high) (hkRefPtr at 0x10)
    long long lhsRefField30 = lhsRef ? lhsRef->firstEntity : 0;  // src: GUESS (medium)
    Struct_1410eda00_lhsRef* rhsRef = (Struct_1410eda00_lhsRef*)((Struct_1410eda00_q*)q)->referencedObject;  // src: GUESS (medium) (referenced object of other)
    long long rhsRefField30 = rhsRef ? rhsRef->firstEntity : 0;  // src: GUESS (medium)
    bool sameFirstField = lhsRefField30 == rhsRefField30;  // src: GUESS (medium)
    long long lhsRefField38 = lhsRef ? lhsRef->secondEntity : 0;  // src: GUESS (medium)
    long long rhsRefField38 = rhsRef ? rhsRef->secondEntity : 0;  // src: GUESS (medium)
    bool sameSecondField = lhsRefField38 == rhsRefField38;  // src: GUESS (medium)
    return sameFirstField & sameSecondField;
}

// sub_1410eda80  name: bhkBinaryAction::~bhkBinaryAction  // src: GUESS (confidence: medium) (sets vtable, calls base dtor, decrements a static counter, tail-calls bhkAction deleting dtor)
// sub_1410eda80: bhkBinaryAction dtor (set vtable, base dtor, --DAT_14333ace0, tail-call sub_141093160)
void** bhkBinaryAction::DeletingDtor_1410eda80(long long unused /* src: GUESS (low) */) {
    SKD_FN(1410eda80);
    try {
        (*(void**)(this)) = bhkBinaryAction_vftable;
        this->bhkSerializable::Kill();  // base dtor (bhkSerializable::Unk_30), takes the object as void**
        --g_bhkAngularDashpotAction_ctor_count;
        return bhkAction_dtor_93160(this);  // tail call: bhkAction::~bhkAction (deleting)
    } catch (...) {
        throw;
    }
}

// sub_1410edb40  name: bhkBinaryAction::CopyMembers  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x35 of bhkBinaryAction; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410edb40: vtable-driven map lookup/relink on map's hash buckets, then tail-calls sub_141082860.
long long bhkBinaryAction::CopyMembers(bhkSerializable* ctx /* src: GUESS (low) */, void* map__p /* src: GUESS (medium) */) {
    clib::BSTScatterTable* map = (clib::BSTScatterTable*)map__p;
    SKD_FN(1410edb40);
    unsigned hashA;  // src: GUESS (low) out-param of the vtable call
    unsigned hashB;  // src: GUESS (low) hash of headKey
    // Entry comes from the vtable getter; its head/tail links are read, then cleared.
    Struct_1410edb40_entry* entry = (Struct_1410edb40_entry*)this->CreateCinfo((bool*)&hashA);  // src: GUESS (medium) entry returned by Unk_2F
    Struct_1410edb40_headLink* headLink = (Struct_1410edb40_headLink*)entry->headLink;  // src: GUESS (medium) link stored at +0x8
    unsigned long long headKey;  // src: GUESS (medium) key of headLink node
    if (headLink)
        headKey = headLink->wrapper;
    else
        headKey = 0;
    Struct_1410edb40_headLink* tailLink = (Struct_1410edb40_headLink*)entry->tailLink;  // src: GUESS (medium) link stored at +0x10
    unsigned long long tailKey;  // src: GUESS (medium) key of tailLink node
    if (tailLink)
        tailKey = tailLink->wrapper;
    else
        tailKey = 0;
    entry->headLink = 0;
    entry->tailLink = 0;
    BSCRC32_CRC_8Bytes(&hashB, headKey);
    // Look up headKey in the map's hash buckets; on a hit, relink entry+0x8 to the found node's target.
    unsigned long long buckets = (unsigned long long)map->entries;  // src: GUESS (medium) hash bucket array
    if (buckets) {
        Struct_1410edb40_node* node = (Struct_1410edb40_node*)(buckets + 0x18ULL * (hashB & (unsigned)(map->capacity - 1)));  // src: GUESS (medium) bucket node
        if (node->next) {
            while (node->key != headKey) {
                node = (Struct_1410edb40_node*)node->next;
                if ((char*)node == (char*)map->sentinel)
                    goto LABEL_13;
            }
            entry->headLink = node->clone->unk10;
        }
    }
LABEL_13:
    // Same lookup for tailKey; on a miss, ask the key object (vfunc +0xB8) for its target.
    if (tailKey) {
        BSCRC32_CRC_8Bytes(&hashA, tailKey);
        unsigned long long buckets2 = (unsigned long long)map->entries;  // src: GUESS (medium) hash bucket array
        Struct_1410edb40_value* value;  // src: GUESS (low) resolved link target
        Struct_1410edb40_node* node2;  // src: GUESS (medium) bucket node for tailKey
        if (buckets2 && (node2 = (Struct_1410edb40_node*)(buckets2 + 0x18ULL * (hashA & (unsigned)(map->capacity - 1))),
                         *(unsigned long long*)&node2->next)) {
            while (node2->key != tailKey) {
                node2 = (Struct_1410edb40_node*)node2->next;
                if ((char*)node2 == (char*)map->sentinel)
                    goto LABEL_18;
            }
            value = (Struct_1410edb40_value*)node2->clone;
        } else {
        LABEL_18:
            value = (Struct_1410edb40_value*)(*(char* (**)(void*, void*))(*(char**)tailKey + 0xB8))((void*)tailKey, map);
        }
        entry->tailLink = value->tailLink;
    }
    // Tail-call the base-class copy step with the same arguments.
    return bhkSerializable_CopyMembers(this, ctx, map);
}

// sub_1410edc80  name: bhkBinaryAction::MoveToWorld  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x29 of bhkSerializable; the name our header has for it from CommonLib; LE: Add)
// sub_1410edc80: checks inner collision/world state and delegates to sub_1410931e0 or vfunc +0x150
unsigned int bhkBinaryAction::UpdateWorldMembership(bhkWorld* target /* src: GUESS (low) */) {
    SKD_FN(1410edc80);
    TagScope scope(0x31);  // src: GUESS (low) (RAII tag restore for the body)
    bool res = false;  // src: GUESS (medium) (set only by the MoveToWorld delegation)
    hkReferencedObject* refObj = this->referencedObject;  // src: GUESS (medium) (object held in this->referencedObject)
    if (refObj) {
        if (!target) {
            // no target: RemoveFromCurrentWorld (vtbl slot 0x2A)
            this->RemoveFromCurrentWorld();
        } else {
            Struct_1410ed970_secondMid* innerObj = (Struct_1410ed970_secondMid*)((Struct_1410edc80_refObj*)refObj)->entityB;  // src: GUESS (medium) (inner object at +0x38)
            if (!innerObj) {
                res = bhkAction_MoveToWorld(this, target);
            } else {
                void* innerChild = innerObj->linkTarget;  // src: GUESS (medium) (child at +0x18)
                if (!innerChild || (*(bool (**)(void*))(*(char**)innerChild + 0x148))(innerChild)) {
                    res = bhkAction_MoveToWorld(this, target);
                }
            }
        }
    }
    return (unsigned int)(bool)(res);
}

// sub_1410edd40  name: bhkBinaryAction::RemoveFromCurrentWorld  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2a of bhkSerializable; the name our header has for it from CommonLib; LE: Remove)
// sub_1410edd40: detaches/updates world reference on a1[2] via sub_1410932b0 and sub_140c2e480
unsigned int bhkBinaryAction::RemoveFromWorld() {
    SKD_FN(1410edd40);
    TagScope_1410edd40 scope(0x31);
    bool res = false;  // src: GUESS (medium)
    hkpWorld* world = this->GetWorld1();  // src: GUESS (medium)
    __int64 refField38 = 0;  // src: GUESS (low)
    // offset 0x430 lies just past the known hkpWorld prefix (ends at 0x430), so it stays a raw offset
    bhkSerializable* worldData = (bhkSerializable*)(world ? ((Struct_1410edd40_world*)world)->userData : nullptr);  // src: GUESS (low)
    if (worldData) {
        res = bhkAction_RemoveFromCurrentWorld(this);
        hkReferencedObject* refObj = this->referencedObject;  // src: GUESS (medium)
        if (refObj) {
            refField38 = ((Struct_1410edd40_refObj*)refObj)->entityB;
        }
        if (refField38 == bhkWorld_GetFixedhkpRigidBody(worldData)) {
            hkReferencedObject* refObjAgain = this->referencedObject;  // src: GUESS (low)
            if (refObjAgain) {
                hkpBinaryAction_setEntityB((char*)refObjAgain, nullptr);
            }
        }
    }
    return (unsigned int)(bool)(res);
}
