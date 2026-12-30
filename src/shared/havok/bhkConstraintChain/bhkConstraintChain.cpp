// bhkConstraintChain: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkConstraintChain.h
#include "types/hkMemoryRouter.h"
#include "types/hkReferencedObject.h"
#include "types/hkThreadMemory.h"
#include <stddef.h>
#include "skd_ints.h"
#include "types/bhkConstraintChain.h"
#include "types/NiStream.h"
#include "types/bhkConstraint.h"
#include "types/NiExtraData.h"
#include "types/NiObject.h"
#include "types/bhkSerializable.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/hkpWorld.h"
#include "types/ahkpWorld.h"
#include "types/bhkWorld.h"
#include "types/HavokError.h"
#include "types/hkpConstraintChainInstance.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410ecd50_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ecd50_owner {
    unsigned char _pad_0[0x70];
    char* entities;                        // 70  src: GUESS (medium)
    int count;                          // 78  src: GUESS (low)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_1410ecd50_owner) == 0x80, "Struct_1410ecd50_owner layout");
}

// hkpConstraintChainInstance in sub_1410ecf30: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1410ed450_arrObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ed450_arrObj {
    unsigned char _pad_0[0x70];
    unsigned char entities[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int count;                          // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_1410ed450_arrObj) == 0x7C, "Struct_1410ed450_arrObj layout");
}

namespace {
// Struct_1410ed450_world: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ed450_world {
    unsigned char _pad_0[0xC6E0];
    unsigned int lockCount;  // C6E0  src: GUESS (low)
};
static_assert(sizeof(Struct_1410ed450_world) == 0xC6E4, "Struct_1410ed450_world layout");
}

namespace {
// Struct_1410ecc50_chain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ecc50_chain {
    unsigned char _pad_0[0x28];
    void* entities;                        // 28  src: GUESS (medium)
    int linkCount;                          // 30  src: GUESS (low)
    int capacityAndFlags;                          // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ecc50_chain) == 0x38, "Struct_1410ecc50_chain layout");
}

namespace {
// Struct_1410ecd50_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ecd50_child {
    unsigned char _pad_0[0x18];
    char* userData;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1410ecd50_child) == 0x20, "Struct_1410ecd50_child layout");
}

namespace {
// Struct_1410ed450_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ed450_item {
    unsigned char _pad_0[0x18];
    char* bhkWrapper;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x2C];
    unsigned short lowBits;  // 4C  src: GUESS (low)
    unsigned char _pad_4E[0x2];
};
static_assert(sizeof(Struct_1410ed450_item) == 0x50, "Struct_1410ed450_item layout");
}

namespace {
// Struct_1410ecf30_srcOrDefault: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ecf30_srcOrDefault {
    void* entity;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ecf30_srcOrDefault) == 0x8, "Struct_1410ecf30_srcOrDefault layout");
}

// Opaque_1410ecf30_srcData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410ecf30_srcData;

namespace {
// Struct_1410ecf30_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ecf30_block {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410ecf30_block) == 0x10, "Struct_1410ecf30_block layout");
}

namespace {
// Struct_1410ecf30_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ecf30_subObj {
    unsigned char _pad_0[0x20];
    void* actionClass;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1410ecf30_subObj) == 0x28, "Struct_1410ecf30_subObj layout");
}

namespace {
// Struct_1410ed450_info: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ed450_info {
    unsigned char _pad_0[0x4C];
    unsigned int collisionFilterInfo;  // 4C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ed450_info) == 0x50, "Struct_1410ed450_info layout");
}

namespace {
// Struct_1410ed450_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ed450_inner {
    unsigned char _pad_0[0x10];
    unsigned long long world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ed450_inner) == 0x18, "Struct_1410ed450_inner layout");
}

namespace {
// Struct_1410ed450_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410ed450_target {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    void* havokBody;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char flags;  // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1410ed450_target) == 0x28, "Struct_1410ed450_target layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char DAT_1420bce08[];
extern "C" unsigned NiStream_GetNumberOfLinkIDs(NiStream* stream);  // 140ee53f0
extern "C" void* NiStream_GetObjectFromLinkID(char* stream);  // 140ee5390
extern "C" void hkArrayUtil_reserve(void*** alloc, void* d, int count, int elemSize);  // 140aa36f0
namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    __forceinline TagScope(unsigned int tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};
}
extern "C" __int64 bhkConstraint_RegisterStreamables(bhkConstraint* self, __int64 a2);  // 141091700
extern "C" char DAT_141a8e490[];
extern "C" int DAT_14333acc8;
extern "C" void* bhkConstraint_dtor_91830(bhkConstraint* self);  // 141091830
extern "C" int DAT_14369a278;
namespace {
struct RefObj;
}
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_143263fc0[];
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char* hkpConstraintChainInstance_ctor(char* self, char* entityRef);  // 140b783b0
extern "C" void hkpConstraintChainInstance_addEntity(char* self, char* obj);  // 140b785b0
extern "C" void bhkWorld_Add_49ef0(char* self, char* obj);  // 141049ef0
namespace {
struct TagScope_1410ed2c0 {
    unsigned old;
    __forceinline TagScope_1410ed2c0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1410ed2c0() {
        core1_tlsAllocTag = old;
    }
};
}
namespace {
struct TagScope_1410ed3a0 {
    unsigned old;
    __forceinline TagScope_1410ed3a0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1410ed3a0() {
        core1_tlsAllocTag = old;
    }
};
}
extern "C" void* DAT_14325a898;
extern "C" void* hkOstream_hkOstream_FromMemory(char* self, void* stream, unsigned int cap, unsigned char flag);  // 140aaed20
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char* str);  // 140aaf000
extern "C" __int64 bhkWorld_GetFixedhkpRigidBody(char* self);  // 14104b6d0
extern "C" void bhkWorld_LockForWrite(char* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(char* a);  // 14104fd00
namespace {

struct TagScope_1410ed450 {
    unsigned int* ptr;
    unsigned int oldVal;
    __forceinline TagScope_1410ed450(unsigned int tag) {
        ptr = &core1_tlsAllocTag;
        oldVal = *ptr;
        *ptr = tag;
    }
    __forceinline ~TagScope_1410ed450() {
        *ptr = oldVal;
    }
};

struct WorldLockGuard {
    char* world;
    int flag;
    __forceinline WorldLockGuard(char* a2) : flag(1) {
        if (a2) {
            char* w = (*(char*(__fastcall**)(char*))(*(uintptr_t*)a2 + 0x140))(a2);
            world = w;
            if (w) {
                char* lock = *(char**)(w + 0x430);
                if (lock)
                    bhkWorld_LockForWrite(lock);
            }
        } else {
            world = nullptr;
        }
    }
    __forceinline ~WorldLockGuard() {
        if (world) {
            char* lock = *(char**)(world + 0x430);
            if (lock)
                bhkWorld_UnlockForWrite(lock);
        }
    }
};

struct OstreamGuard {
    void* data[3];
    __forceinline OstreamGuard(void* buf, unsigned int sz, unsigned char a4) {
        hkOstream_hkOstream_FromMemory((char*)data, buf, sz, a4);
    }
    __forceinline ~OstreamGuard() {
        hkOstream_dtor_aeed0(data);
    }
};

}

// sub_1410b6f30  name: bhkConstraintChain::~bhkConstraintChain  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkConstraintChain, by order between named slots)
// sub_1410b6f30: scalar deleting destructor (dtor; if (flags & 1) sized delete(this, 0x20)); returns this
bhkConstraintChain* bhkConstraintChain::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1410b6f30);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_1410ecc50  name: bhkConstraintChain::LinkObject  // src: COMMONLIB (NiObject vtable slot 0x19: void LinkObject(NiStream& a_stream), bhkConstraintChain vtbl_141a8e490)
// Under alloc tag 0x32: reads the link count, sizes the hkArray at (chain - 8 + 0x28) of the Havok chain returned
// by own slot 0x2f, fills it with [linked object + 0x10] for each link id, then bhkConstraint::LinkObject.
void bhkConstraintChain::LinkObject(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(1410ecc50);
    TagScope tag(0x32);  // src: GUESS (low) RAII guard that restores the previous alloc tag
    char scratch[8];  // src: GUESS (medium) rsp+0x60 scratch handed to the virtual
    int linkCount = NiStream_GetNumberOfLinkIDs(stream);  // src: GUESS (high) number of link ids in the stream
    char* chainRef = ((char* (*)(char*, char*))(*(const bhkConstraintChain_vtbl**)((char*)this))->CreateCinfo)((char*)this, scratch);  // src: GUESS (medium) slot 0x2f result; class: GUESS (confidence: medium) (read, not recorded)
    unsigned linkIndex = 0;  // src: GUESS (high) loop counter over link ids
    Struct_1410ecc50_chain* chain = (Struct_1410ecc50_chain*)(chainRef ? chainRef - 8 : (char*)0);  // src: GUESS (medium) Havok chain base
    int capacity = chain->capacityAndFlags & 0x3fffffff;  // src: GUESS (medium) hkArray capacity, low 30 bits
    if (capacity < linkCount) {
        capacity += capacity;
        int newCap = linkCount;  // src: GUESS (medium) grow to at least linkCount
        if (linkCount < capacity)
            newCap = capacity;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, &chain->entities, newCap, 8);
    }
    chain->linkCount = linkCount;
    if (linkCount != 0) {
        do {
            NiExtraData* link = (NiExtraData*)NiStream_GetObjectFromLinkID((char*)stream);  // src: GUESS (medium) link object read from stream
            void* target = link->name.data;  // src: GUESS (medium) object referenced by the link
            ((void**)chain->entities)[(int)linkIndex] = target;
            ++linkIndex;
        } while (linkIndex < (unsigned)linkCount);
    }
    this->bhkConstraint::LinkObject(stream);
}

// sub_1410ecd50  name: bhkConstraintChain::RegisterStreamables  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1a of NiObject; 107 of 109 other sourced functions in this slot have the name)
// sub_1410ecd50: iterate this->[+0x10] child array calling vslot 0xD0, then tail-call sub_141091700.
__int64 bhkConstraintChain::Update(NiStream* stream /* src: GUESS (low) */) {
    SKD_FN(1410ecd50);
    Struct_1410ecd50_owner* owner = (Struct_1410ecd50_owner*)this->referencedObject;  // src: GUESS (low)
    int i = 0;  // src: GUESS (medium)
    if (owner->count > 0) {
        ptrdiff_t offset = 0;  // src: GUESS (medium)
        do {
            Struct_1410ecd50_child* child = (Struct_1410ecd50_child*)*(char**)(owner->entities + offset);  // src: GUESS (medium)
            if (child)
                child = (Struct_1410ecd50_child*)child->userData;
            (*(void (**)(void*, __int64))(*(char**)child + 0xD0))(child, (__int64)stream);
            ++i;
            offset += 8;
        } while (i < owner->count);
    }
    return bhkConstraint_RegisterStreamables(this, (__int64)stream);
}

// sub_1410ecdf0  name: bhkConstraintChain::IsEqual  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1c of NiObject; 169 of 171 other sourced functions in this slot have the name)
// sub_1410ecdf0: compare two objects' +0x70 pointer arrays (count at +0x78 of +0x10 sub-objects)
char bhkConstraintChain::IsEqual(bhkConstraintChain* other /* src: GUESS (medium) */) {
    SKD_FN(1410ecdf0);
    char equal = this->bhkConstraint::IsEqual(other);  // src: GUESS (medium)
    if (equal) {
        // this's and other's referenced objects hold the +0x70 arrays compared below
        Struct_1410ecd50_owner* selfRef = (Struct_1410ecd50_owner*)this->referencedObject;  // src: GUESS (low)
        Struct_1410ecd50_owner* otherRef = (Struct_1410ecd50_owner*)other->referencedObject;  // src: GUESS (low)
        int count = selfRef->count;  // src: GUESS (medium)
        equal &= (count == otherRef->count);
        if (count > 0) {
            s64 index = 0;  // src: GUESS (medium)
            do {
                if (!equal)
                    break;
                char match = 0;  // src: GUESS (medium)
                if (*(__int64*)(selfRef->entities + 8 * index) == *(__int64*)(otherRef->entities + 8 * index))
                    match = equal;
                ++index;
                equal = match;
            } while (index < count);
        }
    }
    return equal;  // src: GUESS (low)
}

// sub_1410ece70  name: bhkConstraintChain::~bhkConstraintChain  // src: GUESS (confidence: high) (sets vptr, base dtor, tail-call to bhkConstraint dtor)
// bhkConstraintChain dtor thunk: set vptr, base dtor, --counter, tail-call sub_141091830
void** bhkConstraintChain::Destruct() {
    SKD_FN(1410ece70);
    (*(void**)this) = bhkConstraintChain_vftable;
    try {
        this->bhkSerializable::Kill();
    } catch (...) {
        throw;
    }
    --g_bhkConstraint_Create_count;
    return (void**)bhkConstraint_dtor_91830(this);
}

namespace {
// holds the thread's allocation tag for the length of a scope; restores the previous tag on return
struct AllocTagScope1410eceb0 {
    unsigned int previous;
    explicit AllocTagScope1410eceb0(unsigned int tag) : previous(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~AllocTagScope1410eceb0() { core1_tlsAllocTag = previous; }
};
}

// sub_1410eceb0  name: bhkConstraintChain::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// body: MUDCRAB (bshavok/bhkConstraintChain_10eceb0.cpp)
void bhkConstraintChain::ReleaseSerializable(char releaseSerializable /* src: GUESS (medium) */) {
    SKD_FN(1410eceb0);
    AllocTagScope1410eceb0 tag(0x32);
    if (releaseSerializable) {
        // the chain's Cinfo starts 8 bytes before the object that the serializable pointer names
        char* objBase = this->serializable ? (char*)this->serializable - 8 : (char*)0;
        if (objBase)
            (*(void (**)(void*, unsigned int))(*(char**)objBase))(objBase, 1);
        this->serializable = 0;
    }
}

// sub_1410ecf30  name: bhkConstraintChain::Init  // src: LE_MAP (?Init@bhkConstraintChain@@UAEXABVhkSerializableCinfo@@@Z, grow rv6 G1)
// sub_1410ecf30: clones/constructs object via Havok TLS allocator, adds array elements, and dispatches vfuncs +0x128/+0x188
__int64 bhkConstraintChain::BuildInstanceFromData(char* src /* src: GUESS (low) */) {
    SKD_FN(1410ecf30);
    TagScope ts(0x32);  // src: GUESS (medium) scoped TLS allocation tag

    Struct_1410ecf30_srcOrDefault* srcOrDefault = (Struct_1410ecf30_srcOrDefault*)(src ? src : (char*)8);  // null src falls back to a fixed dummy address (src: GUESS (low))
    Opaque_1410ecf30_srcData* srcData = (Opaque_1410ecf30_srcData*)srcOrDefault->entity;  // src: GUESS (low)

    hkMemoryRouter* tlsVal = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) per-thread Havok state
    hkThreadMemory* alloc = (hkThreadMemory*)tlsVal->heap;  // src: GUESS (medium) Havok TLS allocator [retyped alloc -> hkThreadMemory: GUESS (confidence: medium), read off the code]
    Struct_1410ecf30_block* block = (Struct_1410ecf30_block*)alloc->blockAlloc(0x88);  // src: GUESS (medium)
    block->memSize = 0x88;

    hkpConstraintChainInstance* clone = (hkpConstraintChainInstance*)hkpConstraintChainInstance_ctor((char*)block, (char*)srcData);  // src: GUESS (medium)

    int idx = 0;  // src: GUESS (high)
    int* countPtr = (int*)(src ? (src + 0x28) : (char*)0x30);  // src: GUESS (medium) element count
    if (*countPtr > 0) {
        char** dataPtr = (char**)(src ? (src + 0x20) : (char*)0x28);  // src: GUESS (medium) element array
        s64 byteOff = 0;  // src: GUESS (high)
        do {
            hkpConstraintChainInstance_addEntity((char*)clone, *(char**)(*dataPtr + byteOff));
            ++idx;
            byteOff += 8;
        } while (idx < *countPtr);
    }

    Struct_1410ecf30_subObj* subObj = (Struct_1410ecf30_subObj*)clone->action;  // src: GUESS (medium)
    if (subObj)
        subObj->actionClass = hkpConstraintChainInstanceActionClass;

    this->SetReferencedObject((hkReferencedObject*)clone);
    hkReferencedObject_RemoveReference((RefObj*)clone);
    return ((__int64 (*)(char*, char*))(*(const bhkConstraintChain_vtbl**)(this))->PostInit)((char*)this, src);
}

// sub_1410ed2c0  name: bhkConstraintChain::MoveToWorld  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x29 of bhkSerializable; the name our header has for it from CommonLib; LE: Add)
// sub_1410ed2c0: Replace or clear bound object reference
unsigned int bhkConstraintChain::MoveToWorld(bhkSerializable* obj /* src: GUESS (high) */) {
    SKD_FN(1410ed2c0);
    TagScope_1410ed2c0 scope(0x32);
    hkReferencedObject* cur = this->referencedObject;  // src: GUESS (medium) bound object being replaced
    bool result = false;
    if (cur) {
        if (obj) {
            hkpWorld* selfWorld = this->GetWorld1();  // src: GUESS (medium) world of this chain
            hkpWorld* objWorld = obj->GetWorld1();  // src: GUESS (medium) world of the new object
            if (selfWorld != objWorld) {
                this->RemoveFromCurrentWorld();
                ((void (*)(bhkConstraintChain*, bhkSerializable*, bool))(*(const bhkConstraintChain_vtbl**)this)->ProcessEntities)(this, obj, true);
                bhkWorld_Add_49ef0((char*)obj, (char*)cur);
                result = true;
            }
        } else {
            this->RemoveFromCurrentWorld();
        }
    }
    return (unsigned int)(bool)(result);
}

// sub_1410ed3a0  name: bhkConstraintChain::RemoveFromCurrentWorld  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2a of bhkSerializable; the name our header has for it from CommonLib; LE: Remove)
// sub_1410ed3a0: queries virtual +0x138 for an owner, runs sub_14104aa10 on its +0x430 field with +0x10, and releases via virtual +0x1b8.
unsigned int bhkConstraintChain::RemoveFromWorld() {
    SKD_FN(1410ed3a0);
    TagScope_1410ed3a0 scope(0x32);  // src: GUESS (low) (RAII tag save/restore around the call)
    bool res = false;  // src: GUESS (medium) (result of sub_14104aa10, returned as the call result)
    hkpWorld* world = this->GetWorld1();  // src: GUESS (high)
    bhkWorld* worldData = world ? ((ahkpWorld*)world)->userData : nullptr;  // src: GUESS (low) (ahkpWorld::userData, +0x430)
    if (worldData) {
        res = worldData->Remove((hkpConstraintInstance*)this->referencedObject);
        ((void (*)(char*, char*, uint64_t))(*(const bhkConstraintChain_vtbl**)this)->ProcessEntities)((char*)this, (char*)worldData, 0);
    }
    return (unsigned int)(bool)(res);
}

// sub_1410ed450  name: bhkConstraintChain::ProcessEntities  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x37 of bhkConstraintChain; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410ed450: bhkConstraintChain world addition / validation routine
unsigned int bhkConstraintChain::ProcessEntities(char* world /* src: GUESS (low) */, bool addMode /* src: GUESS (low) */) {
    SKD_FN(1410ed450);
    TagScope_1410ed450 tagGuard(0x32);
    unsigned char result = 0;
    WorldLockGuard lockGuard(world);

    Struct_1410ed450_arrObj* arrObj = (Struct_1410ed450_arrObj*)this->referencedObject;  // src: GUESS (medium)
    int count = arrObj->count;
    if (count > 0) {
        uintptr_t offset = 0;
        for (int i = 0; i < count; ++i, offset += 8) {
            Struct_1410ed450_item* item = (Struct_1410ed450_item*)*(char**)(*(uintptr_t*)arrObj->entities + offset);  // src: GUESS (medium)
            if (addMode) {
                if (item) {
                    Struct_1410ed450_target* target = (Struct_1410ed450_target*)item->bhkWrapper;  // src: GUESS (low)
                    if (target) {
                        Struct_1410ed450_inner* inner = (Struct_1410ed450_inner*)target->havokBody;
                        if (!inner || !inner->world) {
                            Struct_1410ed450_info* info = (Struct_1410ed450_info*)((char* (*)(char*))(*(const bhkConstraintChain_vtbl**)this)->GethkEntityA)((char*)this);
                            unsigned int highBits = info->collisionFilterInfo & 0xFFFF0000u;
                            unsigned int lowBits = item->lowBits;
                            *(unsigned int*)&item->lowBits = highBits | lowBits;
                        }
                        if (((Struct_1410ed450_world*)world)->lockCount <= 0) {
                            (*(void(__fastcall**)(char*, char*))((uintptr_t)target->unk00 + 0x148))((char*)target, world);
                            if (!(*(uintptr_t(__fastcall**)(char*))((uintptr_t)target->unk00 + 0x138))((char*)target) &&
                                ((target->flags & 0x30) == 0)) {
                                char buf[512];
                                {
                                    OstreamGuard os(buf, 0x200u, 1u);
                                    hkOstream_write_char_const(
                                        (char*)os.data,
                                        "A Constraint is being added to the world before its target bodies have been added. Did an bad actor skeleton just switch from keyframed?\n");
                                    HavokError* errSingleton = (HavokError*)hkSingleton_hkError_s_instance;
                                    errSingleton->message(1u, 0x234F24FCu, buf, "e:\\buildagent\\work\\f683c548f9575350\\scripts\\_workspace\\code\\bshavok\\bhkconstraintchain.cpp", 0x174);
                                }
                                (*(void(__fastcall**)(char*, char*))((uintptr_t)target->unk00 + 0x190))((char*)target, world);
                            }
                        }
                        continue;
                    }
                }
                result = 1;
                uintptr_t vtbl = *(uintptr_t*)this;
                hkReferencedObject* arg = (hkReferencedObject*)bhkWorld_GetFixedhkpRigidBody(world);  // src: GUESS (confidence: medium) (read off the code: arg -> hkReferencedObject)
                (*(void(__fastcall**)(char*, __int64))(vtbl + 0x198))((char*)this, (__int64)arg);
            } else {
                if ((__int64)item == bhkWorld_GetFixedhkpRigidBody(world)) {
                    ((void (*)(char*, __int64))(*(const bhkConstraintChain_vtbl**)this)->SetEntityB)((char*)this, 0);
                }
            }
        }
    }

    return (unsigned int)(unsigned char)(result);
}
