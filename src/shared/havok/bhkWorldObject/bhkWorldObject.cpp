// bhkWorldObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkWorldObject.h
#include "types/hkpShape.h"
#include "types/hkpWorldObject.h"
#include "types/NiRefObject.h"
#include "types/bhkSerializable.h"
#include "types/bhkWorldObject.h"
#include "types/NiStream.h"
#include <intrin.h>
#include <stdint.h>
#include "types/NiExtraData.h"
#include "types/bhkRefObject.h"
#include "types/hkpWorld.h"
#include "types/bhkWorld.h"
#include <windows.h>
#include "types/ahkpWorld.h"
#include "types/bhkConstraint.h"
#include "types/hkMemoryAllocator.h"
#include "types/HavokCachedTransform.h"
#include "global_names.h"  // global names
#include "types/ahkpCharacterRigidBody.h"
#include "types/NiCloningProcess.h"
#include "types/bhkShape.h"

namespace {
// Struct_141047920_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141047920_refObj {
    unsigned char _pad_0[0x20];
    unsigned char collidableShape[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141047920_refObj) == 0x28, "Struct_141047920_refObj layout");
}

namespace {
// Struct_141047890_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141047890_data {
    unsigned char _pad_0[0x18];
    unsigned int shapeType;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_141047890_data) == 0x1C, "Struct_141047890_data layout");
}

namespace {
// Struct_141047cc0_referenced: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141047cc0_referenced {
    unsigned char _pad_0[0x10];
    void* world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141047cc0_referenced) == 0x18, "Struct_141047cc0_referenced layout");
}

namespace {
// Struct_141047ce0_referenced: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141047ce0_referenced {
    unsigned char _pad_0[0x10];
    long long world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141047ce0_referenced) == 0x18, "Struct_141047ce0_referenced layout");
}

namespace {
// Struct_14105a190_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14105a190_this {
    unsigned char _pad_0[0x28];
    unsigned char constraints[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14105a190_this) == 0x30, "Struct_14105a190_this layout");
}

namespace {
// Struct_14105a190_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105a190_rtti {
    unsigned char _pad_0[0x8];
    Struct_14105a190_rtti* parentRtti;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105a190_rtti) == 0x10, "Struct_14105a190_rtti layout");
}

// Opaque_141047890_outParam: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141047890_outParam;

// Opaque_141047aa0_z: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141047aa0_z;

namespace {
// Struct_141047890_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141047890_target {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_141047890_target) == 0x10, "Struct_141047890_target layout");
}

namespace {
// Struct_141047920_hkObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141047920_hkObj {
    unsigned char _pad_0[0x10];
    void* streamable;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141047920_hkObj) == 0x18, "Struct_141047920_hkObj layout");
}

namespace {
// Struct_1410477d0_hdr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410477d0_hdr {
    unsigned int collisionFilterInfo;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x14];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_1410477d0_hdr) == 0x28, "Struct_1410477d0_hdr layout");
}
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned* ptr;
    unsigned old;
    __forceinline TagScope(unsigned tag) : ptr(&core1_tlsAllocTag), old(*ptr) {
        *ptr = tag;
    }
    __forceinline ~TagScope() {
        *ptr = old;
    }
};
}
struct NiStream_141047890;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" void bhkUtilFunctions_ShrinkConvexShape(NiExtraData* o, bool f);  // 141053a40
extern "C" void bhkSerializable_RegisterStreamables();  // 1410827c0
extern "C" char vtbl_141a7b808[];
extern "C" int DAT_1433364f0;
extern "C" char DAT_141a7b808[];
extern "C" unsigned int DAT_14369a278;
extern "C" long long bhkRefObject_AdjustRefCount(bhkRefObject* p, unsigned char b);  // 141082620
namespace {
struct TagScope_1410483b0 {
    unsigned int* slot;
    unsigned int old;
    TagScope_1410483b0(unsigned int* s) : slot(s), old(*s) { *s = 0x35; }
    ~TagScope_1410483b0() { *slot = old; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" char DAT_143337a70[];
extern "C" void* bhkConstraint_GetWorld1(bhkConstraint* constraint);  // 141091870
extern "C" void BSTArray_RemoveRange_5cac0(void* arr, unsigned idx, int count);  // 14105cac0
namespace {
struct PtrArray {
    void** data;                        // +0x28 (relative to the owner)
    unsigned cap;                       // +0x30
    unsigned pad;
    unsigned size;  // +0x38
};
typedef char* (*GetRttiFn)(void*);
typedef void (*Vf150)(void*);
typedef void (*Vf148)(void*, long long);

__forceinline void** EndOf(PtrArray* a) { return a->size ? a->data + a->size : 0; }
}
namespace {
// Struct_141047980_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141047980_v10 {
    unsigned char _pad_0[0x10];
    void* linkTarget;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141047980_v10) == 0x18, "Struct_141047980_v10 layout");
}
namespace {
// Struct_141047980_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141047980_v6 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* shape;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* entries;                        // 18  src: GUESS (medium)
    unsigned int entryCount;                 // 20  src: GUESS (medium)
    int entryCapacityFlags;                          // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_141047980_v6) == 0x28, "Struct_141047980_v6 layout");
}
struct NiStream;
extern "C" void* DAT_1420bce08[];
extern "C" long long hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" unsigned long long ByteSwapDWordArray(void* buffer, int byteCount, void* a3);  // 141095180
// 141095180
namespace {
struct TagScope_141047980 {
    unsigned old;
    __forceinline TagScope_141047980(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_141047980() {
        core1_tlsAllocTag = old;
    }
};
}
namespace {
// Struct_1410484b0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410484b0_obj {
    unsigned char _pad_0[0x4C];
    unsigned int collisionFilterInfo;  // 4C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410484b0_obj) == 0x50, "Struct_1410484b0_obj layout");
}
namespace {
// Struct_1410484b0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410484b0_entry {
    long long lastSyncTime;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    unsigned char syncDirty;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_1410484b0_entry) == 0x30, "Struct_1410484b0_entry layout");
}
namespace {
// Struct_1410484b0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410484b0_out {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;                    // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0xF];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1410484b0_out) == 0x28, "Struct_1410484b0_out layout");
}
namespace {
// Struct_141047be0_other: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141047be0_other {
    unsigned char _pad_0[0x10];
    void* referencedObject;  // 10  src: GUESS (low)
};
}
// Opaque_141047be0_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141047be0_slot;
namespace {
// Struct_141047be0_link: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141047be0_link {
    unsigned char _pad_0[0x10];
    void* shape;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141047be0_link) == 0x18, "Struct_141047be0_link layout");
}
namespace {
// Struct_141047be0_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141047be0_state {
    unsigned char _pad_0[0x2];
    unsigned short unk02;  // 02
    unsigned char _pad_4[0x4];
    void* link;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x10];
    int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_141047be0_state) == 0x28, "Struct_141047be0_state layout");
}
extern "C" long long bhkSerializable_CopyMembers(bhkSerializable*, bhkSerializable*, void*);  // 141082860
// 141082860
namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;  // src: GUESS (low)

struct TagScope_141047be0 {
    unsigned old;  // src: GUESS (low)
    explicit TagScope_141047be0(unsigned v /* src: GUESS (low) */) : old(g_tlsTag) { g_tlsTag = v; }
    ~TagScope_141047be0() { g_tlsTag = old; }
};
}
namespace {
// Struct_141048300_inner_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141048300_inner_2 {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141048300_inner_2) == 0x28, "Struct_141048300_inner_2 layout");
}
namespace {
// Struct_141048300_inner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141048300_inner {
    unsigned char _pad_0[0x4C];
    unsigned int fieldWord;  // 4C  src: GUESS (low)
};
static_assert(sizeof(Struct_141048300_inner) == 0x50, "Struct_141048300_inner layout");
}
extern "C" long long bhkWorldObject_SetCollisionFilter(bhkRefObject* target /* src: GUESS (low) */, int collisionGroup /* src: GUESS (medium) */);  // 14066cea0
namespace {
// Struct_141048380_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141048380_self {
    unsigned char _pad_0[0x22];
    unsigned short underwaterCount;  // 22  src: GUESS (medium)
};
static_assert(sizeof(Struct_141048380_self) == 0x24, "Struct_141048380_self layout");
}

// sub_1410477d0  name: bhkWorldObject::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// Reads and byte-swaps Havok serialized header fields
void bhkWorldObject::LoadBinary(NiStream* stream) {
    SKD_FN(1410477d0);
    TagScope tag(0x30);
    NiStream_ReadLinkID((char*)stream);
    this->bhkSerializable::LoadBinary(stream);

    char scratch;  // src: GUESS (medium)
    Struct_1410477d0_hdr* hdr = (Struct_1410477d0_hdr*)this->CreateCinfo((bool*)&scratch);  // src: GUESS (low)
    hdr->unk18 = 0;
    hdr->unk20 = 0;
    // Stream flag at 0x20D selects whether the header word is stored big-endian
    if (stream->sourceIsLittleEndian != 1) {
        hdr->collisionFilterInfo = _byteswap_ulong(hdr->collisionFilterInfo);
    }

    uint32_t val = hdr->collisionFilterInfo;  // src: GUESS (low)
    uint32_t kind = val & 0x7f;  // src: GUESS (low)
    if (kind == 8 || (kind -= 0x20, kind <= 1)) {
        hdr->collisionFilterInfo = val & ~0x4000u;
    }
    return;  // src: GUESS (low)
}

// sub_141047890  name: bhkWorldObject::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
// Resolves a node via sub_140ee5390, sets *(out+8) from it, then tail-calls sub_141082780.
void bhkWorldObject::LinkObject(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(141047890);
    NiExtraData* node = (NiExtraData*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium)
    Opaque_141047890_outParam* outParam;  // src: GUESS (low)
    Struct_141047890_target* target = (Struct_141047890_target*)this->CreateCinfo((bool*)&outParam);  // src: GUESS (low)
    if (node) {
        // Only notify attached objects for streams older than version 0x31 and non-matching node type.
        if (stream->header.version < 0x31u &&
            ((Struct_141047890_data*)node->name.data)->shapeType != 0x17u) {
            bhkUtilFunctions_ShrinkConvexShape(node, true);
        }
        target->unk08 = node->name.data;
    }
    this->bhkSerializable::LinkObject(stream);
}

// sub_141047920  name: bhkWorldObject::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_141047920: guarded vtable dispatch at +0xD0 on a1->+0x10 chain, then tail-call sub_1410827c0(a1,a2).
long long bhkWorldObject::RegisterStreamables_141047920(NiStream* stream) {
    SKD_FN(141047920);
    Struct_141047920_refObj* refObj = (Struct_141047920_refObj*)this->referencedObject;  // src: GUESS (medium) hkRefPtr target
    char* refSlot = refObj ? (char*)&refObj->collidableShape : 0;  // src: GUESS (low) inner pointer slot
    if (refSlot) {
        Struct_141047920_hkObj* hkObj = (Struct_141047920_hkObj*)*(char**)refSlot;  // src: GUESS (low) object held in slot
        if (hkObj) {
            bhkWorldObject* streamable = (bhkWorldObject*)hkObj->streamable;  // src: GUESS (low) streamable child
            if (streamable)
                // vtable slot 0x1A (+0xD0): RegisterStreamables on the child
                streamable->RegisterStreamables(stream);
        }
    }
    // Tail-call the base-class registration with the original this and stream.
    return ((long long (*)(char*, long long))bhkSerializable_RegisterStreamables)((char*)this, (long long)stream);
}

// sub_141047aa0  name: bhkWorldObject::bhkWorldObject  // src: GUESS (confidence: high) (base ctor call, stores bhkWorldObject vtable, zeroes members, increments live-object counter DAT_1433364f0)
// sub_141047aa0 -- bhkWorldObject constructor: base ctor, vtable, clear two link slots, bump the
// global live-object counter DAT_1433364f0.
bhkWorldObject* bhkWorldObject::Construct() {
    SKD_FN(141047aa0);
    this->bhkRefObject::Construct();
    Opaque_141047aa0_z* z = 0;
    ((void**)this)[0] = vtbl_141a7b808;
    *(void**)&this->serializable = z;
    *(void**)&this->world = z;
    bhkWorldObject_iCount = bhkWorldObject_iCount + 1;
    return this;
}

// sub_141047ae0  name: bhkWorldObject::~bhkWorldObject  // src: GUESS (confidence: medium) (installs vtable, calls base teardown bhkSerializable::Unk_30, decrements global, tail-calls free)
// sub_141047ae0: bhkWorldObject deleting-style teardown: set vtable, base dtor, dec global, tail-call free.
void* bhkWorldObject::Destruct() {
    SKD_FN(141047ae0);
    try {
        // Install the bhkWorldObject vtable before the base teardown runs.
        (*(void**)this) = bhkWorldObject_vftable;
        // sub_141082b90 is bhkSerializable::Unk_30; it takes the object's vtable slot as void**.
        this->bhkSerializable::Kill();
        --bhkWorldObject_iCount;
        return this->bhkSerializable::Destruct();
    } catch (...) {
        throw;
    }
}

// sub_141047cc0  name: bhkWorldObject::GetWorld1  // src: COMMONLIB (vtable slot 0x27: hkpWorld* GetWorld1() override)
// sub_141047cc0: dereferences [rcx+0x10], and if non-null returns [[rcx+0x10]+0x10]
hkpWorld* bhkWorldObject::GetWorld1() {
    SKD_FN(141047cc0);
    hkReferencedObject* referenced = this->referencedObject;  // src: GUESS (low)
    if (referenced)
        return (hkpWorld*)(((Struct_141047cc0_referenced*)referenced)->world);
    return (hkpWorld*)(referenced);  // src: GUESS (low)
}

// sub_141047ce0  name: bhkWorldObject::GetWorld2  // src: COMMONLIB (vtable slot 0x28: ahkpWorld* GetWorld2() override)
// sub_141047ce0: returns *(*(self + 0x10) + 0x10), or null when the inner pointer is null.
ahkpWorld* bhkWorldObject::GetWorld2() {
    SKD_FN(141047ce0);
    Struct_141047ce0_referenced* referenced = (Struct_141047ce0_referenced*)*(long long*)&this->referencedObject;  // src: GUESS (medium) inner hkReferencedObject pointer
    if (referenced)
        return (ahkpWorld*)(referenced->world);
    return (ahkpWorld*)(referenced);  // src: GUESS (low)
}

// sub_141047d00  name: bhkWorldObject::MoveToWorld  // src: COMMONLIB (vtable slot 0x29: void MoveToWorld(bhkWorld* a_world) override)
// sub_141047d00 -- retarget: when the owner (+0x10) exists and `obj` is given and its +0x10 differs from the virtual
// +0x138 value, call virtual +0x150 and rebind obj via sub_141049c00(obj, owner); returns true when rebound.
bool bhkWorldObject::MoveToWorld_141047d00(bhkWorld* world /* src: GUESS (high) */) {
    SKD_FN(141047d00);
    hkReferencedObject* owner = this->referencedObject;  // src: GUESS (medium)
    if (owner != 0) {
        if (world == 0) {
            this->RemoveFromCurrentWorld();
        } else {
            hkpWorld* cur = this->GetWorld1();  // src: GUESS (medium)
            if ((long long)cur != (long long)world->referencedObject) {
                this->RemoveFromCurrentWorld();
                world->Add((hkpWorldObject*)owner);
                return true;
            }
        }
    }
    return false;
}

// sub_1410483b0  name: bhkWorldObject::AdjustRefCount  // src: COMMONLIB (vtable slot 0x26: void AdjustRefCount(bool a_increment) override)
// sub_1410483b0: refcount acquire/release on a1[2]+0x20 with TLS tag guard, then tail-call sub_141082620
long long bhkWorldObject::AdjustRefCount(unsigned char increment /* src: GUESS (high) */) {
    SKD_FN(1410483b0);
    char* owner;  // src: GUESS (low)
    if (increment) {
        // acquire: bump refcount of the node's referenced object
        char* node = (char*)this->referencedObject;  // src: GUESS (medium)
        char* p = node ? (char*)&((ahkpCharacterRigidBody*)node)->character : nullptr;  // src: GUESS (medium)
        if (p) {
            char* sp = *(char**)p;  // src: GUESS (medium)
            if (sp) {
                char* q = (char*)((hkpShape*)sp)->userData;  // src: GUESS (medium)
                if (q)
                    _InterlockedIncrement((volatile long*)&((NiRefObject*)q)->_refCount);
            }
        }
        owner = (char*)this;
    } else {
        // release path: detach from the current world first, under the TLS tag guard
        (*(*(const bhkWorldObject_vtbl**)this)->RemoveFromCurrentWorld)(this);
        unsigned int* tag = (unsigned int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (medium)
        TagScope_1410483b0 guard(tag);  // src: GUESS (medium)
        char* node = (char*)this->referencedObject;  // src: GUESS (medium)
        char* p = node ? (char*)&((ahkpCharacterRigidBody*)node)->character : nullptr;  // src: GUESS (medium)
        if (p) {
            char* sp = *(char**)p;  // src: GUESS (medium)
            if (sp) {
                char* q = (char*)((hkpShape*)sp)->userData;  // src: GUESS (medium)
                if (q) {
                    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)q)->_refCount, -1) == 1)
                        ((NiRefObject*)q)->DeleteThis();
                }
            }
        }
        owner = nullptr;
    }
    hkpWorldObject* refObj = (hkpWorldObject*)this->referencedObject;  // src: GUESS (medium)
    if (refObj)
        *(char**)&refObj->userData = owner;
    return bhkRefObject_AdjustRefCount(this, increment);
}

namespace {
// the destructor of the class and its base, inlined into the deleting destructor
struct DtorBase1410485f0 {
    ~DtorBase1410485f0() {
        ((bhkSerializable*)this)->bhkSerializable::Destruct();
    }
};
struct DtorBody1410485f0 : DtorBase1410485f0 {
    ~DtorBody1410485f0() {
        *(void**)this = bhkWorldObject_vftable;
        ((bhkSerializable*)this)->bhkSerializable::Kill();
        --bhkWorldObject_iCount;
    }
};
}

// sub_1410485f0  name: bhkWorldObject::~bhkWorldObject  // src: COMMONLIB (vtable slot 0x0: ~bhkWorldObject() override)
// sub_1410485f0: scalar deleting-dtor shape for bhkWorldObject (vtbl 0x141a7b808); frees 0x28-byte object when a2&1.
// body: MUDCRAB (unmapped/support/BhkWorldObject_10485f0.cpp)
bhkWorldObject* bhkWorldObject::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1410485f0);
    ((DtorBody1410485f0*)this)->~DtorBody1410485f0();
    // bit 0 of flags requests the deleting-dtor free of the 0x28-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14105a190  name: bhkWorldObject::UpdateConstraints  // src: GUESS (confidence: medium) (walks the constraint array, removes or adds bhkConstraints to the world, clears the flag bit)
// sub_14105a190 -- (alloc tag 0x33) if flag bit 2 of the u16 at +0x20 is set and the owner's world (sub_141047cc0()
// ->+0x430) exists: walk the NiPointer array at +0x28 (data +0x28, size +0x38); for each element that IS-A the
// NiRTTI at 0x143337a70 (bhkConstraint; GetRTTI = vfunc +0x10, base chain at RTTI+8): when sub_141091870(c) is set,
// call vfunc +0x150 and remove it from the array (sub_14105cac0(arr, idx, 1), stay on the same index); otherwise,
// if `add`, call vfunc +0x148(c, world). Afterwards clear the flag bit. Retail-asm checked (0x14105a190), including the
// end pointer recomputed from the size each step. Reached through sub_14105c290 after loading the pawelos4 save.
void bhkWorldObject::UpdateConstraints(char add /* src: GUESS (low) */) {
    SKD_FN(14105a190);
    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)  -- restored at exit
    core1_tlsAllocTag = 0x33;
    if ((((char*)this)[0x20] >> 2) & 1) {
        ahkpWorld* owner = (ahkpWorld*)this->bhkWorldObject::GetWorld1();  // src: GUESS (medium)
        long long world = owner ? (long long)owner->userData : 0;  // src: GUESS (medium)
        if (world) {
            PtrArray* arr = (PtrArray*)((Struct_14105a190_this*)this)->constraints;  // src: GUESS (medium)
            void** it = arr->size ? arr->data : 0;  // src: GUESS (medium)
            while (it != EndOf(arr)) {
                void* obj = *it;  // src: GUESS (medium)
                bool advance = true;  // src: GUESS (medium)
                if (obj) {
                    bool isA = false;  // src: GUESS (medium)
                    // walk the RTTI base chain looking for bhkConstraint
                    for (Struct_14105a190_rtti* rtti = (Struct_14105a190_rtti*)((GetRttiFn)(*(void***)obj)[0x10 / 8])(obj); rtti; rtti = rtti->parentRtti) {  // src: GUESS (medium)
                        if ((char*)rtti == g_strbhkConstraint) {
                            isA = true;
                            break;
                        }
                    }
                    bhkConstraint* c = (bhkConstraint*)(isA ? obj : 0);  // src: GUESS (medium)
                    if (c) {
                        if (bhkConstraint_GetWorld1(c)) {
                            c->RemoveFromCurrentWorld();
                            unsigned idx = it - arr->data;  // src: GUESS (medium)
                            BSTArray_RemoveRange_5cac0(arr, idx, 1);
                            it = arr->size ? arr->data + idx : 0;
                            advance = false;
                        } else if (add) {
                            c->MoveToWorld((bhkWorld*)world);
                        }
                    }
                }
                if (advance) ++it;
            }
            *(unsigned short*)&this->world &= 0xfffb;
        }
    }
    core1_tlsAllocTag = savedTag;
}

// sub_141047980  name: bhkWorldObject::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141047980: serializes a Havok object into a NiStream, handling endianness and array cleanup
void bhkWorldObject::SaveBinary(NiStream* stream) {
    SKD_FN(141047980);
    TagScope_141047980 scope(0x30);

    bool flag = false;
    Struct_141047980_v6* object = (Struct_141047980_v6*)this->CreateCinfo(&flag);

    if (stream->saveLittleEndian != 1) {
        int cinfoSize = ((int (*)(void*))(*(const bhkWorldObject_vtbl**)this)->QCinfoSize)(this);  // class: GUESS (confidence: medium) (read, not recorded)  // src: GUESS (confidence: high)
        ByteSwapDWordArray(object, cinfoSize, &object->entries);
        object->unk00 = _byteswap_ulong(object->unk00);
    }

    object->entryCount = 0;
    int unk24 = object->entryCapacityFlags;
    if (unk24 >= 0) {
        ((void (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(hkContainerHeapAllocator_s_alloc, object->entries, (unk24 & 0x3FFFFFFF) * 8);
    }
    object->entries = nullptr;
    object->entryCapacityFlags = 0x80000000u;

    Struct_141047980_v10* unk08 = (Struct_141047980_v10*)object->shape;
    NiObject* target = unk08 ? (NiObject*)unk08->linkTarget : nullptr;  // src: GUESS (confidence: low) (read off the code: v8 -> NiObject)

    stream->SaveLinkID(target);
    this->bhkSerializable::SaveBinary(stream);
    this->KillCinfo(flag);
}

// sub_1410484b0  name: bhkWorldObject::GetCollisionFilterInfo  // src: GUESS (confidence: medium) (reads referencedObject's +0x20 entry and +0x4C value into an output struct, tags allocations 0x30)
// sub_1410484b0: fills `out` from the entry at (*(self + 0x10) + 0x20) under alloc tag 0x30.
unsigned long long bhkWorldObject::GetCollisionFilterInfo(HavokCachedTransform* out /* src: GUESS (medium) */) {
    SKD_FN(1410484b0);
    bhkRefObject* self /* src: GUESS (high) */ = (bhkRefObject*)this;
    unsigned saved = core1_tlsAllocTag;  // src: GUESS (medium) saved TLS alloc tag
    core1_tlsAllocTag = 0x30;
    long long obj = (long long)self->referencedObject;  // src: GUESS (medium) referenced object address
    Struct_1410484b0_entry* entry = (Struct_1410484b0_entry*)(obj ? (char*)&((hkpWorldObject*)obj)->collidable.shape : (char*)0);  // src: GUESS (medium) entry inside referenced object
    if (entry) {
        out->lastSyncTime = entry->lastSyncTime;
        out->syncDirty = entry->syncDirty;
    }
    out->collisionLayer = 0;
    obj = (long long)self->referencedObject;
    unsigned long long result = obj;  // src: GUESS (low) return value
    if (!obj || obj == -0x20LL) {
        out->collisionFilter = 0;
        core1_tlsAllocTag = saved;
    } else {
        result = ((Struct_1410484b0_obj*)obj)->collisionFilterInfo;
        out->collisionFilter = result;
        core1_tlsAllocTag = saved;
    }
    return result;
}

// sub_141047be0  name: bhkWorldObject::CopyMembers  // src: GUESS (confidence: high) (clone override that also carries the world object's own data over; LE map)
// Sets TLS tag 0x30 around a vtable-driven object update, then tail-calls sub_141082860.
__int64 bhkWorldObject::CopyMembers_47be0(bhkSerializable* context /* src: GUESS (low) */, NiCloningProcess* other /* src: GUESS (low) */) {
    SKD_FN(141047be0);
    bhkSerializable* self = (bhkSerializable*)this;
    TagScope_141047be0 ts(0x30);  // src: GUESS (low)
    Opaque_141047be0_slot* slot;  // src: GUESS (low)
    Struct_141047be0_state* state /* src: GUESS (low) */ = (Struct_141047be0_state*)self->CreateCinfo((bool*)&slot);
    state->unk20 = 0;
    Struct_141047be0_link* link /* src: GUESS (low) */ = (Struct_141047be0_link*)state->link;
    if (link) {
        bhkShape* target /* src: GUESS (low) */ = (bhkShape*)link->shape;
        if (target) {
            if (!((unsigned char (*)(void*, void*))(*(bhkShape_vtbl**)target)->CanShare)(target, other))
                state->link = ((Struct_141047be0_other*)(target->CreateClone(other)))->referencedObject;
        }
    }
    state->unk02 = 0;
    return bhkSerializable_CopyMembers(self, context, other);
}

// sub_141048300  name: bhkWorldObject::SetCollisionGroup  // src: LE_MAP (matched by reading the code, confidence: high: puts the group in the filter's high 16 bits and updates it; LE map)
// Packs (a2 << 16) | u16 of a1->+0x10 object's field +0x4c (0 if none) and forwards to sub_14066cea0.
long long bhkWorldObject::SetCollisionGroup(int highBits /* src: GUESS (low) */) {
    SKD_FN(141048300);
    bhkRefObject* self /* src: GUESS (medium) */ = (bhkRefObject*)this;
    Struct_141048300_inner* inner = (Struct_141048300_inner*)*(char**)&self->referencedObject;  // src: GUESS (medium)
    unsigned fieldWord = 0;  // src: GUESS (medium)
    if (inner && ((char*)((Struct_141048300_inner_2*)inner)->collidable) != 0)
        fieldWord = inner->fieldWord;
    return bhkWorldObject_SetCollisionFilter(self, (unsigned short)fieldWord | ((unsigned)highBits << 16));
}

// sub_141048380  name: bhkWorldObject::SetUnderwater  // src: GUESS (confidence: high) (counts water volumes up or down, called by the water code; LE map bool)
// Increment or decrement the u16 counter at +0x22; decrement is skipped when it is already zero.
void bhkWorldObject::SetUnderwater(bool increment /* src: GUESS (high) */) {
    SKD_FN(141048380);
    if (increment || ((Struct_141048380_self*)this)->underwaterCount) {
        unsigned short counter = ((Struct_141048380_self*)this)->underwaterCount;  // src: GUESS (medium)
        if (increment)
            ((Struct_141048380_self*)this)->underwaterCount = counter + 1;
        else
            ((Struct_141048380_self*)this)->underwaterCount = counter - 1;
    }
}
