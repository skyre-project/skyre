// BSMasterParticleSystem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMasterParticleSystem.h
#include "types/NiParticlesData.h"
#include "types/BSMasterParticleSystem.h"
#include "types/NiNode.h"
#include "types/NiStream.h"
#include <windows.h>
#include "types/NiParticles.h"
#include "types/NiBinaryStream.h"
#include <stddef.h>
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <intrin.h>
#include "types/BSValueNode.h"
#include "skd_ints.h"
#include "types/NiRefObject.h"
#include "types/NiPSysVolumeEmitter.h"
#include "types/NiTimeController.h"
#include <string.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140ff0b10_particleArray: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ff0b10_particleArray {
    unsigned char _pad_0[0x158];
    void* particleData;  // 158  src: GUESS (medium)
};
}

namespace {
// Struct_140ffb260_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ffb260_unk00 {
    unsigned long long particle;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140ffb520_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ffb520_b {
    unsigned char _pad_0[0x10];
    unsigned char arraySize[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140ffb520_b) == 0x18, "Struct_140ffb520_b layout");
}

namespace {
// Struct_140ffb260_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ffb260_arr {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ffb260_arr) == 0x18, "Struct_140ffb260_arr layout");
}
extern "C" unsigned NiStream_ReadMultipleLinkIDs(NiStream* self);  // 140ee51a0
struct NiStream;
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" unsigned NiStream_GetNumberOfLinkIDs(NiStream* self);  // 140ee53f0
struct Node;
extern "C" Node* NiNode_Ctor(Node* self, unsigned short n);  // 140ee1940
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char DAT_141a71898[];
namespace {
struct ParticleCtorGuard {
    char* p;
    __forceinline ParticleCtorGuard(char* x) : p(x) {}
    __forceinline ~ParticleCtorGuard() {}
};
}
extern "C" void BSTSmartPointerArray_dtor_22980(char* self);  // 140222980
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void NiNode_dtor_e19d0(Node* self);  // 140ee19d0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
struct BSMasterParticleSystem;
struct MemoryManager;
namespace {
// Struct_140ffb0e0_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ffb0e0_dst {
    unsigned char _pad_0[0x162];
    unsigned short maxEmitterObj;  // 162  src: GUESS (low) (field of BSMasterParticleSystem)
};
static_assert(sizeof(Struct_140ffb0e0_dst) == 0x164, "Struct_140ffb0e0_dst layout");
}
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" BSMasterParticleSystem* BSMasterParticleSystem_ctor(BSMasterParticleSystem* self);  // 140ffb520
// 140ffb520
namespace {

struct TagScope {
    unsigned prev;
    __forceinline TagScope(unsigned tag) : prev(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = prev;
    }
};

struct ClonedObj {
    char pad[0x168];

    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }

    static void operator delete(void*) {}

    __forceinline ClonedObj() {
        BSMasterParticleSystem_ctor((BSMasterParticleSystem*)this);
    }
};

}
extern "C" int DAT_14369a278;
// module TLS +0x768
namespace {
struct TagScope_140ffb480 {
    unsigned* p;
    unsigned old;
    TagScope_140ffb480(unsigned* slot, unsigned v) : p(slot), old(*slot) { *slot = v; }
    ~TagScope_140ffb480() { *p = old; }
};
}
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" unsigned int BSMasterParticleSystem_RegisterParticleNodesRecursive(BSMasterParticleSystem* self, void* pslot);  // 140ffc290
// Opaque_140ffba30_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ffba30_extra;
namespace {
// Struct_140ffba30_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ffba30_node {
    unsigned char _pad_0[0x78];
    unsigned int scale;  // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x78];
    char flags;  // F4  src: GUESS (medium)
    unsigned char _pad_F5[0x3];
};
static_assert(sizeof(Struct_140ffba30_node) == 0xF8, "Struct_140ffba30_node layout");
}
extern "C" unsigned int PartitionObjectsByDistanceSq(void* p, const void* arr, unsigned int lo, unsigned int hi);  // 140ffbf90
extern "C" unsigned BSMasterParticleSystem_QuickSort(char* p, float* arr, unsigned lo, unsigned hi);  // 140ffc200
extern "C" float DAT_14332fe30;
extern "C" float DAT_14332fe34;
extern "C" float DAT_14332fe38;
extern "C" char DAT_14332e418[];
namespace {
// Struct_140ffbd50_refObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ffbd50_refObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xE8];
    unsigned char flags;  // F4  src: GUESS (medium)
    unsigned char _pad_F5[0x3];
};
static_assert(sizeof(Struct_140ffbd50_refObj) == 0xF8, "Struct_140ffbd50_refObj layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {
// Struct_140ffbe80_particle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ffbe80_particle {
    unsigned char _pad_0[0x158];
    void* particleData;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ffbe80_particle) == 0x160, "Struct_140ffbe80_particle layout");
}
// 140cde250
namespace {
struct TagScope_140ffbf00 {
    int* slot;
    int old;
    TagScope_140ffbf00(int* s) : slot(s), old(*s) { *s = 0x3d; }
    ~TagScope_140ffbf00() { *slot = old; }
};
}
namespace {
// Struct_140ffc290_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ffc290_ctx {
    void* particleNodes;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ffc290_ctx) == 0x8, "Struct_140ffc290_ctx layout");
}
namespace {
// Struct_140ffc290_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ffc290_holder {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ffc290_holder) == 0x18, "Struct_140ffc290_holder layout");
}
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
namespace {
struct Functor {
    void* vt;
    void* owner;
};
}

// sub_140ff0b10  name: BSMasterParticleSystem::GetChildParticleCount  // src: LE_MAP (?GetChildParticleCount@BSMasterParticleSystem@@QBEIXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2)
// Sums 16-bit vfunc+0x130 results over this->array[0x140] sub-objects (+0x158), count at +0x150.
unsigned int BSMasterParticleSystem::GetChildParticleCount() {
    SKD_FN(140ff0b10);
    unsigned int sum = 0;  // src: GUESS (high) accumulator returned at the end
    unsigned int i = 0;  // src: GUESS (high) loop index over particles
    for (; i < this->particles.size; i++) {
        char* particleArray = (char*)this->particles.data;  // src: GUESS (medium) base of the particle pointer array
        NiParticlesData* particleSub = *(NiParticlesData**)&((Struct_140ff0b10_particleArray*)(*ARRAY_ELEMENT(char*, particleArray, i)))->particleData;  // src: GUESS (low) object hanging off each particle at +0x158
        sum += (unsigned short)particleSub->GetActiveVertexCount();
    }
    return sum;
}

// sub_140ffb1f0  name: BSMasterParticleSystem::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140ffb1f0: call sub_140ee1560, indirect vtbl+0x10 call on a2->0x298 with (a1+0x162,2,&v,1), accumulate into obj+8, tail-call sub_140ee51a0((NiStream*)a2).
void BSMasterParticleSystem::LoadBinary(NiStream* stream) {
    SKD_FN(140ffb1f0);
    int inOutCount;  // src: GUESS (low)
    this->NiNode::LoadBinary(stream);
    NiBinaryStream* iStr = stream->iStr;  // src: GUESS (medium)
    inOutCount = 2;
    // vtbl+0x10 call on the binary stream; writes into the stream's counter at +8
    *(int*)&iStr->_absoluteCurrentPos += ((int (*)(void*, void*, int, int*, int))iStr->_readFn)(iStr, &this->maxEmitterObj, 2, &inOutCount, 1);
    return (void)(NiStream_ReadMultipleLinkIDs(stream));
}

// sub_140ffb260  name: BSMasterParticleSystem::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
// sub_140ffb260: sync array count at a1+0x140 to sub_140ee53f0((NiStream*)a2), growing storage and filling new slots via sub_140ee5390.
char BSMasterParticleSystem::LinkObject_140ffb260(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140ffb260);
    unsigned long long tmp = 0;  // src: GUESS (low) scratch for return values
    this->NiNode::LinkObject(kStream);
    tmp = NiStream_GetNumberOfLinkIDs(kStream);
    unsigned count = tmp;  // src: GUESS (medium) element count read from stream
    if ((unsigned)tmp) {
        Struct_140ffb260_arr* arr = (Struct_140ffb260_arr*)&this->particles;  // src: GUESS (medium) BSTArray at 0x140
        unsigned long long offset = 0;  // src: GUESS (medium) byte offset into array storage
        unsigned oldCount = arr->count;  // src: GUESS (medium) current element count
        // grow storage only when the requested count is larger than capacity
        if ((unsigned)tmp == oldCount ||
            (tmp = arr->capacity, (unsigned)count <= (unsigned)tmp) ||
            ((unsigned)tmp ? (tmp = BSTArrayHeapAllocator_Reallocate((void**)arr, count, oldCount, 0, 0, 8))
                           : (tmp = BSTArrayHeapAllocator_Allocate((void**)arr, count, 8)),
             (char)tmp)) {
            arr->count = count;
        }
        if (count) {
            do {
                tmp = (unsigned long long)NiStream_GetObjectFromLinkID(kStream);
                offset += 8;
                ((Struct_140ffb260_unk00*)((char*)arr->entries + offset))[-1].particle = tmp;
                --count;
            } while (count);
        }
    }
    return tmp;
}

// sub_140ffb320  name: BSMasterParticleSystem::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_140ffb320: if sub_140ee1650 succeeds, invoke vfunc+0xD0 on each non-null entry of the array at +0x140 (count +0x150); returns true, else false.
bool BSMasterParticleSystem::RegisterStreamables(NiStream* stream /* src: COMMONLIB */) {
    SKD_FN(140ffb320);
    // Base RegisterStreamables first; children are only visited if it succeeds.
    if (this->NiNode::RegisterStreamables(stream)) {
        for (unsigned i = 0; i < this->particles.size; ++i) {
            NiParticles* particle = ((NiParticles**)this->particles.data)[(size_t)i];  // src: GUESS (medium)
            if (particle)
                particle->RegisterStreamables(stream);
        }
        return true;
    }
    return false;
}

// sub_140ffb3a0  name: BSMasterParticleSystem::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140ffb3a0: serialize count-prefixed field block, then virtual-dispatch each entry of self->0x140[0..n) on stream
void BSMasterParticleSystem::SaveBinary(NiStream* stream) {
    SKD_FN(140ffb3a0);
    this->NiNode::SaveBinary(stream);
    NiBinaryStream* outStream = stream->oStr;  // src: GUESS (medium)
    int itemSize = 2;  // src: GUESS (low)
    int bytesWritten = ((int (*)(void*, void*, int, int*, int))outStream->_writeFn)(outStream, &this->maxEmitterObj, 2, &itemSize, 1);  // src: GUESS (medium)
    itemSize = 4;
    *(int*)&outStream->_absoluteCurrentPos += bytesWritten;
    NiBinaryStream* outStream2 = stream->oStr;  // src: GUESS (medium)
    unsigned count = this->particles.size;  // src: GUESS (medium)
    long long status = ((long long (*)(void*, unsigned*, int, int*, int))outStream2->_writeFn)(outStream2, &count, 4, &itemSize, 1);  // src: GUESS (low)
    *(int*)&outStream2->_absoluteCurrentPos += (int)status;
    for (unsigned i = 0; i < count; i++)  // src: GUESS (high)
        stream->SaveLinkID((NiObject*)(*(void**)((char*)this->particles.data + 8 * i)));
    return;  // src: GUESS (low)
}

// sub_140ffb520  name: BSMasterParticleSystem::BSMasterParticleSystem  // src: FO4_PDB (BSMasterParticleSystem::BSMasterParticleSystem, name bridge: our GUESS name, sim 0.61, call graph consistent)
// BSMasterParticleSystem ctor: base init, vtable store, two sub-object inits, scalar field defaults.
BSMasterParticleSystem* BSMasterParticleSystem::Construct() {
    SKD_FN(140ffb520);
    ParticleCtorGuard g((char*)this);  // src: GUESS (medium)
    NiNode_Ctor((Node*)this, 0);
    (*(void**)this) = BSMasterParticleSystem_vftable;
    Struct_140ffb520_b* b = (Struct_140ffb520_b*)&this->emitterObjs;  // src: GUESS (medium) (emitterObjs at 0x128)
    BSTArrayHeapAllocator_ctor((char*)b);
    BSTArrayBase_ctor((char*)&b->arraySize);
    BSTArrayHeapAllocator_ctor((char*)&this->particles);  // particles at 0x140
    BSTArrayBase_ctor((char*)&this->particles.size);
    this->index = -1;
    this->masterPSysTime = 0;
    *(unsigned int*)&this->activeEmitterObjCount = 0x140000;  // 32-bit store covers unk160 and maxEmitterObj
    this->maxParticlesPerFrame = 0;
    this->destroyWhenNotInUse = false;
    return this;
}

// sub_140ffb5d0  name: BSMasterParticleSystem::~BSMasterParticleSystem  // src: GUESS (confidence: high) (resets vtable to the class's, releases members at +0x140/+0x150/+0x128, tail-calls NiNode::~NiNode)
// BSMasterParticleSystem dtor: reset vtable, release members at +0x140/+0x150/+0x128, tail-call base dtor.
void BSMasterParticleSystem::Destruct() {
    SKD_FN(140ffb5d0);
    *(void**)this = BSMasterParticleSystem_vftable;
    if (this->particles.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->particles);
        this->particles.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->particles.size);
    BSTArrayHeapAllocator_dtor(&this->particles);
    BSTSmartPointerArray_dtor_22980((char*)&this->emitterObjs);
    NiNode_dtor_e19d0((Node*)this);
}

// sub_140ffc390  name: BSMasterParticleSystem::~BSMasterParticleSystem  // src: COMMONLIB (vtable slot 0x0: ~BSMasterParticleSystem() override)
// BSMasterParticleSystem deleting-dtor body: sets vtable, tears down members, optionally frees (size 0x168).
BSMasterParticleSystem* BSMasterParticleSystem::DeletingDtor(unsigned int deleteFlags /* src: GUESS (low) */) {
    SKD_FN(140ffc390);
    *(void**)this = BSMasterParticleSystem_vftable;
    if (this->particles.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->particles);
        this->particles.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->particles.size);
    BSTArrayHeapAllocator_dtor(&this->particles);
    BSTSmartPointerArray_dtor_22980((char*)&this->emitterObjs);
    NiNode_dtor_e19d0((Node*)this);
    // bit 0 of the argument requests freeing the object's memory (size 0x168)
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x168);
    return this;
}

// sub_140ffb0e0  name: BSMasterParticleSystem::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140ffb0e0: clones a 0x168-byte object via sub_140ffb520 + sub_140ee14a0 and copies word at +0x162
void* BSMasterParticleSystem::CreateClone_140ffb0e0(NiCloningProcess* ctx) {
    SKD_FN(140ffb0e0);
    TagScope scope(0x3D);
    ClonedObj* dst = new ClonedObj();
    this->NiNode::CopyMembers((NiNode*)dst, ctx);
    ((Struct_140ffb0e0_dst*)dst)->maxEmitterObj = this->maxEmitterObj;
    return dst;
}

// sub_140ffb480  name: BSMasterParticleSystem::CreateObject  // src: FO4_PDB (BSMasterParticleSystem::CreateObject, grow rv6 G3)
// sub_140ffb480: set TLS tag 0x3D, lazy-init MM singleton, allocate 0x168 bytes, construct if non-null, restore tag.
// static
BSMasterParticleSystem* BSMasterParticleSystem::CreateObject() {
    SKD_FN(140ffb480);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    char* teb = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned* slot = (unsigned*)(*(char**)(teb + (unsigned long long)tlsIndex * 8) + 0x768);  // src: GUESS (medium)
    TagScope_140ffb480 tagGuard(slot, 0x3D);  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // allocate raw storage; sub_140ffb520 runs the constructor on it
    BSMasterParticleSystem* particleSystem =  // src: GUESS (low)
        (BSMasterParticleSystem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x168, 0, false);  // src: GUESS (medium)
    if (particleSystem)
        particleSystem = particleSystem->Construct();  // src: GUESS (low)
    return particleSystem;  // src: GUESS (low)
}

// sub_140ffb870  name: BSMasterParticleSystem::AddEmitterObj  // src: FO4_PDB (order: between 140ffb7c0 and 140ffb920; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 162, here 165)
// sub_140ffb870 -- AddUnique(NiPointer) into array at this+0x128 (cap +0x130, size +0x138)
void BSMasterParticleSystem::AddEmitterObj(BSValueNode* obj) {
    SKD_FN(140ffb870);
    void** emitterArray = (void**)&this->emitterObjs;  // address of the BSTArray data pointer // src: GUESS (medium)
    int foundIndex = -1;  // src: GUESS (high)
    u64 scanIndex = 0;  // src: GUESS (high)
    // Linear scan: bail out if the object is already present.
    if (this->emitterObjs.size != 0) {
        do {
            if (foundIndex != -1) return;
            foundIndex = scanIndex;
            if (((char**)*emitterArray)[scanIndex] != (char*)obj) foundIndex = -1;
            unsigned nextIndex = (unsigned)scanIndex + 1;  // src: GUESS (high)
            scanIndex = nextIndex;
        } while ((unsigned)scanIndex < this->emitterObjs.size);
        if (foundIndex != -1) return;
    }
    struct {
        void* vt;
        void* a;
    } reserveCtx = {vtbl_1417e16e8, emitterArray};  // src: GUESS (medium)
    unsigned slotIndex;  // src: GUESS (medium)
    try {
        slotIndex = BSTArrayBase_AddUninitialized(&this->emitterObjs.size, &reserveCtx, this->emitterObjs.capacity, 8);
    } catch (...) { throw; }
    if (slotIndex != 0xFFFFFFFFu) {
        ((char**)*emitterArray)[slotIndex] = (char*)obj;
        // Store took a new reference on the emitter object.
        if (obj) _InterlockedIncrement((long*)&obj->_refCount);
    }
}

// sub_140ffb920  name: BSMasterParticleSystem::ClearAllEmitterObj  // src: FO4_PDB (order: between 140ffb7c0 and 140ffc5e0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 114, here 136)
void BSMasterParticleSystem::ClearAllEmitterObj() {
    SKD_FN(140ffb920);
    this->activeEmitterObjCount = 0;
    volatile long** entries = (volatile long**)this->emitterObjs.data;  // src: GUESS (medium)
    if (entries) {
        unsigned int count = this->emitterObjs.size;  // src: GUESS (medium)
        if (count) {
            s64 remaining = count;  // src: GUESS (low)
            do {
                NiRefObject* entry = (NiRefObject*)*entries;  // src: GUESS (medium)
                if (entry) {
                    // Drop one reference; the last release runs the object's vtable slot 1 (destructor).
                    if (_InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
                        entry->DeleteThis();
                }
                ++entries;
                --remaining;
            } while (remaining);
        }
        ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(&this->emitterObjs);
        this->emitterObjs.size = 0;
    }
}

// sub_140ffb9b0  name: BSMasterParticleSystem::ClearAllParticles  // src: FO4_PDB (order: between 140ffb7c0 and 140ffc5e0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 51, here 51)
// Iterates the pointer array at +0x140 (count at +0x150) and sets byte +0x190 on each non-null entry.
void BSMasterParticleSystem::ClearAllParticles() {
    SKD_FN(140ffb9b0);
    unsigned int count = this->particles.size;
    for (unsigned int i = 0; i < count; ++i) {
        char* item = ((char*)this->particles.items[i]);
        if (item) {
            item[0x190] = 1;
        }
    }
}

// sub_140ffb9f0  name: BSMasterParticleSystem::UpdateParticleSystemList  // src: FO4_PDB (order: between 140ffb7c0 and 140ffc5e0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 44, here 44)
// sub_140ffb9f0: if (*(a1+0x140)) *(u32*)(a1+0x150)=0; return sub_140ffc290(a1, &(a1+0x140));
int BSMasterParticleSystem::UpdateParticleSystemList() {
    SKD_FN(140ffb9f0);
    void** slot = (void**)&this->particles;  // particles array sits at 0x140
    if (*slot)
        this->particles.size = 0;  // 0x150 is inside the array header, no named member
    void* slotRef = slot;  // copy passed by address to the callee (src: GUESS (low))
    return BSMasterParticleSystem_RegisterParticleNodesRecursive(this, &slotRef);  // src: GUESS (low)
}

// sub_140ffba30  name: BSMasterParticleSystem::EmitParticles  // src: LE_MAP (?EmitParticles@BSMasterParticleSystem@@QAEXPAVNiPSysVolumeEmitter@@MIPBMI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Scans a1's node array (count at +0x138), seeds a 3-float table, and dispatches vtable calls on live nodes.
unsigned long long BSMasterParticleSystem::EmitParticles(NiPSysVolumeEmitter* target /* src: GUESS (low) */, float timeStep /* src: GUESS (low) */, u64 arg4 /* src: GUESS (low) */, void* extra__p, unsigned nodeCount /* src: GUESS (high) */) {
    SKD_FN(140ffba30);
    Opaque_140ffba30_extra* extra /* src: GUESS (low) */ = (Opaque_140ffba30_extra*)extra__p;
    u64 retVal = this->emitterObjs.size;  // src: GUESS (medium)
    unsigned count = nodeCount;  // src: GUESS (medium)
    if (nodeCount >= this->emitterObjs.size) {
        count = this->emitterObjs.size;
    } else {
        float keys[3];  // src: GUESS (low)
        keys[0] = g_Main_DrawWorldStandard_float;
        keys[1] = g_Main_DrawWorldStandard_float_2;
        keys[2] = g_Main_DrawWorldStandard_float_3;
        if (this->emitterObjs.size > 1) {
            unsigned last = this->emitterObjs.size - 1;  // src: GUESS (medium)
            unsigned pivot = PartitionObjectsByDistanceSq(&this->emitterObjs, keys, 0, last);  // src: GUESS (medium)
            retVal = pivot;
            if (pivot)
                retVal = BSMasterParticleSystem_QuickSort((char*)&this->emitterObjs, keys, 0, pivot - 1);  // src: GUESS (low)
            if (pivot < this->emitterObjs.size - 1)
                retVal = BSMasterParticleSystem_QuickSort((char*)&this->emitterObjs, keys, pivot + 1, last);  // src: GUESS (low)
        }
    }
    if (count) {
        u64 byteOffset = 0;  // src: GUESS (medium)
        unsigned remaining = count;  // src: GUESS (medium)
        do {
            Struct_140ffba30_node* node = (Struct_140ffba30_node*)*(char**)((char*)this->emitterObjs.data + byteOffset);  // src: GUESS (medium)
            if (node && !(node->flags & 1)) {
                ((void (*)(char*, char*))(*(NiPSysVolumeEmitter_vtbl**)target)->SetEmitterObj)((char*)target, (char*)node);
                *(unsigned int*)&target->scale = node->scale;
                retVal = ((unsigned long long (*)(char*, float, unsigned, void*))(*(NiPSysVolumeEmitter_vtbl**)target)->EmitParticles)((char*)target, timeStep, arg4, extra);
            }
            byteOffset += 8;
            remaining--;
        } while (remaining);
    }
    return retVal;  // src: GUESS (low)
}

// sub_140ffbcf0  name: BSMasterParticleSystem::IsMasterParticleSystem  // src: FO4_PDB (order: between 140ffb7c0 and 140ffc5e0; same size, bytes alike, no other candidate close; FO4 size 75, here 75)
// Walks the +0x40 chain from this->+0x18; returns 1 if any node's vfunc[2] yields &DAT_14332e418.
char BSMasterParticleSystem::IsMasterParticleSystem() {
    SKD_FN(140ffbcf0);
    NiTimeController* controller = this->controllers;  // src: GUESS (medium)
    if (!controller)
        return 0;
    while ((void*)controller->GetRTTI() != (void*)g_strBSPSysMultiTargetEmitterCtlr) {
        controller = controller->next;
        if (!controller)
            return 0;
    }
    return 1;
}

// sub_140ffbd50  name: BSMasterParticleSystem::ClearUnreferencedEmitters  // src: LE_MAP (?ClearUnreferencedEmitters@BSMasterParticleSystem@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 16.0, gap 3.0)
// sub_140ffbd50: BSMasterParticleSystem — prune the array of refcounted particle-system pointers at +0x128
// (count +0x138): remove every entry whose object has refcount (+8) == 1 or flag bit 0 at +0xf4, releasing it
// (atomic dec at +8, virtual slot 1 when it reaches zero) and shifting the tail down via sub_140ce0980.
// Finally clamps the high-water mark: +0x160 = min(+0x162, count).
unsigned BSMasterParticleSystem::ClearUnreferencedEmitters() {
    SKD_FN(140ffbd50);
    unsigned count = this->emitterObjs.size;  // src: GUESS (medium) element count of emitterObjs
    char** cursor = count ? (char**)this->emitterObjs.data : 0;  // src: GUESS (medium) iterator into array
    for (;;) {
        char** cursorEnd = count ? (char**)this->emitterObjs.data + count : 0;  // src: GUESS (medium) one past last
        if (cursor == cursorEnd)
            break;
        Struct_140ffbd50_refObj* refObj = (Struct_140ffbd50_refObj*)*cursor;  // src: GUESS (medium) refcounted object at cursor
        if (refObj->refCount == 1 || (refObj->flags & 1)) {
            char** data = (char**)this->emitterObjs.data;  // src: GUESS (medium) array base
            unsigned idx = cursor - data;  // src: GUESS (medium) index of removed entry
            unsigned tailCount = count - idx - 1;  // src: GUESS (medium) entries after removed one
            if (tailCount > 1) tailCount = 1;
            NiRefObject* released = (NiRefObject*)data[idx];  // src: GUESS (medium) object being released
            if (released && _InterlockedExchangeAdd((volatile long*)&released->_refCount, -1) == 1)
                released->DeleteThis();
            BSTArrayBase_MoveItems(&this->emitterObjs.size, this->emitterObjs.data, idx,
                                   this->emitterObjs.size - tailCount, tailCount, 8);
            count = this->emitterObjs.size - 1;
            this->emitterObjs.size = count;
            cursor = count ? (char**)this->emitterObjs.data + idx : 0;
        } else {
            cursor += 1;
            count = this->emitterObjs.size;
        }
    }
    // Clamp the high-water mark to the live element count.
    unsigned short highWater = this->maxEmitterObj;  // src: GUESS (medium) +0x162 limit
    unsigned result = this->emitterObjs.size;
    if ((unsigned short)result < highWater)
        highWater = result;
    this->activeEmitterObjCount = highWater;
    return result;
}

// sub_140ffbe80  name: BSMasterParticleSystem::ChildHasActiveParticles  // src: LE_MAP (?ChildHasActiveParticles@BSMasterParticleSystem@@IBE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ffbe80: returns true if any entry of the object array at +0x140 (count +0x150) reports nonzero via vfunc +0x130
char BSMasterParticleSystem::ChildHasActiveParticles() {
    SKD_FN(140ffbe80);
    unsigned int count = this->particles.size;
    if (!count) return 0;
    unsigned int index = 0;  // src: GUESS (medium)
    size_t byteOffset = 0;  // src: GUESS (medium)  // pointer slots are 8 bytes apart
    do {
        Struct_140ffbe80_particle* particle = (Struct_140ffbe80_particle*)*(char**)((char*)this->particles.data + byteOffset);  // src: GUESS (medium)
        if (particle) {
            NiParticlesData* obj = (NiParticlesData*)particle->particleData;  // src: GUESS (low)
            if (obj->GetActiveVertexCount())
                return 1;
        }
        ++index;
        byteOffset += 8;
    } while (index < count);
    return 0;
}

// sub_140ffbf00  name: BSMasterParticleSystem::CreateObject  // src: LE_MAP (?CreateObject@BSMasterParticleSystem@@SAPAVNiObject@@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 2.3 above the next one)
// sub_140ffbf00: set TLS tag 0x3d at module-TLS+0x768, lazy-init MM, allocate 0x168 bytes, post-process, restore tag.
// static
BSMasterParticleSystem* BSMasterParticleSystem::CreateObject_140ffbf00() {
    SKD_FN(140ffbf00);
    TagScope_140ffbf00 g((int*)((char*)*(char**)(__readgsqword(0x58) + (unsigned long long)(*(unsigned int*)&g_tls_index) * 8) + 0x768));
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSMasterParticleSystem* particleSystem = (BSMasterParticleSystem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x168, 0, false);  // src: GUESS (medium)
    if (particleSystem)
        particleSystem = particleSystem->Construct();  // src: GUESS (low)
    return particleSystem;  // src: GUESS (low)
}

// sub_140ffc290  name: BSMasterParticleSystem::RegisterParticleNodesRecursive  // src: GUESS (confidence: medium) (recursive child walk; virtual 0x80 predicate gates appending node to a ctx-owned array via ReserveSl)
// Recursive visitor: registers node into *ctx array once, then walks children until one returns 1.
unsigned BSMasterParticleSystem::RegisterParticleNodesRecursive(void* ctx__p) {
    SKD_FN(140ffc290);
    Struct_140ffc290_ctx* ctx /* src: GUESS (medium) */ = (Struct_140ffc290_ctx*)ctx__p;
    unsigned result = 0;  // src: GUESS (medium) -- recursion result, 1 stops the walk
    try {
        if (this) {
            // virtual 0x80 predicate: decides whether this node is registered
            if (this->AsParticlesGeom()) {
                Struct_140ffc290_holder* holder = (Struct_140ffc290_holder*)ctx->particleNodes;  // src: GUESS (medium) -- owner of the registration array
                Functor allocFunctor;  // src: GUESS (medium) -- allocator functor passed to ReserveSlot
                allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                allocFunctor.owner = holder;
                // BSTArrayBase::ReserveSlot (sub_140ce0a20) returns the index of the new slot
                unsigned slot = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&holder->count, &allocFunctor, holder->capacity, result + 8u);  // src: GUESS (medium)
                (((void**)holder->entries))[slot] = this;
            }
            NiNode* asNode = this->AsNode();  // src: GUESS (medium) -- vtbl slot 3 (AsNode)
            if (asNode) {
                unsigned childCount = asNode->children.freeIdx;  // src: GUESS (medium)
                if (childCount) {
                    size_t byteOff = 0;  // src: GUESS (low)
                    unsigned i = 0;  // src: GUESS (low)
                    // walk children; stop early once a child returns 1
                    while (result != 1) {
                        result = BSMasterParticleSystem_RegisterParticleNodesRecursive((BSMasterParticleSystem*)(*(void**)((char*)asNode->children.data + byteOff)), ctx);
                        ++i;
                        byteOff += 8;
                        if (i >= childCount)
                            break;
                    }
                }
            }
        }
    } catch (...) {
        throw;
    }
    return result;
}
