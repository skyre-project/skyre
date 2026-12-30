// NiCollisionObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiCollisionObject.h
#include "array_element.h"
#include "types/bhkSerializable.h"
#include "types/bhkCollisionFilter.h"
#include "types/NiRefObject.h"
#include "types/bhkBlendCollisionObject.h"
#include "types/hkpWorldObject.h"
#include "types/Struct_1405cc430.h"
#include "types/bhkWorldObject.h"
#include "types/bhkNiCollisionObject.h"
#include "types/NiCollisionObject.h"
#include "types/NiStream.h"
#include "types/NiAVObject.h"
#include "types/NiObject.h"
#include <windows.h>
#include "types/NiNode.h"
#include <intrin.h>
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "types/TESBoundObject.h"
#include "types/CollisionUpdateRequest.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

namespace {
// Struct_14104d800_request: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14104d800_request {
    unsigned char _pad_0[0x10];
    unsigned char flags;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
    int collisionGroup;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    int updateCount;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    int unk28;  // 28
};
static_assert(sizeof(Struct_14104d800_request) == 0x2C, "Struct_14104d800_request layout");
}
struct bhkCollisionFilter;

// Opaque_14104d800_rttiA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14104d800_rttiA;

namespace {
// Struct_14104d800_blend: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104d800_blend {
    unsigned char _pad_0[0x18];
    unsigned short unk18;  // 18
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_14104d800_blend) == 0x20, "Struct_14104d800_blend layout");
}
extern "C" void bhkWorldObject_SetCollisionGroup(void* self, int v);  // 141048300
extern "C" char DAT_1420d1768;
extern "C" bhkCollisionFilter* DAT_1421a3e00;
extern "C" void NiObject_LoadBinary();  // 140edc790
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
struct NiStream;
extern "C" void NiObject_LinkObject();  // 140edc7a0
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" long long NiObject_RegisterStreamables(NiObject* self, NiStream* stream);  // 140edc7b0
extern "C" void NiObject_SaveBinary();  // 140edc7d0
extern "C" NiObject* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" char DAT_141b4af80[];
extern "C" char vtbl_141b4af80[];
namespace {
// Struct_1402e9000_baseForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e9000_baseForm {
    unsigned char _pad_0[0xEC];
    unsigned int unkEC;  // EC
};
static_assert(sizeof(Struct_1402e9000_baseForm) == 0xF0, "Struct_1402e9000_baseForm layout");
}
extern "C" char DAT_14207bc80;
extern "C" char DAT_14207bc68;
extern "C" bool TESContainer_ContainerCanHoldType(char type);  // 1401e0bf0
extern "C" void* TESObjectREFR_FindReferenceFor3D(void* node);  // 1402eece0
namespace {
struct RefRel {
    char* held;  // src: GUESS (medium) (ref pointer released on scope exit)
    ~RefRel() {
        if (held) {
            if (((_InterlockedExchangeAdd((volatile long*)&((TESObjectREFR*)held)->_refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)held)))->DeleteThis();
        }
    }
};
}
extern "C" char vtbl_1417fffb8[];
extern "C" volatile long DAT_14331c620;

namespace {
// Struct_14104d800_table_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14104d800_table_a {
    unsigned char _pad_0[0xD0];
    int layerCollisionGroups[1];  // D0  src: GUESS (low) (field of bhkCollisionFilter)
};
}
extern "C" long long NiCloningProcess_AddCloneMapping(void*, void*, void*);  // 140edc750

// sub_14104d800  name: bhkWorld::AddObject  // src: LE_MAP (?AddObject@bhkWorld@@SAXPAVbhkNiCollisionObject@@AAUObjectRecData@bhkWorldNS@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14104d800: updates node flag bits, optional table-id assignment and virtual-dispatch refresh; clears a2 busy bit and bumps its counter.
void NiCollisionObject::ProcessUpdateRequest(char* request /* src: GUESS (medium) */) {
    SKD_FN(14104d800);
    bhkNiCollisionObject* const self = (bhkNiCollisionObject*)this;  // src: GUESS (medium) node viewed as the collision object
    bhkWorldObject* body = nullptr;  // src: GUESS (high) body = self->body
    bhkBlendCollisionObject* blend;  // src: GUESS (medium) blend collision object
    unsigned short blendFlags;  // src: GUESS (medium) flags of blend object
    unsigned short newBlendFlags;  // src: GUESS (medium)
    unsigned short nodeFlags;  // src: GUESS (medium) flags at node+0x18
    unsigned short clearedFlags;  // src: GUESS (medium)
    unsigned short newFlags;  // src: GUESS (medium)
    unsigned short curFlags;  // src: GUESS (medium)
    unsigned short setFlags;  // src: GUESS (medium)
    unsigned short clearFlags;  // src: GUESS (medium)
    char enableBit;  // src: GUESS (low) request bit 0
    hkpWorldObject* shapeData;  // src: GUESS (low)
    unsigned shapeKey;  // src: GUESS (low)
    int tableId;  // src: GUESS (medium) table id
    bhkCollisionFilter* table;  // src: GUESS (medium) id table
    char allocated;  // src: GUESS (medium) new id was allocated
    Opaque_14104d800_rttiA* rttiA;  // src: GUESS (low)
    NiAVObject* sceneObj;  // src: GUESS (medium)
    struct {
        int i;
        float f;
    } zeroArg;  // src: GUESS (low) zeroed out-param

    body = self->body;
    if (!body)
        goto done;
    blend = self->AsBhkBlendCollisionObject();
    if (blend) {
        blendFlags = *(unsigned short*)&blend->flags;
        if (((Struct_14104d800_request*)request)->updateCount)
            newBlendFlags = blendFlags & 0xFEFF;
        else
            newBlendFlags = blendFlags | 0x100;
        *(unsigned short*)&blend->flags = newBlendFlags;
    }
    nodeFlags = (*(unsigned short*)&static_cast<bhkNiCollisionObject*>(this)->flags);
    clearedFlags = nodeFlags & 0xFFFB;
    newFlags = nodeFlags | 4;
    enableBit = ((Struct_14104d800_request*)request)->flags & 1;
    if (!enableBit)
        newFlags = clearedFlags;
    *(unsigned short*)&self->flags = newFlags;  // src: GUESS (confidence: medium) (read off the code: member bhkNiCollisionObject)
    if (enableBit) {
        newFlags |= 8;
        *(unsigned short*)&self->flags = newFlags;
    }
    if (g_bhkWorld_AddObject_flag) {
        shapeData = (hkpWorldObject*)body->referencedObject;
        allocated = 0;
        shapeKey = 0;
        if (shapeData && shapeData != (void*)-0x20)
            shapeKey = shapeData->collidable.broadPhaseHandle.collisionFilterInfo;
        tableId = shapeKey >> 16;
        if (((Struct_14104d800_request*)request)->collisionGroup) {
            tableId = ((Struct_14104d800_request*)request)->collisionGroup;
        } else {
            if (!tableId) {
                table = bhkCollisionFilter_pInstance;
                tableId = *ARRAY_ELEMENT(int, ((Struct_14104d800_table_a*)table)->layerCollisionGroups, (shapeKey & 0x7F));
                if (!tableId) {
                    tableId = (unsigned short)(table->nextSystemGroup + 1);
                    table->nextSystemGroup = tableId;
                    if (!tableId) {
                        tableId = 0xA;
                        table->nextSystemGroup = 0xA;
                    }
                }
                allocated = 1;
            }
            ((Struct_14104d800_request*)request)->collisionGroup = tableId;
            if (!allocated)
                goto label25;
        }
        bhkWorldObject_SetCollisionGroup(body, tableId);
    }
label25:
    rttiA = (Opaque_14104d800_rttiA*)((bhkSerializable*)(*(void**)request))->GetWorld1();  // class: RECORDED (receiver seen in the original game)
    if ((void*)body->GetWorld1() != rttiA) {
        curFlags = (*(unsigned short*)&static_cast<bhkNiCollisionObject*>(this)->flags);
        setFlags = curFlags | 0x40;
        clearFlags = curFlags & 0xFFBF;
        if (!((Struct_14104d800_request*)request)->unk28)
            setFlags = clearFlags;
        *(unsigned short*)&self->flags = setFlags;
        body->MoveToWorld((bhkWorld*)(*(void**)request));
    }
    sceneObj = self->sceneObject;
    zeroArg.i = 0;
    zeroArg.f = 0.0f;
    sceneObj->UpdateWorldData((NiUpdateData*)&zeroArg);
done:
    *(unsigned*)&((Struct_14104d800_request*)request)->flags &= 0xFFFFFFFEu;
    (((Struct_14104d800_request*)request)->updateCount)++;
}

// sub_14156ad70  name: NiCollisionObject::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_14156ad70: calls nullsub sub_140edc790, then tail-calls sub_140ee50f0(a2)
void NiCollisionObject::LoadBinary(NiStream* stream) {
    SKD_FN(14156ad70);
    NiObject_LoadBinary();
    NiStream_ReadLinkID((char*)stream);
}

// sub_14156ada0  name: NiCollisionObject::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
// sub_14156ada0: calls sub_140edc7a0(), then stores sub_140ee5390(arg) into self+0x10 and returns it.
void NiCollisionObject::LinkObject(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(14156ada0);
    NiObject_LinkObject();
    NiAVObject* sceneObj = (NiAVObject*)NiStream_GetObjectFromLinkID(kStream);  // src: GUESS (medium) (stored into sceneObject)
    this->sceneObject = sceneObj;
    return (void)((NiAVObject*)sceneObj);  // src: GUESS (low)
}

// sub_14156ade0  name: NiCollisionObject::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_14156ade0: if sub_140edc7b0(a1, (NiStream*)a2) succeeds, dispatch a2 to this->field10 vtbl+0xD0 (if set) and return 1; else return the failing result.
bool NiCollisionObject::RegisterStreamables(NiStream* stream) {
    SKD_FN(14156ade0);
    char registered = NiObject_RegisterStreamables(this, stream);  // src: GUESS (medium)
    if (registered) {
        // forward the stream to the attached scene object when one is set
        NiAVObject* sceneObj = this->sceneObject;  // src: GUESS (medium)
        if (sceneObj)
            sceneObj->RegisterStreamables(stream);
        return 1;
    }
    return registered;  // src: GUESS (low)
}

// sub_14156ae30  name: NiCollisionObject::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_14156ae30: calls nullsub, then tail-dispatches obj->vtbl[0x60](obj, self->+0x10).
void NiCollisionObject::SaveBinary(NiStream* stream) {
    SKD_FN(14156ae30);
    NiObject_SaveBinary();
    return (void)(stream->SaveLinkID((NiObject*)(*(long long*)&this->sceneObject)));
}

// sub_14156ae70  name: NiCollisionObject::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_14156ae70: returns 1 if sub_140edc7e0((NiObject*)a1, (NiObject*)a2) holds and (a1->+0x10 != 0) == (a2 != 0), else 0.
bool NiCollisionObject::IsEqual(NiObject* object) {
    SKD_FN(14156ae70);
    if (!this->NiObject::IsEqual(object))
        return 0;
    if (this->sceneObject) {
        if (!object)
            return 0;
    } else if (object) {
        return 0;
    }
    return 1;
}

// sub_14156aec0  name: NiCollisionObject::NiCollisionObject  // src: GUESS (confidence: high) (sets vtable, stores owner as sceneObject, swaps owner+0x40 back-reference with refcounting)
// Constructs NiCollisionObject-like object a1 bound to owner a2; swaps a2's back-reference and releases the old one.
NiCollisionObject* NiCollisionObject::Construct_14156aec0(NiNode* pkSceneObject /* name src: FO4_PDB */) {
    SKD_FN(14156aec0);
    NiNode* owner = pkSceneObject;  // src: GUESS (medium) — owner object that holds a back-reference at +0x40
    NiObject_ctor(this);
    (*(void**)(this)) = NiCollisionObject_vftable;
    this->sceneObject = owner;
    if (owner) {
        NiCollisionObject* prevBackRef = owner->collisionObject;  // src: GUESS (medium) — previous back-reference, released below
        if (prevBackRef != this) {
            _InterlockedIncrement((volatile long*)&this->_refCount);
            owner->collisionObject = this;
            if (prevBackRef && _InterlockedExchangeAdd((volatile long*)&prevBackRef->_refCount, -1) == 1)
                prevBackRef->DeleteThis();
            NiCollisionObject* newBackRef = owner->collisionObject;  // src: GUESS (medium) — re-read after the swap
            if (newBackRef && (char*)newBackRef->sceneObject != (char*)owner)
                newBackRef->SetSceneGraphObject(owner);
        }
    }
    return this;
}

// sub_14156af80  name: NiCollisionObject::SetSceneGraphObject  // src: FO4_PDB (order: between 14156aec0 and 14156aff0; same size, no other candidate close, 2 direct neighbours paired; FO4 size 103, here 103)
__int64 NiCollisionObject::SetSceneGraphObject(NiAVObject* avObject /* src: GUESS (medium) */) {
    SKD_FN(14156af80);
    this->sceneObject = avObject;
    __int64 result = (__int64)this;  // src: GUESS (low)
    if (avObject) {
        NiCollisionObject* oldLink = avObject->collisionObject;  // src: GUESS (medium)
        if (oldLink != (NiCollisionObject*)result) {
            _InterlockedIncrement((volatile long*)&this->_refCount);
            avObject->collisionObject = this;
            if (oldLink) {
                result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldLink->_refCount, -1);
                if ((int)result == 1)
                    result = ((__int64 (*)(NiCollisionObject*))(*(const NiCollisionObject_vtbl**)(oldLink))->DeleteThis)(oldLink);
            }
            NiCollisionObject* link = avObject->collisionObject;  // src: GUESS (medium)
            if (link) {
                if (link->sceneObject != avObject)
                    return link->SetSceneGraphObject(avObject);
            }
        }
    }
    return result;
}

// sub_14156aff0  name: NiCollisionObject::NiCollisionObject  // src: GUESS (confidence: high) (Constructor shape: base init call, nulls field, installs vtable, returns self)
// sub_14156aff0 -- NiCollisionObject ctor
NiCollisionObject* NiCollisionObject::Construct_14156aff0() {
    SKD_FN(14156aff0);
    NiObject_ctor(this);  // src: GUESS (low)
    this->sceneObject = nullptr;  // clear scene object before vtable is set
    (*(void**)this) = vtbl_141b4af80;
    return this;  // src: GUESS (low)
}

// sub_14156af60  name: NiCollisionObject::~NiCollisionObject  // src: FO4_PDB (order: between 14156aec0 and 14156aff0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 18, here 18)
// sub_14156af60: NiRefObject::~NiRefObject
void NiCollisionObject::Destruct_14156af60() {
    SKD_FN(14156af60);
    bhkNiCollisionObject* self = (bhkNiCollisionObject*)this;
    *((void**)self) = vtbl_1417fffb8;
    // Global ref-object counter is decremented on destruction.
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
}

// sub_14156ad60  name: NiCollisionObject::CopyMembers  // src: FO4_PDB (NiCollisionObject::CopyMembers; confidence: high; stands at the same place in 2 paired functions; size 1.0)
long long NiCollisionObject::CopyMembers(void* b, void* c) {
    SKD_FN(14156ad60);
    void* a = (void*)this;
    return NiCloningProcess_AddCloneMapping(a, b, c);
}
