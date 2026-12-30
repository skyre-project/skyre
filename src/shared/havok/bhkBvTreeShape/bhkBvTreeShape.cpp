// bhkBvTreeShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkBvTreeShape.h
#include "types/hkpShape.h"
#include "types/bhkBvTreeShape.h"
#include "types/NiStream.h"
#include "types/BSStream.h"
#include "types/NiExtraData.h"
#include "types/bhkShape.h"
#include "types/bhkMoppBvTreeShape.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
#include "types/Struct_14108a330.h"
#include "types/bhkRefObject.h"

namespace {
// Struct_14108a0e0_context: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14108a0e0_context {
    unsigned char _pad_0[0x10];
    long long referencedObject;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14108a170_owner: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14108a170_owner {
    char* childShape;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_14108a390_innerObj2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14108a390_innerObj2 {
    void* childShape;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_14108a390_sharedRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108a390_sharedRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108a390_sharedRef) == 0xC, "Struct_14108a390_sharedRef layout");
}

namespace {
// Struct_1403fb8d0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fb8d0_cur {
    unsigned char _pad_0[0x10];
    void* referencedObject;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403fb8d0_cur) == 0x18, "Struct_1403fb8d0_cur layout");
}

namespace {
// Struct_14108a390_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108a390_owner {
    unsigned char _pad_0[0x10];
    char* sharedRef;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14108a390_owner) == 0x18, "Struct_14108a390_owner layout");
}

// Opaque_14108a170_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14108a170_owner;

namespace {
// Struct_141089f30_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141089f30_result {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_141089f30_result) == 0x10, "Struct_141089f30_result layout");
}

namespace {
// Struct_14108a0e0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108a0e0_child {
    unsigned char _pad_0[0x10];
    long long grandChild;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14108a0e0_child) == 0x18, "Struct_14108a0e0_child layout");
}

namespace {
// Struct_14108a0e0_info: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108a0e0_info {
    unsigned char _pad_0[0x8];
    long long childShape;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108a0e0_info) == 0x10, "Struct_14108a0e0_info layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
extern "C" void* NiStream_GetObjectFromLinkID(void* s);  // 140ee5390
extern "C" void bhkShape_LinkObject();  // 141082d50
extern "C" void bhkShape_RegisterStreamables();  // 141082d60
extern "C" long long bhkShape_SaveBinary(bhkShape* self, NiStream* stream);  // 141082d70
extern "C" void bhkSerializable_Kill(void** self);  // 141082b90
extern "C" void** bhkShape_dtor_82e30(bhkShape* self);  // 141082e30
extern "C" char DAT_141865eb0[];
extern "C" unsigned int DAT_143337990;
extern "C" __int64 bhkShape_CopyMembers(bhkShape* self, bhkShape* arg2 /* src: GUESS (low) */, __int64 arg3 /* src: GUESS (low) */);  // 141082e70
extern "C" char bhkShape_CanShare(bhkShape* self /* src: GUESS (medium) */, float* query /* src: GUESS (low) */);  // 141082ee0
extern "C" void bhkShape_AdjustRefCount(char* a, char* b);  // 141082f90
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned long long bhkShape_GetCinfo(bhkRefObject* self /* src: GUESS (high) */, void* outData /* src: GUESS (low) */);  // 141082fb0

// sub_1403fb790  name: bhkBvTreeShape::~bhkBvTreeShape  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkBvTreeShape, by order between named slots)
// Scalar deleting destructor wrapper: runs dtor sub_14108a0a0((bhkBvTreeShape*)this); if (flags & 1) frees via sub_1415a743c; returns this.
bhkBvTreeShape* bhkBvTreeShape::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1403fb790);
    this->Destruct();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1403fb8d0  name: bhkBvTreeShape::FindShapeCollection  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x34 of bhkShape; the LE vtable of the class has 50 slots, here 54; between two slots with known names the same number is open, and this is the function there)
// sub_1403fb8d0: returns ((obj->+0x10)->vfunc[0x20]() - 0x20)->+0x10, or null if any step is null.
void* bhkBvTreeShape::GetChildShape() {
    SKD_FN(1403fb8d0);
    hkReferencedObject* refObj = this->referencedObject;  // src: GUESS (low)
    if (refObj) {
        // vtable slot 0x20 is called with the object itself as `this`
        Struct_1403fb8d0_cur* cur = (Struct_1403fb8d0_cur*)((hkpShape*)refObj)->getContainer();  // src: GUESS (low) (virtual result pointer)
        if (cur) {
            cur = (Struct_1403fb8d0_cur*)((char*)cur - 0x20);  // step back to the enclosing object header
            if (cur)
                return cur->referencedObject;
        }
    }
    return 0;
}

// sub_141089f30  name: bhkBvTreeShape::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// sub_141089f30: calls two helpers, then vfunc+0x178 into a stack out-buffer and zeroes result+8.
void bhkBvTreeShape::LoadBinary(NiStream* arg /* src: GUESS (low) */) {
    SKD_FN(141089f30);
    bool owned;  // out flag of CreateCinfo
    NiStream_ReadLinkID((char*)arg);
    this->bhkShape::LoadBinary(arg);  // bhkShape::LoadBinary
    // vfunc slot 0x2F (+0x178) fills the flag and returns the object to post-process
    Struct_141089f30_result* result = (Struct_141089f30_result*)this->CreateCinfo(&owned);  // src: GUESS (medium) vfunc return value
    // clear the field at +8 of the returned object
    result->unk08 = 0;
    return;
}

// sub_141089f80  name: bhkBvTreeShape::LinkObject  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x19 of NiObject; 112 of 116 other sourced functions in this slot have the name)
// sub_141089f80: vcall slot 0x178 on a1, conditionally copy [lookup(a2)+0x10] into [v4+8], then tail-call sub_141082d50(a1,a2).
void bhkBvTreeShape::LinkObject(BSStream* handle /* src: GUESS (low) */) {
    SKD_FN(141089f80);
    char outByte;  // src: GUESS (low)  out-param buffer passed to slot 0x2F
    Struct_141089f30_result* entry = (Struct_141089f30_result*)this->CreateCinfo((bool*)&outByte);  // src: GUESS (low)
    NiExtraData* extra = (NiExtraData*)NiStream_GetObjectFromLinkID(handle);  // src: GUESS (medium)
    if (extra)
        entry->unk08 = extra->name.data;
    ((void (*)(void*, void*))&bhkShape_LinkObject)(this, handle);
}

// sub_141089fe0  name: bhkBvTreeShape::RegisterStreamables  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1a of NiObject; 107 of 109 other sourced functions in this slot have the name)
// sub_141089fe0: vtable-dispatch on this->+0x10 chain, then tail-jump to sub_141082d60(this, a2)
void bhkBvTreeShape::PropagateToChildShape(NiStream* context /* src: GUESS (low) */) {
    SKD_FN(141089fe0);
    hkReferencedObject* refObj = this->referencedObject;  // src: GUESS (low)
    if (refObj) {
        // slot 4 returns a pointer to the owning entry (a 0x20-byte-prefixed object)
        char* entry = (char*)(*(void* (**)(void*))(*(char**)refObj + 0x20))(refObj);  // src: GUESS (medium)
        if (entry) {
            if (entry != (char*)0x20) {
                char* child = *(char**)(entry - 0x20 + 0x10);  // src: GUESS (low)
                if (child)
                    (*(void (**)(void*, void*))(*(char**)child + 0xD0))(child, context);
            }
        }
    }
    // base-class handler; tail-jumped, so it must stay the last action
    ((void (*)(void*, void*))&bhkShape_RegisterStreamables)(this, context);
}

// sub_14108a040  name: bhkBvTreeShape::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
// sub_14108a040: fetch a1->+0x10 child's (vcall+0x20) sub-field, notify a2 via vtbl+0x60, then tail-call sub_141082d70((bhkShape*)a1, a2).
void bhkBvTreeShape::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(14108a040);
    char* refObj = (char*)this->referencedObject;  // src: GUESS (medium)
    NiObject* linked;  // src: GUESS (low)
    if (refObj) {
        char* child = (*(char* (**)(char*))(*(char**)refObj + 0x20))(refObj);  // src: GUESS (low)
        if (child && (child - 0x20)) {
            linked = *(NiObject**)((child - 0x20) + 0x10);
        } else {
            linked = 0;
        }
    } else {
        linked = 0;
    }
    stream->SaveLinkID(linked);
    return (void)(bhkShape_SaveBinary(this, stream));
}

// sub_14108a0a0  name: bhkBvTreeShape::~bhkBvTreeShape  // src: LE_MAP (??1bhkBvTreeShape@@UAE@XZ, matched by the vtables it references: bhkBvTreeShape)
// sub_14108a0a0: bhkBvTreeShape dtor thunk: set vptr, base dtor, --DAT_143337990, tail-call sub_141082e30
void** bhkBvTreeShape::Destruct() {
    SKD_FN(14108a0a0);
    try {
        (*(void**)this) = bhkBvTreeShape_vftable;
        bhkSerializable_Kill(reinterpret_cast<void**>(this));
    } catch (...) {
        throw;
    }
    --bhkBvTreeShape_iCount;
    return bhkShape_dtor_82e30(this);
}

// sub_14108a0e0  name: bhkBvTreeShape::CopyMembers  // src: LE_MAP (by vtable slot, confidence: high: slot 0x32 of bhkShape; 6 of 6 other sourced functions in this slot have the name)
// sub_14108a0e0: vtable-dispatched lookup that updates obj+8 from a child's +0x10, then tail-calls sub_141082e70
__int64 bhkBvTreeShape::CopyMembers(bhkMoppBvTreeShape* moppShape /* src: GUESS (low) */, __int64 context /* src: GUESS (low) */) {
    SKD_FN(14108a0e0);
    char outFlag;  // src: GUESS (low)
    Struct_14108a0e0_info* info = (Struct_14108a0e0_info*)this->CreateCinfo((bool*)&outFlag);  // src: GUESS (low)
    Struct_14108a0e0_child* child = (Struct_14108a0e0_child*)info->childShape;  // src: GUESS (low)
    if (child) {
        bhkShape* grandChild = (bhkShape*)child->grandChild;  // src: GUESS (low)
        if (grandChild) {
            if (!((unsigned char (*)(__int64, __int64))(*(bhkShape_vtbl**)grandChild)->CanShare)((__int64)grandChild, context)) {
                info->childShape = ((Struct_14108a0e0_context*)(grandChild->CreateClone((void*)context)))->referencedObject;
            }
        }
    }
    return bhkShape_CopyMembers(this, moppShape, context);
}

// sub_14108a170  name: bhkBvTreeShape::CanShare  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x35 of bhkShape; the LE vtable of the class has 50 slots, here 54; between two slots with known names the same number is open, and this is the function there)
// sub_14108a170: guarded vfunc chain on this->+0x10; falls back to sub_141082ee0(this, a2)
char bhkBvTreeShape::QueryChildShape(float* query /* src: GUESS (low) */) {
    SKD_FN(14108a170);
    hkReferencedObject* refObj = this->referencedObject;  // src: GUESS (medium) (field at +0x10)
    if (refObj) {
        Opaque_14108a170_owner* owner = (Opaque_14108a170_owner*)((hkpShape*)refObj)->getContainer();  // src: GUESS (low) (vfunc slot 4 result)
        if (owner && owner != (void*)0x20) {
            char* child = ((Struct_14108a170_owner*)owner)[-1].childShape;  // src: GUESS (low) (pointer stored in owner)
            if (child) {
                return ((char (*)(void*, float*))(*(const bhkShape_vtbl**)child)->CanShare)(child, query);
            }
        }
    }
    return bhkShape_CanShare(this, query);
}

// sub_14108a390  name: bhkBvTreeShape::AdjustRefCount  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x26 of bhkRefObject; the name our header has for it from CommonLib; LE: Link)
// Release/addref of a ref-counted sub-object reached via this+0x10 vtable slot 0x20; tail-calls sub_141082f90.
void bhkBvTreeShape::AddOrReleaseReference(char addRef /* src: GUESS (medium) */) {
    SKD_FN(14108a390);
    if (addRef) {
        hkpShape* refObj = (hkpShape*)this->referencedObject;  // src: GUESS (high) (name from field referencedObject)
        if (refObj) {
            char* innerObj = (char*)refObj->getContainer();  // src: GUESS (low) (vcall result)
            if (innerObj) {
                Struct_14108a390_owner* owner = (Struct_14108a390_owner*)(innerObj - 0x20);  // src: GUESS (low) (base adjust by 0x20)
                if (owner) {
                    Struct_14108a390_sharedRef* sharedRef = (Struct_14108a390_sharedRef*)owner->sharedRef;  // src: GUESS (low) (refcounted at +0x10)
                    if (sharedRef)
                        _InterlockedIncrement((volatile long*)&sharedRef->refCount);
                }
            }
        }
    } else {
        // TLS slot guard: mark thread state 0x35 around the release, restore afterwards
        unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium) (TLS index global)
        int* threadFlag = (int*)(*(char**)(__readgsqword(0x58) + (uintptr_t)tlsSlot * 8) + 0x768);  // src: GUESS (medium) (TLS state word)
        int savedFlag = *threadFlag;  // src: GUESS (medium) (saved TLS state)
        *threadFlag = 0x35;
        hkpShape* refObj2 = (hkpShape*)this->referencedObject;  // src: GUESS (high) (name from field referencedObject)
        if (refObj2) {
            char* innerObj2 = (char*)refObj2->getContainer();  // src: GUESS (low) (vcall result)
            if (innerObj2) {
                if (innerObj2 != (char*)0x20) {
                    NiRefObject* refCountPtr = (NiRefObject*)*(volatile long**)&((Struct_14108a390_innerObj2*)innerObj2)[-1].childShape;  // src: GUESS (low) (refcounted at +0x10)
                    if (refCountPtr) {
                        if (_InterlockedExchangeAdd((volatile long*)&refCountPtr->_refCount, 0xFFFFFFFF) == 1)
                            refCountPtr->DeleteThis();
                    }
                }
            }
        }
        *threadFlag = savedFlag;
    }
    bhkShape_AdjustRefCount((char*)this, (char*)(uintptr_t)(unsigned char)addRef);
}

// sub_14108a330  name: bhkBvTreeShape::CopyCinfo  // src: GUESS (confidence: high) (fills the shape cinfo, then the wrapped container's owner into cinfo+8; LE map has this override)
long long bhkBvTreeShape::CopyCinfo(Struct_14108a330* outData /* src: GUESS (low) */) {
    SKD_FN(14108a330);
    bhkRefObject* self = (bhkRefObject*)this;
    long long ownerAddr = bhkShape_GetCinfo(self, outData);  // src: GUESS (low)
    // Referenced object is an hkReferencedObject subobject; result is shifted back by 0x20 to its owner.
    hkReferencedObject* refObject = self->referencedObject;  // src: GUESS (medium)
    if (refObject && (ownerAddr = (long long)((hkpShape*)refObject)->getContainer()) != 0) {
        ownerAddr -= 0x20;
        outData->unk08 = ownerAddr;
    } else {
        outData->unk08 = 0;
    }
    return ownerAddr;  // src: GUESS (low)
}
