// BSVirtualPathingNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSVirtualPathingNode.h
#include "types/BSVirtualPathingNode.h"
#include "polymorphic_object.h"
#include "types/MovementMessageActivateDoor.h"
#include "types/Struct_1411b6ab0.h"
#include <intrin.h>
#include "types/Struct_1411b6f20.h"
#include "types/Struct_1411b6600.h"
#include "types/HandleRefRecord.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "types/Struct_1411b6b80.h"
#include <windows.h>
#include "types/PathingStreamLoadGame.h"
#include "types/MovementMessage.h"
#include "types/Struct_1411b8320.h"
#include "types/PathingStreamSaveGame.h"
#include "global_names.h"  // global names
#include "types/NiRefObject.h"
// sub_141203660: call sub_1411b65c0(this), clear qword +0x30 and byte +0x2B, return this.
namespace {
}
extern "C" void BSPathingLocation_ctor_b65c0(void* self);
extern "C" void BSPathingLocation_dtor_b6ab0(void*);
namespace {
// Struct_1412036d0_copied: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412036d0_copied {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412036d0_copied) == 0x10, "Struct_1412036d0_copied layout");
}
// Opaque_1412036d0_copied: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412036d0_copied;
extern "C" void* BSPathingLocation_ctor_b6600(void* self, const void* a2);
extern "C" void BSPathingLocation_ResolveNavMeshInfo_b70b0(void* a);
namespace {
// Struct_141203770_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141203770_record {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x1F];
    char unk2B;  // 2B
    unsigned char _pad_2C[0x4];
    unsigned long long unk30;  // 30
};
static_assert(sizeof(Struct_141203770_record) == 0x38, "Struct_141203770_record layout");
}
extern "C" void BSPathingLocation_SetNavMeshInfo(HandleRefRecord* p, void* q);
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void BSPathingLocation_Read(void* self, PathingStreamLoadGame* aStream);
extern "C" char sub_14079adb0(PathingStreamLoadGame* self, void* field);
struct BSPathingStreamWrite;
extern "C" void BSPathingLocation_Write(void* self, BSPathingStreamWrite* aStream);
namespace {
// Struct_141203b50_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141203b50_self {
    unsigned char _pad_0[0x2B];
    unsigned char flags[0x5];  // 2B  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141203b50_self) == 0x30, "Struct_141203b50_self layout");
}
struct Rec;
extern "C" void* BSPathingLocation_assign(void* self, const void* src);
namespace {
// Struct_141203c00_old: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141203c00_old {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141203c00_old) == 0x10, "Struct_141203c00_old layout");
}
namespace {
// Struct_141203c00_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141203c00_dst {
    void* ptr;  // 00  // src: FO4_PDB (confidence: medium) (BSTSmartPointer<MovementMessage,BSTSmartPointerIntrusiveRefCount>::pPtr)
};
static_assert(sizeof(Struct_141203c00_dst) == 0x8, "Struct_141203c00_dst layout");
}
namespace {
}
namespace {
// Struct_141203bc0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141203bc0_self {
    unsigned char _pad_0[0x30];
    void* actionAtNode;  // 30  // src: FO4_PDB (confidence: medium) (BSVirtualPathingNode::spActionAtNode)
};
static_assert(sizeof(Struct_141203bc0_self) == 0x38, "Struct_141203bc0_self layout");
}
namespace {
// Struct_141203bc0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141203bc0_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_141203bc0_obj) == 0x8, "Struct_141203bc0_obj layout");
}
extern "C" int MovementMessageActivateDoor_GetClassType(void);

// sub_141203660  name: BSVirtualPathingNode::BSVirtualPathingNode  // src: FO4_PDB (order: between 141202ad0 and 141203770; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 35, here 35)
// sub_141203660: call sub_1411b65c0(this), clear qword +0x30 and byte +0x2B, return this.
void* BSVirtualPathingNode::Construct_141203660() {
    SKD_FN(141203660);
    BSVirtualPathingNode* self = this;
    BSPathingLocation_ctor_b65c0(self);
    self->actionAtNode = 0;
    self->unk2B = 0;
    return self;
}

// sub_141203690  name: BSVirtualPathingNode::~BSVirtualPathingNode  // src: FO4_PDB (order: between 141202ad0 and 141203770; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 47, here 56)
// sub_141203690 -- destructor body: drop the counted ref at this+0x30 (last ref calls vslot 0
// with 1), then tail into the base cleanup sub_1411b6ab0(this).
void BSVirtualPathingNode::Destruct_141203690() {
    SKD_FN(141203690);
    Struct_1411b6ab0* self = (Struct_1411b6ab0*)this;
    MovementMessageActivateDoor* refObj = (MovementMessageActivateDoor*)self->unk30;  // src: GUESS (medium) counted ref held at +0x30 [retyped refObj -> MovementMessageActivateDoor: GUESS (confidence: medium), read off the code]
    // refcount at +8 of the held object; dropping the last reference runs its vslot 0 (destroy)
    if (refObj && _InterlockedExchangeAdd((long*)&refObj->_refCount, -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    BSPathingLocation_dtor_b6ab0(self);
}

// sub_1412036d0  name: BSVirtualPathingNode::BSVirtualPathingNode  // src: FO4_PDB (order: between 141202ad0 and 141203770; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 56, here 56)
// sub_1412036d0: copy-ctor — base copy via sub_1411b6600, copy ptr at +0x30 and addref its +8 count, return this.
Struct_1411b6600* BSVirtualPathingNode::Construct_1412036d0(Struct_1411b6f20* src /* src: GUESS (medium) */) {
    SKD_FN(1412036d0);
    Struct_1411b6600* dst /* src: GUESS (medium) */ = (Struct_1411b6600*)this;
    BSPathingLocation_ctor_b6600(dst, src);  // src: GUESS (low)
    dst->actionAtNode = (MovementMessageActivateDoor*)src->activateDoorMessage;
    Opaque_1412036d0_copied* copied = (Opaque_1412036d0_copied*)src->activateDoorMessage;  // src: GUESS (medium)
    if (copied)
        _InterlockedIncrement((volatile long*)((Struct_1412036d0_copied*)copied)->refCount);  // refcount at +8 of the shared object
    return dst;  // src: GUESS (low)
}

// sub_141203710  name: BSVirtualPathingNode::BSVirtualPathingNode  // src: FO4_PDB (order: between 1412036d0 and 141203770; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 68, here 83)
// sub_141203710: init a 0x30-byte object (clear +0x30 ptr, set +0x2B state byte to 2 or 3 from sub_1411b70b0), returns self.
Struct_1411b6600* BSVirtualPathingNode::Construct_141203710(Struct_1411b6ab0* initArg /* src: GUESS (low) */) {
    SKD_FN(141203710);
    Struct_1411b6600* self /* src: GUESS (high) */ = (Struct_1411b6600*)this;
    try {
        BSPathingLocation_ctor_b6600(self, initArg);  // src: GUESS (low)
        self->actionAtNode = 0;
        char hasFlag = ((char (*)(char*))BSPathingLocation_ResolveNavMeshInfo_b70b0)((char*)self);  // src: GUESS (low)
        char stateByte = 2;  // src: GUESS (medium)
        if (hasFlag)
            stateByte = 3;
        self->clientData = stateByte;
        return self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_141203770  name: BSVirtualPathingNode::BSVirtualPathingNode  // src: FO4_PDB (BSVirtualPathingNode::BSVirtualPathingNode, Diaphora partial match (Local affinity, ratio 0.702), agrees with candidate rank 1)
// Init 0x30-byte record at a1 from optional source a2 (3 dwords at +0,+4,+8); returns a1.
HandleRefRecord* BSVirtualPathingNode::Construct_141203770(unsigned int* apNavMeshInfo /* name src: FO4_PDB */) {
    SKD_FN(141203770);
    HandleRefRecord* record /* src: GUESS (medium) */ = (HandleRefRecord*)this;
    try {
        BSPathingLocation_ctor_b65c0(record);  // src: GUESS (low)
        record->refCountedObject = 0;
        if (apNavMeshInfo) {
            record->locationFlags = 1;  // flag: record was initialised from a source
            BSPathingLocation_SetNavMeshInfo(record, apNavMeshInfo);  // HandleRef::InitFromOwner
            record->positionX = apNavMeshInfo[1];
            record->positionY = apNavMeshInfo[2];
            record->positionZ = apNavMeshInfo[3];
        }
    } catch (...) {
        throw;
    }
    return record;  // src: GUESS (low)
}

// sub_1412037e0  name: BSVirtualPathingNode::BSVirtualPathingNode  // src: FO4_PDB (order: between 141203770 and 141203890; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 142, here 163)
Struct_1411b6600* BSVirtualPathingNode::Construct_1412037e0(Struct_1411b6f20* baseArg /* src: GUESS (low) */, void** initArg /* src: GUESS (low) */) {
    SKD_FN(1412037e0);
    Struct_1411b6600* self /* src: GUESS (high) */ = (Struct_1411b6600*)this;
    MovementMessageActivateDoor* child;  // src: GUESS (medium)
    unsigned char hasFlag;  // src: GUESS (medium)
    unsigned char flagValue;  // src: GUESS (medium)
    try {
        BSPathingLocation_ctor_b6600(self, baseArg);  // src: GUESS (low)
        // one-time lazy init of the memory manager
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::GetThreadScrapHeap allocates the 0x20-byte object
        child = (MovementMessageActivateDoor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);
        if (child)
            child = child->Construct((Struct_1412040c0*)initArg);
        self->actionAtNode = child;
        // the stored object is refcounted at +8
        if (child)
            _InterlockedIncrement((volatile long*)&child->_refCount);
        hasFlag = reinterpret_cast<unsigned char (*)(char*)>(&BSPathingLocation_ResolveNavMeshInfo_b70b0)((char*)self);
        flagValue = 6;
        if (hasFlag)
            flagValue = 7;
        self->clientData = flagValue;
        return self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_141203890  name: BSVirtualPathingNode::BSVirtualPathingNode  // src: FO4_PDB (order: between 141203770 and 1412039f0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 182, here 187)
// sub_141203890: init object at a1 (ref-counted sub-object at +0x30, copy 3 dwords from a3, tag byte at +0x2B)
HandleRefRecord* BSVirtualPathingNode::Construct_141203890(Struct_1411b6b80* owner /* src: GUESS (low) */, unsigned int* src /* src: GUESS (high) */, void** context /* src: GUESS (low) */) {
    SKD_FN(141203890);
    HandleRefRecord* obj /* src: GUESS (medium) */ = (HandleRefRecord*)this;
    unsigned char tag;  // src: GUESS (medium) (flag stored at +0x2B: 6 = no owner, 7 = owner set)
    ((void* (*)(void* self /* src: GUESS (low) */))BSPathingLocation_ctor_b65c0)(obj);  // src: GUESS (low)
    // one-time init guard for the memory manager (state 2 = ready)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    MovementMessageActivateDoor* subObj = (MovementMessageActivateDoor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium) (32-byte ref-counted sub-object)
    if (subObj)
        subObj = subObj->Construct((Struct_1412040c0*)context);
    obj->refCountedObject = subObj;
    if (subObj)
        _InterlockedIncrement((volatile long*)&subObj->_refCount);
    tag = 6;
    if (owner) {
        tag = 7;
        ((void (*)(HandleRefRecord* self, Struct_1411b6b80* owner))BSPathingLocation_SetNavMeshInfo)(obj, owner);  // src: GUESS (low)
    }
    obj->positionX = src[0];
    obj->positionY = src[1];
    obj->positionZ = src[2];
    obj->locationFlags = tag;
    return obj;  // src: GUESS (low)
}

// sub_141203960  name: BSVirtualPathingNode::BSVirtualPathingNode  // src: FO4_PDB (order: between 141203770 and 1412039f0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 108, here 123)
// Init object from 3-dword source record with optional sub-init (state byte at +0x2B).
HandleRefRecord* BSVirtualPathingNode::Construct_141203960(unsigned* record /* src: GUESS (medium) */, Struct_1411b6b80* subInit /* src: GUESS (low) */) {
    SKD_FN(141203960);
    HandleRefRecord* self /* src: GUESS (medium) */ = (HandleRefRecord*)this;
    try {
        ((void (*)(void* self /* src: GUESS (medium) */))BSPathingLocation_ctor_b65c0)(self);  // src: GUESS (low)
        self->refCountedObject = 0;
        unsigned char state = 2;  // src: GUESS (medium) state byte written to +0x2B
        if (subInit) {
            state = 3;
            ((void (*)(HandleRefRecord* self, Struct_1411b6b80* p))BSPathingLocation_SetNavMeshInfo)(self, subInit);  // src: GUESS (low)
        }
        self->positionX = record[0];
        self->positionY = record[1];
        self->positionZ = record[2];
        self->locationFlags = state;
    } catch (...) {
        throw;
    }
    return self;  // src: GUESS (low)
}

// sub_1412039f0  name: BSVirtualPathingNode::Read  // src: FO4_PDB (BSVirtualPathingNode::Read, exact hash of the masked bytes, unique on both sides)
// sub_1412039f0: calls sub_1411b81e0(a1,a2), then tail-calls sub_14079adb0(a2, a1+0x30).
char BSVirtualPathingNode::Read(PathingStreamLoadGame* arStream /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(1412039f0);
    char* self /* src: GUESS (medium) */ = (char*)this;
    BSPathingLocation_Read(self, arStream);
    return sub_14079adb0(arStream, self + 0x30);  // field at +0x30 of self, passed by address
}

// sub_141203a30  name: BSVirtualPathingNode::Write  // src: FO4_PDB (BSVirtualPathingNode::Write, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_141203a30: dispatch via a1->+0x30 object (vfunc +8 result forwarded to a2 vfunc +0x20, then tail vfunc +0x10), or a2 vfunc +0x20 with 0 if null.
// body: MUDCRAB (unmapped/support/Obj1203a30.cpp)
long long BSVirtualPathingNode::Write(PathingStreamSaveGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(141203a30);
    Struct_1411b8320* self /* src: GUESS (medium) */ = (Struct_1411b8320*)this;
    BSPathingLocation_Write(self, arStream);
    if (self->message != nullptr) {
        unsigned int childId = ((unsigned int (*)(void*))(*(MovementMessage_vtbl**)self->message)->GetType)(self->message);  // src: GUESS (low)
        arStream->DoWrite_4(childId);
        return ((long long (*)(void*, void*))(*(MovementMessage_vtbl**)self->message)->Write)(self->message, arStream);
    }
    return arStream->DoWrite_4(0);
}

// sub_141203b50  name: BSVirtualPathingNode::SetLocation  // src: FO4_PDB (BSVirtualPathingNode::SetLocation, exact hash of the masked bytes, unique on both sides)
char BSVirtualPathingNode::SetLocation(void* arLocation__p) {
    SKD_FN(141203b50);
    Rec* self /* src: GUESS (high) */ = (Rec*)this;
    const Rec* arLocation /* name src: FO4_PDB */ = (const Rec*)arLocation__p;
    unsigned char flags = *((unsigned char*)((Struct_141203b50_self*)self)->flags);  // src: GUESS (medium)
    BSPathingLocation_assign(self, arLocation);
    unsigned char newFlags = flags | 2;  // src: GUESS (medium)
    char result = ((char (*)(char*))BSPathingLocation_ResolveNavMeshInfo_b70b0)((char*)self);  // src: GUESS (medium)
    if (result)
        newFlags |= 1;
    *((unsigned char*)((Struct_141203b50_self*)self)->flags) = newFlags;
    return result;
}

// sub_141203b90  name: BSVirtualPathingNode::UpdateNode  // src: FO4_PDB (BSVirtualPathingNode::UpdateNode, exact hash of the masked bytes, unique on both sides)
// Sets flag bit 0x1 at +0x2b if not already set and sub_1411b70b0 returns true.
void BSVirtualPathingNode::UpdateNode() {
    SKD_FN(141203b90);
    char* self /* src: GUESS (medium) */ = (char*)this;
    if (!(self[0x2b] & 1)) {
        if (((unsigned char (*)(char*))BSPathingLocation_ResolveNavMeshInfo_b70b0)(self))
            self[0x2b] |= 1;
    }
}

// sub_141203c00  name: BSVirtualPathingNode::GetActionAtNode  // src: LE_MAP (?GetActionAtNode@BSVirtualPathingNode@@QBE_NAAV?$BSTSmartPointer@VMovementMessage@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
char BSVirtualPathingNode::GetActionAtNode(void* dst__p) {
    SKD_FN(141203c00);
    BSVirtualPathingNode* self /* src: GUESS (medium) */ = this;
    Struct_141203c00_dst* dst /* src: GUESS (medium) */ = (Struct_141203c00_dst*)dst__p;
    MovementMessage* src = (MovementMessage*)self->actionAtNode;  // src: GUESS (medium)
    if (!src)
        return 0;
    void* old = dst->ptr;  // src: GUESS (medium)
    if (src != old) {
        _InterlockedIncrement((volatile long*)&src->_refCount);
        dst->ptr = src;
        if (old) {
            // Last reference dropped on the old object: call its release slot.
            if (_InterlockedExchangeAdd((volatile long*)((Struct_141203c00_old*)old)->refCount, -1) == 1)
                ((PolymorphicObject*)old)->DeletingDtor(1);
        }
    }
    return 1;
}

// sub_141203aa0  name: BSVirtualPathingNode::Copy  // src: FO4_PDB (?Copy@BSVirtualPathingNode@@QEBAPEAV1@XZ, best candidate within its source file (tools: small pool), confidence: low: score 7.6, 6.9 above the next one)
// sub_141203aa0: allocate 0x38-byte object from MM, construct from a1, share a1+0x30 with refcount bump
Struct_1411b6600* BSVirtualPathingNode::Copy() {
    SKD_FN(141203aa0);
    Struct_1411b6f20* src /* src: GUESS (medium) */ = (Struct_1411b6f20*)this;
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1411b6600* obj = (Struct_1411b6600*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
        if (!obj)
            return nullptr;
        BSPathingLocation_ctor_b6600(obj, src);  // src: GUESS (low)
        obj->actionAtNode = (MovementMessageActivateDoor*)src->activateDoorMessage;
        NiRefObject* shared = (NiRefObject*)(src->activateDoorMessage);  // src: GUESS (medium)
        if (shared)
            _InterlockedIncrement((volatile long*)&shared->_refCount);  // bump refcount of shared object
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_141203bc0  name: BSVirtualPathingNode::IsVirtualTeleportDoorNode  // src: FO4_PDB (BSVirtualPathingNode::IsVirtualTeleportDoorNode, Diaphora partial match (Local affinity, ratio 0.884), agrees with candidate rank 1)
// sub_141203bc0: compare vslot1 of self->+0x30 object against sub_141217570().
unsigned char BSVirtualPathingNode::IsVirtualTeleportDoorNode() {
    SKD_FN(141203bc0);
    Struct_141203bc0_self* self /* src: GUESS (medium) */ = (Struct_141203bc0_self*)this;
    Struct_141203bc0_obj* obj = (Struct_141203bc0_obj*)*(void***)&self->actionAtNode;  // src: GUESS (medium) (object stored at +0x30)
    if (obj != 0) {
        int vslot1Result = ((MovementMessage*)obj)->GetType();  // src: GUESS (medium) (result of vtable slot 1)
        int expected = MovementMessageActivateDoor_GetClassType();  // src: GUESS (low) (returns a comparison value); known name GetMovementMessageActivateDoorId
        if (vslot1Result == expected) return 1;
    }
    return 0;
}
