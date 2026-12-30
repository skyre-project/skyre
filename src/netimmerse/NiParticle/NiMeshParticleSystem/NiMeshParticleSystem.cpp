// NiMeshParticleSystem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiMeshParticleSystem.h
#include "types/NiTimeController.h"
#include "types/NiUpdateData.h"
#include "types/MemoryManager.h"
#include "types/NiParticleSystem.h"
#include <stddef.h>
#include <stdint.h>
#include "types/NiObjectNET.h"
#include "types/NiMeshParticleSystem.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSGeometry.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
struct Struct_140f9e970_srcData;
}
namespace {
// Struct_140f9e970_particleData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f9e970_particleData {
    unsigned char _pad_0[0xA8];
    Struct_140f9e970_srcData* meshNode;  // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_140f9e970_particleData) == 0xB0, "Struct_140f9e970_particleData layout");
}

namespace {
// Struct_140f9e8d0_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f9e8d0_subObj {
    unsigned char _pad_0[0x48];
    unsigned char localRotation[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk58[0x10];          // 58  src: SHAPE (embedded object: address only)
    unsigned int unk68;                 // 68
};
static_assert(sizeof(Struct_140f9e8d0_subObj) == 0x6C, "Struct_140f9e8d0_subObj layout");
}

namespace {
struct Struct_140f9e620_listener;
}

// Opaque_140f9e8d0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f9e8d0_obj;

namespace {
// Struct_140f9e620_listener: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f9e620_listener {
    unsigned char _pad_0[0x8];
    Struct_140f9e620_listener* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f9e620_listener) == 0x10, "Struct_140f9e620_listener layout");
}

namespace {
// Struct_140f9e820_subObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f9e820_subObject {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_140f9e820_subObject) == 0xF8, "Struct_140f9e820_subObject layout");
}

namespace {
// Struct_140f9e820_particleData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f9e820_particleData {
    unsigned char _pad_0[0xA8];
    void* subObject;  // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_140f9e820_particleData) == 0xB0, "Struct_140f9e820_particleData layout");
}

namespace {
// Struct_140f9e8d0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f9e8d0_target {
    unsigned char _pad_0[0x68];
    unsigned int unk68;                 // 68
    unsigned int translateX;                 // 6C  src: GUESS (low)
    unsigned int translateY;                 // 70  src: GUESS (low)
    unsigned int translateZ;                 // 74  src: GUESS (low)
    float scale;                        // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f9e8d0_target) == 0x7C, "Struct_140f9e8d0_target layout");
}

namespace {
// Struct_140f9e970_srcData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f9e970_srcData {
    unsigned char _pad_0[0xE4];
    unsigned int centerXBits;                 // E4  src: GUESS (low)
    unsigned int centerYBits;                 // E8  src: GUESS (medium)
    unsigned int centerZBits;                 // EC  src: GUESS (low)
    float radius;                        // F0  src: GUESS (low)
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_140f9e970_srcData) == 0xF8, "Struct_140f9e970_srcData layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_141a5f790[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" __int64 NiParticleSystem_CopyMembers(char* src, char* dst, char* a3);  // 140f98d00
extern "C" NiParticleSystem* NiParticleSystem_ctor(NiParticleSystem* self);  // 140f99cb0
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

struct NiMeshParticleSystem_140f9e3d0 {
    void* vftable;
    char pad[0x190];
    uint32_t field_198;
    uint8_t field_19c;
    uint8_t pad_19d[3];

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiMeshParticleSystem_140f9e3d0() {
        NiParticleSystem_ctor((NiParticleSystem*)this);
        this->vftable = vtbl_141a5f790;
        this->field_198 = 0;
        this->field_19c = 1;
    }
};

}
extern "C" char DAT_14331f1e8[];
extern "C" void NiParticleSystem_UpdateSelectedDownwardPass(NiParticleSystem* self, unsigned* data, unsigned long long);  // 140f99aa0
extern "C" void NiParticleSystem_UpdateRigidDownwardPass(NiParticleSystem* self, unsigned int* rec, int);  // 140f99b20
extern "C" void NiParticleSystem_SetSelectiveUpdateFlags(void* self, char* a2, bool a3, char* a4);  // 140f99ba0
extern "C" char DAT_141a5f790[];
extern "C" void NiParticleSystem_UpdateWorldData();  // 140f99e20
extern "C" char DAT_1417ed6c0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void NiMeshParticleSystem_ClearParticleList(NiMeshParticleSystem*);  // 140f9ea90
struct MemoryManager;
struct NiParticleSystem;
#define F(T, o) (*(T*)(d + (o)))
namespace {
struct TagScope_140f9e560 {
    unsigned old;
    TagScope_140f9e560(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140f9e560() { core1_tlsAllocTag = old; }
};
struct Obj {
    char d[0x1a0];
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}
    Obj() {
        NiParticleSystem_ctor((NiParticleSystem*)this);
        F(void*, 0) = ((char*)vtbl_141a5f790);
        F(unsigned, 0x198) = 0;
        F(unsigned char, 0x19c) = 1;
    }
};
}

// sub_140f9e3d0  name: NiMeshParticleSystem::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// NiMeshParticleSystem::CreateClone (0x140f9e3d0)
void* NiMeshParticleSystem::CreateClone(NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f9e3d0);
    TagScope scope(0x42);  // src: GUESS (low) tag scope for the clone allocation
    NiMeshParticleSystem_140f9e3d0* clone = new NiMeshParticleSystem_140f9e3d0();  // src: GUESS (high) new clone of self
    NiParticleSystem_CopyMembers((char*)this, reinterpret_cast<char*>(clone), (char*)kCloning);
    clone->field_198 = *reinterpret_cast<uint32_t*>((char*)&this->time);
    clone->field_19c = *reinterpret_cast<uint8_t*>((char*)&this->updateControllers);
    return clone;
}

// sub_140f9e620  name: NiMeshParticleSystem::UpdateDownwardPass  // src: COMMONLIB (vtable slot 0x2c: void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override)
// Flag-driven dispatch over a1's listener list; caches byte/dword results into a1 (+0x198/+0x19c).
unsigned int NiMeshParticleSystem::UpdateDownwardPass(NiUpdateData* data /* src: GUESS (medium) */) {
    SKD_FN(140f9e620);
    unsigned flags = data->flags;  // src: GUESS (medium) update-data flag word
    unsigned phase = flags >> 1;  // src: GUESS (low) flag word shifted down one bit
    if (flags & 2) {
        data->flags = flags | 0x100;
        return (unsigned int)(unsigned char)((char)phase);
    }
    NiTimeController* listenerOwner = 0;  // src: GUESS (low) controller whose listener chain matched the sentinel
    if (flags & 1) {
        NiObjectNET* shader = (NiObjectNET*)this->shaderProperty;  // src: GUESS (medium) shader property with controllers
        if (shader && shader->controllers)
            (*(void (**)(void*))(*(char**)shader + 0x130))(shader);
        NiObjectNET* alpha = (NiObjectNET*)this->alphaProperty;  // src: GUESS (medium) alpha property with controllers
        if (alpha && alpha->controllers)
            (*(void (**)(void*, void*))(*(char**)alpha + 0x130))(alpha, data);
        for (NiTimeController* controller = this->controllers; controller;  // src: GUESS (medium) controller list walked via +0x40
             controller = controller->next) {
            Struct_140f9e620_listener* listener = (Struct_140f9e620_listener*)((void* (*)(void*))(*(const NiTimeController_vtbl**)controller)->GetRTTI)(controller);  // src: GUESS (low) listener chain head
            if (listener) {
                while (listener != (void*)NiPSysUpdateCtlr_ms_RTTI) {
                    listener = listener->next;
                    if (!listener)
                        goto LABEL_14;
                }
                listenerOwner = controller;
            } else {
            LABEL_14:
                ((void (*)(void*, void*))(*(const NiTimeController_vtbl**)controller)->Update)(controller, data);
            }
        }
        this->UpdateWorldData(data);
        if (listenerOwner)
            listenerOwner->Update(data);
    } else {
        this->UpdateWorldData(data);
    }
    this->UpdateWorldBound();
    *(unsigned*)&this->time = *(unsigned*)data;
    *((char*)&this->updateControllers) = data->flags & 1;
    return (unsigned int)(unsigned char)((char)(data->flags & 1));
}

// sub_140f9e760  name: NiMeshParticleSystem::UpdateSelectedDownwardPass  // src: COMMONLIB (vtable slot 0x2d: void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override)
// sub_140f9e760: flag-bit test on a2[1]; set bit 8 or call sub_140f99aa0 and store *a2 into this+0x198
long long NiMeshParticleSystem::UpdateSelectedDownwardPass(unsigned* data /* src: GUESS (medium) */, unsigned long long arg2 /* src: GUESS (medium) */) {
    SKD_FN(140f9e760);
    unsigned flagsShr = data[1] >> 1;  // bit 1 of data[1] selects the branch  // src: GUESS (low)
    if (flagsShr & 1) {
        data[1] = data[1] | 0x100u;  // mark the update as handled
        return flagsShr;
    }
    NiParticleSystem_UpdateSelectedDownwardPass((NiParticleSystem*)this, data, arg2);
    unsigned updated = *data;  // first dword is cached on the system  // src: GUESS (low)
    *(unsigned*)&this->time = updated;  // store raw bits into the float slot at 0x198
    return updated;
}

// sub_140f9e7b0  name: NiMeshParticleSystem::UpdateRigidDownwardPass  // src: COMMONLIB (vtable slot 0x2e: void UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override)
// sub_140f9e7b0: if updateData[1] bit1 set, set bit8 and return updateData[1]>>1; else call sub_140f99b20, store *updateData to a1+0x198.
__int64 NiMeshParticleSystem::UpdateRigidDownwardPass(unsigned int* updateData /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */) {
    SKD_FN(140f9e7b0);
    unsigned int f = updateData[1];
    unsigned int r = f >> 1;
    if (f & 2) {
        updateData[1] = f | 0x100u;
        return r;
    }
    NiParticleSystem_UpdateRigidDownwardPass((NiParticleSystem*)this, updateData, flags);
    r = updateData[0];
    *(unsigned int*)&this->time = r;
    return r;
}

// sub_140f9e820  name: NiMeshParticleSystem::SetSelectiveUpdateFlags  // src: COMMONLIB (vtable slot 0x2b: void SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid) override)
// Calls sub_140f99ba0, dispatches vslot 0x158 on this->[0x158]->[0xa8], clears *a4, clears flag 0x10 at +0xf4, returns that object.
void* NiMeshParticleSystem::SetSelectiveUpdateFlags(char* selectiveUpdate /* src: GUESS (medium) */, bool selectiveUpdateTransforms /* src: GUESS (medium) */, char* rigid /* src: GUESS (medium) */) {
    SKD_FN(140f9e820);
    NiParticleSystem_SetSelectiveUpdateFlags(this, selectiveUpdate, true, rigid);
    // The object at particleData+0xa8 has no header here, so it stays as raw char* arithmetic.
    Struct_140f9e820_particleData* particleData = (Struct_140f9e820_particleData*)this->particleData;
    (*(void (**)(void*, char*, bool, char*))(*(char**)(particleData->subObject) + 0x158))(particleData->subObject, selectiveUpdate, true, rigid);
    *rigid = 0;
    Struct_140f9e820_subObject* subObject = (Struct_140f9e820_subObject*)particleData->subObject;  // src: GUESS (medium)
    subObject->flags &= ~0x10u;
    return subObject;  // src: GUESS (low)
}

// sub_140f9e890  name: NiMeshParticleSystem::NiMeshParticleSystem  // src: FO4_PDB (NiMeshParticleSystem::NiMeshParticleSystem, obj order: same position between paired neighbours, sim 0.83)
// sub_140f9e890: NiMeshParticleSystem-style ctor; base ctor, vptr store, flags init, returns this.
NiMeshParticleSystem* NiMeshParticleSystem::Construct() {
    SKD_FN(140f9e890);
    NiParticleSystem_ctor((NiParticleSystem*)this);
    *(unsigned int*)&this->time = 0;  // time (float slot) zeroed as raw bits
    (*(void**)this) = NiMeshParticleSystem_vftable;  // NiMeshParticleSystem vtable, set after base ctor
    this->updateControllers = true;
    return this;
}

// sub_140f9e8d0  name: NiMeshParticleSystem::UpdateWorldData  // src: COMMONLIB (vtable slot 0x30: void UpdateWorldData(NiUpdateData* a_data) override)
long long NiMeshParticleSystem::UpdateWorldData(NiUpdateData* apData /* name src: FO4_PDB */) {
    SKD_FN(140f9e8d0);
    NiParticleSystem_UpdateWorldData();
    Struct_140f9e820_particleData* particleBlock = (Struct_140f9e820_particleData*)this->particleData;  // src: GUESS (medium) (particleData field, raw block for +0xa8 access)
    Struct_140f9e8d0_subObj* subObj = (Struct_140f9e8d0_subObj*)particleBlock->subObject;  // src: GUESS (low) (sub-object at +0xa8, shape only)
    // Copy the world transform (rotation rows and translation) into the sub-object.
    _mm_storeu_ps((float*)&subObj->localRotation, _mm_loadu_ps((float*)((char*)this + 0x7c)));
    _mm_storeu_ps((float*)&subObj->unk58, _mm_loadu_ps((float*)((char*)this + 0x8c)));
    subObj->unk68 = *(unsigned*)((char*)this + 0x9c);
    Struct_140f9e8d0_target* target = (Struct_140f9e8d0_target*)particleBlock->subObject;  // src: GUESS (low) (same sub-object reloaded)
    target->translateX = *(unsigned*)((char*)this + 0xa0);
    target->translateY = *(unsigned*)((char*)this + 0xa4);
    target->translateZ = *(unsigned*)((char*)this + 0xa8);
    __m128 absMask = _mm_load_ps((const float*)kMask_AllA);  // src: GUESS (medium) (and-mask over scalar, abs-like)
    _mm_store_ss(&target->scale, _mm_and_ps(_mm_load_ss((const float*)((char*)this + 0xac)), absMask));
    Opaque_140f9e8d0_obj* obj = (Opaque_140f9e8d0_obj*)*(char**)(particleBlock->subObject);  // src: GUESS (low) (kept: load is part of codegen)
    obj = (Opaque_140f9e8d0_obj*)*(char**)particleBlock->subObject;
    return (*(long long (**)(void*, long long))(*(char**)(particleBlock->subObject) + 0x180))(particleBlock->subObject, (long long)apData);
}

// sub_140f9e970  name: NiMeshParticleSystem::UpdateWorldBound  // src: COMMONLIB (vtable slot 0x2f: void UpdateWorldBound() override)
unsigned int NiMeshParticleSystem::UpdateWorldBound() {
    SKD_FN(140f9e970);
    ((BSGeometry*)this)->UpdateWorldBound_140efc810();
    // particle data's +0xA8 field holds the bound source used for this system's world bound
    Struct_140f9e970_srcData* srcData = ((Struct_140f9e970_particleData*)this->particleData)->meshNode;  // src: GUESS (low)
    unsigned int centerXBits = srcData->centerXBits;  // src: GUESS (low)
    float radius = srcData->radius;  // src: GUESS (medium)
    *(unsigned int*)&this->worldBound.center.x = centerXBits;
    *(unsigned int*)&this->worldBound.center.y = srcData->centerYBits;
    unsigned int centerZBits = srcData->centerZBits;  // src: GUESS (low)
    *(unsigned int*)&this->worldBound.center.z = centerZBits;
    this->worldBound.radius = radius;
    return centerZBits;  // src: GUESS (low)
}

// sub_140f9eb30  name: NiMeshParticleSystem::~NiMeshParticleSystem  // src: COMMONLIB (vtable slot 0x0: ~NiMeshParticleSystem() override)
// sub_140f9eb30: calls sub_140f9ea90((NiMeshParticleSystem*)p); if (flags & 1) sub_1415a743c(p, 0x1a0); returns p.
NiMeshParticleSystem* NiMeshParticleSystem::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140f9eb30);
    NiMeshParticleSystem_ClearParticleList(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x1a0);
    return this;
}

// sub_140f9e560  name: NiMeshParticleSystem::CreateObject  // src: FO4_PDB (order: between 140f9e3d0 and 140f9e620; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 178, here 182)
// sub_140f9e560: cloned from sub_140f9e9d0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140f9e560: NiMeshParticleSystem factory: under alloc-tag scope 0x42 allocate 0x1a0 bytes, run base ctor, set +0x198=0, +0x19c=1; returns object or null.
// static
void* NiMeshParticleSystem::CreateObject() {
    SKD_FN(140f9e560);
    TagScope_140f9e560 g(0x42);  // src: GUESS (medium) RAII restore of the alloc tag
    return new Obj;
}
