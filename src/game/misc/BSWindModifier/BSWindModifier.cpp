// BSWindModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSWindModifier.h
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysModifier.h"
#include "types/BSWindModifier.h"
#include <windows.h>
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiObject.h"
#include <stdint.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "types/NiPSysData.h"
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a6b2d8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct NiCloningProcess;
struct NiPSysModifier;
namespace {
// Struct_140fd8ba0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd8ba0_dst {
    unsigned char _pad_0[0x30];
    unsigned int strength;  // 30  // src: FO4_PDB (confidence: medium) (BSWindModifier::fStrength)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140fd8ba0_dst) == 0x38, "Struct_140fd8ba0_dst layout");
}
extern "C" void NiPSysModifier_CopyMembers(NiPSysModifier* src, NiPSysModifier* dst, NiCloningProcess*);
extern "C" __m128 sincosf_a8050(float x, float unused1, float unused2);
extern "C" float DAT_141b5bf14;
extern "C" float DAT_14332de10;
extern "C" float DAT_14332de14;
extern "C" float DAT_14332de18;

// sub_140fd8af0  name: BSWindModifier::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140fd8af0: allocate+init BSWindModifier (0x38 bytes), copy a1+0x30 into it, return it
NiObject* BSWindModifier::CreateClone(void* cloning__p /* src: GUESS (low) */) {
    SKD_FN(140fd8af0);
    NiCloningProcess* cloning = (NiCloningProcess*)cloning__p;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSWindModifier* mem = (BSWindModifier*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
    BSWindModifier* clone = mem;  // src: GUESS (medium)
    if (mem) {
        mem->Construct_140fa12b0();
        (*(void**)clone) = BSWindModifier_vftable;
        clone->strength = 1.0f;  // default strength 1.0f
        clone->order = 0xFA0;
    } else {
        clone = 0;
    }
    this->CopyMembers(clone, cloning);
    clone->strength = this->strength;
    return clone;  // src: GUESS (low)
}

// sub_140fd8bd0  name: BSWindModifier::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
void BSWindModifier::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fd8bd0);
    this->NiPSysModifier::LoadBinary(stream);
    NiBinaryStream* obj = stream->iStr;
    int count = 4;  // src: GUESS (low) in/out count passed by pointer
    // _readFn at +0x10 of the stream object is called with (stream, dst, 4, &count, 1)
    int written = ((int (*)(void*, void*, int, int*, int))obj->_readFn)(obj, &this->strength, 4, &count, 1);  // src: GUESS (low)
    *(int*)&obj->_absoluteCurrentPos += written;
    return;  // src: GUESS (low)
}

// sub_140fd8c50  name: BSWindModifier::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
void BSWindModifier::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fd8c50);
    // The base class writes its own data first.
    this->NiPSysModifier::SaveBinary(stream);
    NiBinaryStream* obj = stream->oStr;  // src: GUESS (medium)
    int elemCount = 4;  // src: GUESS (low)
    // Writes the strength float as one element; the stream's virtual call returns the count written.
    int written = ((int (*)(void*, void*, int, int*, int))obj->_writeFn)(obj, &this->strength, 4, &elemCount, 1);  // src: GUESS (medium)
    // Keeps the output stream's running count at +8 in step with what was written.
    *(int*)&obj->_absoluteCurrentPos += written;
    return;  // src: GUESS (low)
}

// sub_140fd8cb0  name: BSWindModifier::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_140fd8cb0: if sub_140fa1140((NiPSysModifier*)a1, (NiObject*)a2) then return a2->f30 == a1->f30 (float), else false.
bool BSWindModifier::IsEqual(NiObject* object) {
    SKD_FN(140fd8cb0);
    bool r = this->NiPSysModifier::IsEqual(object);
    if (r) {
        float x = *(float*)((char*)object + 0x30);
        return x == this->strength;
    }
    return r;
}

// sub_140fd8d90  name: BSWindModifier::Ctor  // src: COMMONLIB (CommonLibSSE-po3)
// BSWindModifier-style ctor: base ctor, vptr, +0x30 = 1.0f, +0x18 = 0xFA0, return this
BSWindModifier* BSWindModifier::Ctor() {
    SKD_FN(140fd8d90);
    this->Construct_140fa12b0();
    this->strength = 1.0f;  // 1.0f = 0x3f800000
    (*(const BSWindModifier_vtbl**)this) = (const BSWindModifier_vtbl*)BSWindModifier_vftable;
    this->order = 0xfa0u;  // src: GUESS (low) initial order/flags value
    return this;
}

// sub_140fd8f50  name: BSWindModifier::~BSWindModifier  // src: COMMONLIB (vtable slot 0x0: ~BSWindModifier() override)
// sub_140fd8f50: scalar deleting destructor (base dtor, then sized delete of 0x38 bytes if flag bit 0 set)
BSWindModifier* BSWindModifier::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140fd8f50);
    // base destructor takes the untyped object pointer
    this->Destruct();
    // bit 0 of flags requests freeing the object; size is sizeof(BSWindModifier) == 0x38
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140fd8ba0  name: BSWindModifier::CopyMembers  // src: FO4_PDB (BSWindModifier::CopyMembers, exact hash of the masked bytes, unique on both sides)
// sub_140fd8ba0: call sub_140fa0f00(a1,a2), then copy dword a1+0x30 -> a2+0x30 and return it
unsigned int BSWindModifier::CopyMembers_140fd8ba0(void* apDest__p, NiCloningProcess* arCloneData /* name src: FO4_PDB */) {
    SKD_FN(140fd8ba0);
    Struct_140fd8ba0_dst* src /* src: GUESS (medium) */ = (Struct_140fd8ba0_dst*)this;
    Struct_140fd8ba0_dst* apDest /* name src: FO4_PDB */ = (Struct_140fd8ba0_dst*)apDest__p;
    NiPSysModifier_CopyMembers((NiPSysModifier*)src, (NiPSysModifier*)apDest, arCloneData);
    unsigned int value = src->strength;  // 0x30 is BSWindModifier::strength (float), copied as raw bits (src: GUESS (low))
    apDest->strength = value;
    return value;  // src: GUESS (low)
}

// sub_140fd8d00  name: BSWindModifier::CreateObject  // src: FO4_PDB (BSWindModifier::CreateObject, grow rv6 G3)
// sub_140fd8d00: allocate and construct a BSWindModifier (0x38 bytes); returns null on alloc failure.
// static
BSWindModifier* BSWindModifier::CreateObject() {
    SKD_FN(140fd8d00);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BSWindModifier* modifier = (BSWindModifier*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
    if (!modifier)
        return nullptr;
    modifier->Construct_140fa12b0();  // NiPSysModifier base ctor
    (*(const BSWindModifier_vtbl**)(modifier)) = (const BSWindModifier_vtbl*)BSWindModifier_vftable;
    modifier->strength = 1.0f;
    modifier->order = 0xfa0;
    return modifier;
}

// sub_140fd8dd0  name: BSWindModifier::SetWind  // src: FO4_PDB (order: between 140fd8d90 and 140fd8e40; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 123, here 91)
// sub_140fd8dd0 -- sets the global wind vector from (scale, angle): x = -sin*s*100, z = 0, y = cos*s*100.
// sub_1415a8050 is the CRT sincosf helper: xmm0 = angle in, {sin, cos} out.
// static
void BSWindModifier::SetWind(float scale /* src: GUESS (medium) */, float angle /* src: GUESS (medium) */, float unused /* src: GUESS (low) */) {
    SKD_FN(140fd8dd0);
    float s = scale * kFloat_100;  // src: GUESS (medium) scaled wind strength
    __m128 r = sincosf_a8050(angle, 0.0f, 0.0f);
    float sn = r.m128_f32[0];  // src: GUESS (high) sine of angle
    float cs = r.m128_f32[1];  // src: GUESS (high) cosine of angle
    g_BSWindModifier_float_2 = cs * s;
    g_BSWindModifier_float_3 = 0.0f;
    g_BSWindModifier_float = (-sn) * s;
}

// sub_140fd8e40  name: BSWindModifier::Update  // src: COMMONLIB (vtable slot 0x25: bool Update(float a_time, NiPSysData* a_particleData, NiPoint3* a_position, NiPoint3* a_radii, NiColorA* a_rotation) override)
// Updates particle positions in an array using a scaled global direction vector.
bool BSWindModifier::Update_140fd8e40(float currentTime /* src: GUESS (medium) */, NiPSysData* particleData) {
    SKD_FN(140fd8e40);  // src: GUESS (confidence: medium) (read off the code: this -> BSWindModifier)
    uint16_t count = particleData->active;
    if (count != 0) {
        float* ptr = *(float**)&particleData->particleInfo;
        for (uint32_t i = count; i != 0; --i, ptr += 8) {
            float dt = currentTime - ptr[5];
            float clamped = (dt < 0.0f) ? 0.0f : dt;
            float scale = clamped * this->strength;
            float dx = g_BSWindModifier_float * scale + ptr[0];
            float dy = g_BSWindModifier_float_2 * scale + ptr[1];
            float dz = g_BSWindModifier_float_3 * scale + ptr[2];
            ptr[1] = dy;
            ptr[2] = dz;
            ptr[0] = dx;
        }
    }
    return true;
}

// sub_140fd8ed0  name: BSWindModifier::Create  // src: GUESS (confidence: medium) (allocates 0x38-byte object via MemoryManager, sets vtable, defaults strength 1.0 and order 4000)
// Lazy-init MM allocation of a 0x38-byte BSWindModifier object: set vtable, +0x30=1.0f, +0x18=4000.
// static
BSWindModifier* BSWindModifier::Create() {
    SKD_FN(140fd8ed0);
    try {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        NiPSysModifier* mem = (NiPSysModifier*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
        if (!mem)
            return nullptr;
        BSWindModifier* obj = (BSWindModifier*)mem;  // src: GUESS (medium) (object at allocation)
        mem->Construct_140fa12b0();  // src: GUESS (low)
        (*(void**)obj) = BSWindModifier_vftable;
        obj->strength = 1.0f;           // +0x30
        obj->order = 0xFA0u;            // +0x18, 4000
        return (BSWindModifier*)mem;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
