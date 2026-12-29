// BSPathingNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingNode.h
#include "types/BSPathingNode.h"
#include "polymorphic_object.h"
#include "types/Struct_1411b6ab0.h"
#include "mem_tag_field_vcall.h"
#include "types/NiRefObject.h"
#include "types/PathingStreamLoadGame.h"
#include "types/MovementMessage.h"
#include "types/Struct_1411b8320.h"
#include "types/PathingStreamSaveGame.h"
#include <stdint.h>
#include "types/Struct_1411b6600.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "types/Struct_1411bf0c0.h"
#include "skd_ints.h"
#include "types/Struct_141204080.h"
#include "types/Struct_1412040c0.h"
#include "types/Struct_1411b6bf0.h"
#include "types/MovementMessageActivateDoor.h"
#include "global_names.h"  // global names

namespace {
// Struct_141204030_srcRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141204030_srcRef {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1411bf0c0_unk30: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411bf0c0_unk30 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
extern "C" void BSPathingLocation_dtor_b6ab0(void*);
struct BSPathingStreamRead;
struct PathingStreamLoadGame;
extern "C" char sub_14079adb0(PathingStreamLoadGame* stream /* src: GUESS (high) */, void* fieldPtr /* src: GUESS (medium) */);
extern "C" long long BSPathingLocation_Read(void* self /* src: GUESS (high) */, BSPathingStreamRead* stream /* src: GUESS (high) */);
struct BSPathingStreamWrite;
namespace {
// Struct_141203ee0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141203ee0_self {
    unsigned char _pad_0[0x30];
    void* unk30;                        // 30
    float unk38;                        // 38
    float unk3C;                        // 3C
    float unk40;                        // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_141203ee0_self) == 0x48, "Struct_141203ee0_self layout");
}
extern "C" void BSPathingLocation_Write(void* self, BSPathingStreamWrite* a2);
namespace {
// Struct_141203f70_shared: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141203f70_shared {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141203f70_shared) == 0x10, "Struct_141203f70_shared layout");
}
// Opaque_141203c80_refPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141203c80_refPtr;
namespace {
// Struct_141203f70_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSPathingNode at the same offsets
struct Struct_141203f70_src {
    unsigned char _pad_0[0x30];
    void* actionAtNode;                        // 30
    int unk38;                          // 38
    int unk3C;                          // 3C
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_141203f70_src) == 0x48, "Struct_141203f70_src layout");
}
struct MemoryManager;
extern "C" void* BSPathingLocation_ctor_b6600(void* dst, const void* src);
extern "C" int MovementMessageActivateDoor_GetClassType();
extern "C" void* BSPathingLocation_ctor_b65c0(void* p);
extern "C" unsigned char sub_1411b6ab0_dummy_unused_guard(void);
extern "C" MovementMessageActivateDoor* MovementMessageActivateDoor_ctor(MovementMessageActivateDoor* p, void* q);
struct MovementMessageActivateDoor;
namespace {
// Struct_1412040c0_newPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412040c0_newPtr {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1412040c0_newPtr) == 0xC, "Struct_1412040c0_newPtr layout");
}
extern "C" void BSPathingLocation_SetLocation(void* out, void* src);
namespace {
// Struct_1412041b0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412041b0_obj {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1412041b0_obj) == 0xC, "Struct_1412041b0_obj layout");
}
namespace {
// Struct_1412041b0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412041b0_prev {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1412041b0_prev) == 0x10, "Struct_1412041b0_prev layout");
}
namespace {
// Struct_1412041b0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412041b0_slot {
    void* ptr;  // 00  // src: FO4_PDB (confidence: medium) (BSTSmartPointer<MovementMessage,BSTSmartPointerIntrusiveRefCount>::pPtr)
};
static_assert(sizeof(Struct_1412041b0_slot) == 0x8, "Struct_1412041b0_slot layout");
}
namespace {
}

// sub_141203e30  name: BSPathingNode::~BSPathingNode  // src: FO4_PDB (BSPathingNode::~BSPathingNode, obj order: same position between paired neighbours, sim 0.88)
// sub_141203e30 -- release the intrusive ref at this->+0x30 (xadd -1 at +8; last -> vf[0](obj, 1)), then tail-call sub_1411b6ab0(this).
void BSPathingNode::Destruct_141203e30() {
    SKD_FN(141203e30);
    Struct_1411b6ab0* self = (Struct_1411b6ab0*)this;
    NiRefObject* refObj = (NiRefObject*)(self->unk30);  // src: GUESS (medium) intrusive ref held at +0x30
    if (refObj) {
        if (_InterlockedExchangeAdd((long*)&refObj->_refCount, -1) == 1) ((PolymorphicObject*)refObj)->DeletingDtor(1);
    }
    BSPathingLocation_dtor_b6ab0(self);
}

// sub_141203e70  name: BSPathingNode::Read  // src: FO4_PDB (BSPathingNode::Read, exact hash of the masked bytes, unique on both sides)
// sub_141203e70: serialize base, three 32-bit fields (+0x38..+0x40), and pointer field (+0x30)
char BSPathingNode::Read(PathingStreamLoadGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(141203e70);
    char* self /* src: GUESS (medium) */ = (char*)this;
    // serialize the base class first, then the three fields, then the pointer field
    BSPathingLocation_Read(self, arStream);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_1)(arStream, self + 0x38);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_1)(arStream, self + 0x3c);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_1)(arStream, self + 0x40);
    return sub_14079adb0(arStream, self + 0x30);
}

// sub_141203ee0  name: BSPathingNode::Write  // src: FO4_PDB (BSPathingNode::Write, Diaphora partial match (Same low complexity and names, ratio 0.886), agrees with candidate rank 1)
// sub_141203ee0: stream save for object fields +0x30..+0x40
__int64 BSPathingNode::Write(PathingStreamSaveGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(141203ee0);
    Struct_1411b8320* self /* src: GUESS (medium) */ = (Struct_1411b8320*)this;
    BSPathingLocation_Write(self, arStream);
    // stream vtable +0x8 writes a float, +0x20 writes an unsigned count
    arStream->DoWrite_1(self->unk38);
    arStream->DoWrite_1(self->unk3C);
    arStream->DoWrite_1(self->unk40);
    MovementMessage* child = self->unk30;  // src: GUESS (medium) child object at +0x30
    if (child) {
        unsigned int count = (*(unsigned int(__fastcall**)(void*))(*(char**)child + 0x8))(child);  // src: GUESS (medium) item count from child
        arStream->DoWrite_4(count);
        MovementMessage* child2 = self->unk30;  // src: GUESS (low) reloaded child, passed to save
        return (*(__int64(__fastcall**)(void*, void*))(*(char**)child2 + 0x10))(child2, arStream);
    }
    return arStream->DoWrite_4(0);
}

// sub_141203f70  name: BSPathingNode::Copy  // src: LE_MAP (?Copy@BSPathingNode@@QBEPAV1@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
Struct_1411b6600* BSPathingNode::Copy() {
    SKD_FN(141203f70);
    Struct_141203f70_src* src /* src: GUESS (medium) */ = (Struct_141203f70_src*)this;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_1411b6600* copy = (Struct_1411b6600*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x48ull, 0u, false);  // src: GUESS (medium)
    if (!copy)
        return nullptr;
    BSPathingLocation_ctor_b6600(copy, src);  // src: GUESS (low)
    copy->unk30 = (MovementMessageActivateDoor*)src->actionAtNode;
    Opaque_141203c80_refPtr* shared = (Opaque_141203c80_refPtr*)src->actionAtNode;  // src: GUESS (low)
    if (shared)
        _InterlockedIncrement((volatile long*)((Struct_141203f70_shared*)shared)->unk08);  // refcount at +8
    copy->unk38 = src->unk38;
    copy->unk3C = src->unk3C;
    copy->unk40 = src->unk40;
    return copy;  // src: GUESS (low)
}

// sub_141204030  name: BSPathingNode::SetActionAtNode  // src: FO4_PDB (?SetActionAtNode@BSPathingNode@@QEAAXAEBV?$BSTSmartPointer@VMovementMessage@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 8.7 above the next one)
// sub_141204030: intrusive-ref assignment: this+0x30 = *a2 (refcount at +8), releasing the old object (vtbl slot 0, flag 1).
void BSPathingNode::SetActionAtNode(s64* srcRef /* src: GUESS (medium) */) {
    SKD_FN(141204030);
    Struct_1411bf0c0* self /* src: GUESS (medium) */ = (Struct_1411bf0c0*)this;
    long long newObj = *srcRef;  // src: GUESS (medium)
    long long oldObj = self->unk30;  // src: GUESS (medium)
    if (newObj != oldObj) {
        // Take a reference on the new object before dropping the old one.
        if (newObj)
            _InterlockedIncrement((volatile long*)&((Struct_141204030_srcRef*)newObj)->unk08[0]);
        self->unk30 = newObj;
        if (oldObj) {
            // Last reference released: call the object's vtbl slot 0 with flag 1.
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_1411bf0c0_unk30*)oldObj)->unk08[0], -1) == 1)
                ((PolymorphicObject*)oldObj)->DeletingDtor(1);
        }
    }
}

// sub_141204080  name: BSPathingNode::IsTeleportDoorNode  // src: LE_MAP (?IsTeleportDoorNode@BSPathingNode@@QBE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
bool BSPathingNode::IsTeleportDoorNode() {
    SKD_FN(141204080);
    Struct_141204080* self /* src: GUESS (medium) */ = (Struct_141204080*)this;
    MovementMessage* target = self->actionAtNode;  // src: GUESS (medium)
    if (!target)
        return false;
    int targetType = ((int (*)(void*))(*(MovementMessage_vtbl**)target)->GetType)(target);  // src: GUESS (low)
    return targetType == MovementMessageActivateDoor_GetClassType();  // src: GUESS (low)
}

// sub_1412040c0  name: BSPathingNode::SetTeleportDoor  // src: LE_MAP (?SetTeleportDoor@BSPathingNode@@QAEXABV?$BSTSmartPointer@VBSPathingDoor@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Refcounted pointer swap at self+0x30 with a 64-byte temp; tail-returns sub_1411b6ab0(temp).
long long BSPathingNode::SetTeleportDoor(Struct_1412040c0* src /* src: GUESS (medium) */) {
    SKD_FN(1412040c0);
    Struct_1411b6bf0* self /* src: GUESS (high) */ = (Struct_1411b6bf0*)this;
    char temp[64];  // src: GUESS (medium) scratch buffer passed to sub_1411b65c0 / sub_1411b6ab0
    BSPathingLocation_ctor_b65c0(temp);
    if (src->ptr) {
        // vtbl slot 0x50 / 8 = 10 on the source object; a true result means the slot needs copying
        if ((*(unsigned char (**)(void*, void*))(*(char**)src->ptr + 0x50))(src->ptr, temp))
            BSPathingLocation_SetLocation(self, temp);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1412040c0_newPtr* newPtr = (Struct_1412040c0_newPtr*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium) freshly allocated refcounted object
        if (newPtr)
            newPtr = (Struct_1412040c0_newPtr*)MovementMessageActivateDoor_ctor((MovementMessageActivateDoor*)newPtr, src);
        MovementMessageActivateDoor* oldPtr = self->unk30;  // src: GUESS (high) previous value of the slot being replaced
        if ((char*)newPtr != (char*)oldPtr) {
            if (newPtr)
                _InterlockedIncrement((volatile long*)&newPtr->unk08);
            self->unk30 = (MovementMessageActivateDoor*)newPtr;
            // Release the old reference; destroy it when the count drops to zero.
            if (oldPtr && _InterlockedExchangeAdd((volatile long*)&oldPtr->_refCount, -1) == 1)
                ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
        }
    }
    return ((long long (*)(char* p))BSPathingLocation_dtor_b6ab0)(temp);
}

// sub_1412041b0  name: BSPathingNode::GetActionAtNode  // src: LE_MAP (?GetActionAtNode@BSPathingNode@@QBE_NAAV?$BSTSmartPointer@VMovementMessage@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
char BSPathingNode::GetActionAtNode(void* slot__p) {
    SKD_FN(1412041b0);
    BSPathingNode* self = this;
    Struct_1412041b0_slot* slot /* src: GUESS (high) */ = (Struct_1412041b0_slot*)slot__p;
    Struct_1412041b0_obj* obj = (Struct_1412041b0_obj*)self->actionAtNode;  // src: GUESS (medium) refcounted object held at +0x30
    if (obj) {
        Struct_1412041b0_prev* prev = (Struct_1412041b0_prev*)slot->ptr;  // src: GUESS (medium) previously stored object
        if ((char*)obj != (char*)prev) {
            // refcount lives at +8 of the object
            _InterlockedIncrement((volatile long*)&obj->unk08);
            slot->ptr = obj;
            if (prev) {
                // drop the old reference; free via vtable slot 0 when it hits zero
                if (_InterlockedExchangeAdd((volatile long*)&prev->unk08, -1) == 1)
                    ((PolymorphicObject*)prev)->DeletingDtor(1);
            }
        }
        return 1;
    }
    return 0;
}
