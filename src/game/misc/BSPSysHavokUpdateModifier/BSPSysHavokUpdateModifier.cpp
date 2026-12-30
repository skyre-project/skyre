// BSPSysHavokUpdateModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPSysHavokUpdateModifier.h
#include "polymorphic_object.h"
#include "types/NiPSysRotationModifier.h"
#include "types/Struct_140fa1eb0.h"
#include "types/Struct_140f9dd10.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/NiPSysMeshUpdateModifier.h"
#include "types/BSPSysHavokUpdateModifier.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiStream.h"
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/NiPSysModifier.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f9dd10_unk90_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f9dd10_unk90_el {
    unsigned char record[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_140f9dd10_unk90_el) == 0x20, "Struct_140f9dd10_unk90_el layout");
}

namespace {
// Struct_140f9dd10_unkA8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f9dd10_unkA8 {
    unsigned char _pad_0[0x118];
    char* children;  // 118  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f9dd10_unkA8) == 0x120, "Struct_140f9dd10_unkA8 layout");
}

// Opaque_140f9d7c0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f9d7c0_arg;

// Opaque_140f9ddc0_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f9ddc0_data;

// Opaque_140f9ddc0_table: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f9ddc0_table;

// Opaque_140f9df90_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f9df90_extra;

// Opaque_140f9df90_ret: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f9df90_ret;

namespace {
// Struct_140f9dd10_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f9dd10_record {
    unsigned char _pad_0[0xC];
    float age;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x4];
    float lastUpdateTime;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f9dd10_record) == 0x18, "Struct_140f9dd10_record layout");
}

namespace {
// Struct_140f9ddc0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f9ddc0_dst {
    unsigned char _pad_0[0x48];
    unsigned char rotation[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float unk58;                        // 58
    unsigned char _pad_5C[0xC];
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
};
static_assert(sizeof(Struct_140f9ddc0_dst) == 0x78, "Struct_140f9ddc0_dst layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiPSysMeshUpdateModifier_CopyMembers(void* a, void* b, void* c);  // 140fa1510
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
extern "C" void* DAT_14331f160;
extern "C" char DAT_141a5f580[];
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
extern "C" void* NiStream_GetObjectFromLinkID(void* s);  // 140ee5390
extern "C" unsigned char NiPSysMeshUpdateModifier_IsEqual(NiPSysMeshUpdateModifier* a, NiPSysMeshUpdateModifier* b);  // 140fa19c0
extern "C" void BSPSysHavokUpdateModifier_dtor_9e2c0(NiPSysMeshUpdateModifier* self);  // 140f9e2c0
namespace {
struct RefRelease {
    char* obj;
    ~RefRelease() {
        if (obj && _InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1)
            ((NiRefObject*)obj)->DeleteThis();
    }
};
}
extern "C" char BSPSysHavokUpdateModifier_Update(BSPSysHavokUpdateModifier* self, float value /* src: GUESS (low) */, void* data /* src: GUESS (low) */);  // 140f9dd10
namespace {
struct Pair160 {
    float f;
    int i;
};

}
extern "C" char DAT_1420ced98[];
extern "C" char DAT_1420ceda8[];
extern "C" unsigned int DAT_1420cedb8;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void* NiPSysMeshUpdateModifier_ProcessClone(NiPSysMeshUpdateModifier* self, void* kCloning);  // 140fa2080
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
namespace {
struct TagScope_140f9db10 {
    int* p;
    int old;
    TagScope_140f9db10(int* s) : p(s), old(*s) { *s = 0x42; }
    ~TagScope_140f9db10() { *p = old; }
};
}
extern "C" char DAT_141a46520[];
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);
extern "C" long long NiSmartPointerRelease(void* p);

// sub_140f9d7c0  name: BSPSysHavokUpdateModifier::CreateClone  // src: FO4_PDB (BSPSysHavokUpdateModifier::CreateClone, vttail_end sim 0.77)
// Builds a BSPSysHavokUpdateModifier (0x58 bytes), wires it via a vfunc, and swaps the refcounted ref at +0x50.
BSPSysHavokUpdateModifier* BSPSysHavokUpdateModifier::CreateClone(Opaque_140f9d7c0_arg* arg /* src: GUESS (low) */) {
    SKD_FN(140f9d7c0);
    unsigned* slot = (unsigned*)((char*)*((void**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (low)
    TagScope tag(slot, 0x42);  // src: GUESS (low) - scoped TLS tag while cloning
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSPSysHavokUpdateModifier* result = (BSPSysHavokUpdateModifier*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);  // src: GUESS (medium)
    if (result) {
        result->Construct_140fa1b60((const char*)BSPSysHavokUpdateModifier_HavokUpdateModTagS);
        *(void**)result = BSPSysHavokUpdateModifier_vftable;
        result->collisionObjectHandler = 0;
        result->rotationModifier = 0;
    } else {
        result = 0;
    }
    NiPSysMeshUpdateModifier_CopyMembers(this, result, arg);
    NiPSysRotationModifier* obj = this->rotationModifier;  // src: GUESS (medium) - ref-counted object at +0x50
    if (obj) {
        NiRefObject* ref = obj->CreateClone(arg);  // src: GUESS (low)
        NiPSysRotationModifier* oldRef = result->rotationModifier;  // src: GUESS (medium)
        if ((void*)oldRef != ref) {
            if (ref)
                _InterlockedIncrement((volatile long*)&ref->_refCount);
            result->rotationModifier = (NiPSysRotationModifier*)(ref);
            if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                ((NiRefObject*)oldRef)->DeleteThis();
        }
    }
    return result;
}

// sub_140f9d960  name: BSPSysHavokUpdateModifier::LoadBinary  // src: FO4_PDB (BSPSysHavokUpdateModifier::LoadBinary, vttail_end sim 1.00)
// sub_140f9d960: calls sub_140fa16d0((NiPSysMeshUpdateModifier*)()), then tail-calls sub_140ee50f0(a2).
void BSPSysHavokUpdateModifier::LoadBinary(NiStream* context /* src: GUESS (low) */) {
    SKD_FN(140f9d960);
    this->NiPSysMeshUpdateModifier::LoadBinary(context);
    NiStream_ReadLinkID((char*)context);
}

// sub_140f9d990  name: BSPSysHavokUpdateModifier::LinkObject  // src: FO4_PDB (BSPSysHavokUpdateModifier::LinkObject, vttail_end sim 0.92)
void* BSPSysHavokUpdateModifier::SetRefObject(NiStream* refObj /* src: GUESS (low) */) {
    SKD_FN(140f9d990);
    this->LinkObject_140fa1710(refObj);
    NiRefObject* newRef = (NiRefObject*)NiStream_GetObjectFromLinkID(refObj);  // src: GUESS (medium)
    // Swap the refcounted pointer stored at +0x50, adjusting refcounts on both sides.
    NiPSysRotationModifier* oldRef = this->rotationModifier;  // src: GUESS (medium)
    if ((volatile long*)oldRef != (volatile long*)newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->_refCount);
        this->rotationModifier = (NiPSysRotationModifier*)(newRef);
        if (oldRef) {
            long prevCount = _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1);  // src: GUESS (high)
            if (prevCount == 1)
                ((NiRefObject*)oldRef)->DeleteThis();
        }
    }
    return newRef;  // src: GUESS (low)
}

// sub_140f9d9f0  name: BSPSysHavokUpdateModifier::RegisterStreamables  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1a of NiObject; 107 of 109 other sourced functions in this slot have the name)
// sub_140f9d9f0: if sub_140fa18c0((NiPSysMeshUpdateModifier*)self) and self->unk50 non-null, call vfunc[0xD0] on it with context; return gate flag.
unsigned int BSPSysHavokUpdateModifier::RegisterStreamables_140f9d9f0(NiStream* context /* src: GUESS (low) */) {
    SKD_FN(140f9d9f0);
    unsigned char gate = this->NiPSysMeshUpdateModifier::RegisterStreamables(context);  // src: GUESS (medium)
    if (gate) {
        NiPSysRotationModifier* target = this->rotationModifier;  // src: GUESS (medium)
        if (target)
            target->RegisterStreamables(context);
    }
    return (unsigned int)(unsigned char)(gate);
}

// sub_140f9da40  name: BSPSysHavokUpdateModifier::SaveBinary  // src: FO4_PDB (BSPSysHavokUpdateModifier::SaveBinary, obj order: same position between paired neighbours, sim 0.92)
// sub_140f9da40: call sub_140fa1930, then tail-dispatch vtable slot 0x60 of a2 with a1->field_50.
void BSPSysHavokUpdateModifier::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f9da40);
    this->SaveBinary_140fa1930(stream);
    // slot 0x60 is NiStream_vtbl::SaveLinkID; the result is returned as long long, so call through a cast pointer
    return (void)(stream->SaveLinkID(this->rotationModifier));
}

// sub_140f9da80  name: BSPSysHavokUpdateModifier::IsEqual  // src: LE_MAP (?IsEqual@BSPSysHavokUpdateModifier@@UAE_NPAVNiObject@@@Z, LE mX pick , LE-FO4 name edge closes with the accepted FO4 pair (lever C))
// sub_140f9da80: pairwise check of a1/a2 via sub_140fa19c0, then +0x50 sub-object compare with vfunc +0xE0
bool BSPSysHavokUpdateModifier::IsEqual(NiObject* other__p /* src: GUESS (low) */) {
    SKD_FN(140f9da80);
    BSPSysHavokUpdateModifier* other = (BSPSysHavokUpdateModifier*)other__p;
    char pairOk = NiPSysMeshUpdateModifier_IsEqual(this, other);  // src: GUESS (medium)
    if (!pairOk)
        return 0;
    NiPSysRotationModifier* selfSub = this->rotationModifier;  // src: GUESS (medium)
    NiPSysRotationModifier* otherSub = other->rotationModifier;  // src: GUESS (medium)
    if (selfSub) {
        if (!otherSub)
            return 0;
        // vfunc at +0xE0 (slot 0x1C) on the sub-object; its concrete class is not known yet
        if (!(*(unsigned char (**)(void*))(*(char**)selfSub + 0xE0))(selfSub))
            return 0;
    } else if (otherSub) {
        return 0;
    }
    return pairOk & 1;
}

// sub_140f9dbe0  name: BSPSysHavokUpdateModifier::BSPSysHavokUpdateModifier  // src: FO4_PDB (BSPSysHavokUpdateModifier::BSPSysHavokUpdateModifier, Diaphora partial match (Local affinity, ratio 0.775), agrees with candidate rank 1)
// sub_140f9dbe0: BSPSysHavokUpdateModifier ctor -- base ctor, set vptr, zero +0x48/+0x50, return this
BSPSysHavokUpdateModifier* BSPSysHavokUpdateModifier::Construct() {
    SKD_FN(140f9dbe0);
    this->Construct_140fa1b60((const char*)BSPSysHavokUpdateModifier_HavokUpdateModTagS);
    (*(void**)this) = BSPSysHavokUpdateModifier_vftable;
    // unk48/unk50 start cleared
    this->collisionObjectHandler = nullptr;
    this->rotationModifier = nullptr;
    return this;
}

// sub_140f9dc20  name: BSPSysHavokUpdateModifier::~BSPSysHavokUpdateModifier  // src: FO4_PDB (BSPSysHavokUpdateModifier::~BSPSysHavokUpdateModifier, Diaphora partial match (Local affinity, ratio 0.728), agrees with candidate rank 1)
// BSPSysHavokUpdateModifier dtor: release +0x48 and +0x50 members, tail-call base dtor.
void BSPSysHavokUpdateModifier::Destruct() {
    SKD_FN(140f9dc20);
    (*(void**)this) = BSPSysHavokUpdateModifier_vftable;
    void* obj48 = this->collisionObjectHandler;  // src: GUESS (low)
    if (obj48) {
        ((PolymorphicObject*)obj48)->DeletingDtor(1);
        this->collisionObjectHandler = 0;
    }
    {
        RefRelease guard;  // src: GUESS (medium)
        guard.obj = (char*)this->rotationModifier;
    }
    BSPSysHavokUpdateModifier_dtor_9e2c0(this);
}

// sub_140f9dd10  name: BSPSysHavokUpdateModifier::Update  // src: FO4_PDB (BSPSysHavokUpdateModifier::Update, Diaphora partial match (Local affinity, ratio 0.791), agrees with candidate rank 1)
// Loops over this->records (0x20-byte stride, count u16 at +0x7c), calls vfunc+0x160 on each object with a {value,1} pair, writes a2 to +0x14; returns 1.
char BSPSysHavokUpdateModifier::Update(float value /* src: GUESS (low) */, Struct_140f9dd10* data /* src: GUESS (low) */) {
    SKD_FN(140f9dd10);
    unsigned short i = 0;  // src: GUESS (high) loop index over the record count
    Struct_140f9dd10_record* record;  // src: GUESS (medium) 0x20-byte entry in the record array
    void* object;  // src: GUESS (medium) element of the object array at +0x118
    (void)((void*)this);
    for (i = 0; i < data->unk7C; ++i) {
        record = (Struct_140f9dd10_record*)((Struct_140f9dd10_unk90_el*)data->unk90)[i].record;
        object = ((void**)((Struct_140f9dd10_unkA8*)data->unkA8)->children)[i];
        Pair160 pair;  // src: GUESS (medium) {value, 1} argument for the vfunc call
        pair.f = record->age;
        pair.i = 1;
        (*(void (**)(void*, Pair160*, void*))(*(char**)object + 0x160))(object, &pair, 0);
        record->lastUpdateTime = value;
    }
    return 1;
}

// sub_140f9ddc0  name: BSPSysHavokUpdateModifier::Initialize  // src: FO4_PDB (BSPSysHavokUpdateModifier::Initialize, Diaphora partial match (Local affinity, ratio 0.746), agrees with candidate rank 1)
__int64 BSPSysHavokUpdateModifier::Initialize(Struct_140fa1eb0* ctx /* src: GUESS (low) */, unsigned short index /* src: GUESS (low) */, Opaque_140f9ddc0_data* data /* src: GUESS (low) */) {
    SKD_FN(140f9ddc0);
    __int64 idx = index;  // src: GUESS (low)
    this->NiPSysMeshUpdateModifier::Initialize((char*)ctx, index);
    // Per-particle transform record: three dwords from data, then constant blocks at +0x48, +0x58, +0x68.
    Opaque_140f9ddc0_table* table = (Opaque_140f9ddc0_table*)((Struct_140f9dd10_unkA8*)ctx->unkA8)->children;  // src: GUESS (low)
    Struct_140f9ddc0_dst* dst = (Struct_140f9ddc0_dst*)((char**)table)[idx];  // src: GUESS (low)
    char* ptsBase = (char*)ctx->unk90;  // src: GUESS (low)
    unsigned int* srcVec = (unsigned int*)data + idx * 3;  // src: GUESS (low)
    dst->unk6C = srcVec[0];
    dst->unk70 = srcVec[1];
    dst->unk74 = srcVec[2];
    _mm_storeu_ps((float*)&dst->rotation, _mm_loadu_ps((float*)NiMatrix3_IDENTITY));
    _mm_storeu_ps(&dst->unk58, _mm_loadu_ps((float*)g_Sun_Update_float));
    dst->unk68 = g_Sun_Update_float_2;
    NiPSysRotationModifier* ctrl = this->rotationModifier;  // src: GUESS (low)
    float pos[3];  // src: GUESS (low)
    float* srcPos = (float*)(ptsBase + (idx << 5));  // src: GUESS (low)
    pos[0] = srcPos[0];
    pos[1] = srcPos[1];
    pos[2] = srcPos[2];
    if (ctrl)
        ctrl->Initialize((NiPSysData*)ctx, idx, data);
    __int64 ret = ctx->unk58;  // src: GUESS (low)
    float scale[3];  // src: GUESS (low)
    if (ret && ctx->unk98) {
        char* scaleArr = (char*)ctx->unk98;  // src: GUESS (low)
        float factor = *(float*)(scaleArr + 4 * idx);  // src: GUESS (low)
        float* rot = (float*)(ret + 12 * idx);  // src: GUESS (low)
        scale[0] = factor * rot[0];
        scale[1] = factor * rot[1];
        scale[2] = factor * rot[2];
    } else {
        scale[0] = NiPoint3_ZERO;
        scale[1] = g_HighProcessData_ctor_float;
        scale[2] = g_HighProcessData_ctor_float_2;
    }
    char* cb = (char*)this->collisionObjectHandler;  // src: GUESS (low)
    // Optional callback in unk48; its vtable slot 1 receives the destination, position and scale.
    if (cb)
        return (*(__int64 (**)(char*, char*, float*, float*))(*(char**)cb + 8))(cb, (char*)dst, pos, scale);
    return ret;  // src: GUESS (low)
}

// sub_140f9df50  name: BSPSysHavokUpdateModifier::PostLinkObject  // src: FO4_PDB (BSPSysHavokUpdateModifier::PostLinkObject, Diaphora partial match (Local affinity, ratio 0.885), agrees with candidate rank 1)
long long BSPSysHavokUpdateModifier::PostLinkObject() {
    SKD_FN(140f9df50);
    // base-class update runs first; its return value is passed through unless the callback fires
    long long result = this->NiPSysMeshUpdateModifier::PostLinkObject();  // src: GUESS (high)
    NiPSysRotationModifier* updater = this->rotationModifier;  // src: GUESS (low)
    // slot 0x148 = vtable index 0x29 on the updater object; updater's type has no header yet
    if (updater)
        return ((long long (*)(void*, long long))(*(const NiPSysRotationModifier_vtbl**)updater)->SetSystemPointer)(updater, (long long)this->target);
    return result;
}

// sub_140f9df90  name: BSPSysHavokUpdateModifier::ProcessClone  // src: LE_MAP (?ProcessClone@BSPSysHavokUpdateModifier@@UAEXAAVNiCloningProcess@@@Z, LE mX pick , LE-FO4 name edge closes with the accepted FO4 pair (lever C))
// sub_140f9df90: calls sub_140fa2080, then forwards to vtable+0xE8 of this->[+0x50] if non-null.
void BSPSysHavokUpdateModifier::ProcessClone(long long extra__p /* src: GUESS (low) */) {
    SKD_FN(140f9df90);
    Opaque_140f9df90_extra* extra = (Opaque_140f9df90_extra*)extra__p;
    Opaque_140f9df90_ret* ret = (Opaque_140f9df90_ret*)NiPSysMeshUpdateModifier_ProcessClone(this, extra);  // src: GUESS (medium)
    NiPSysRotationModifier* handler = this->rotationModifier;  // src: GUESS (medium) (object at +0x50, dispatched via vtbl+0xE8)
    if (handler)
        return (void)(((void* (*)(void*, void*))(*(const NiPSysRotationModifier_vtbl**)handler)->ProcessClone)(handler, extra));
    return;  // src: GUESS (low)
}

// sub_140f9e330  name: BSPSysHavokUpdateModifier::`scalar deleting destructor'  // src: LE_MAP (??_GBSPSysHavokUpdateModifier@@UAEPAXI@Z, matched by vtable slot 0x0 of BSPSysHavokUpdateModifier)
// sub_140f9e330: BSPSysHavokUpdateModifier deleting destructor (clears vptr, releases +0x48 and +0x50, optional free of 0x58 bytes).
BSPSysHavokUpdateModifier* BSPSysHavokUpdateModifier::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(140f9e330);
    (*(const BSPSysHavokUpdateModifier_vtbl**)this) = (const BSPSysHavokUpdateModifier_vtbl*)BSPSysHavokUpdateModifier_vftable;
    char* owned48 = (char*)this->collisionObjectHandler;  // src: GUESS (low)
    if (owned48) {
        ((PolymorphicObject*)owned48)->DeletingDtor(1);
        this->collisionObjectHandler = 0;
    }
    NiPSysRotationModifier* owned50 = this->rotationModifier;  // src: GUESS (low)
    if (owned50 && _InterlockedExchangeAdd((volatile long*)&owned50->_refCount, -1) == 1)
        ((NiRefObject*)owned50)->DeleteThis();
    BSPSysHavokUpdateModifier_dtor_9e2c0(this);  // base-class destructor, src: GUESS (low)
    if (freeMemory & 1)  // deleting-destructor path: free the 0x58-byte object
        operator_delete_sized(this, 0x58);
    return this;  // src: GUESS (low)
}

// sub_140f9db10  name: BSPSysHavokUpdateModifier::CreateObject  // src: FO4_PDB (BSPSysHavokUpdateModifier::CreateObject, grow rv6 G3)
// sub_140f9db10: TLS-tagged MM allocation of BSPSysHavokUpdateModifier (0x58 bytes); returns object or null.
// static
BSPSysHavokUpdateModifier* BSPSysHavokUpdateModifier::CreateObject() {
    SKD_FN(140f9db10);
    char* teb = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    // Per-thread slot at +0x768 is tagged while the allocation runs.
    int* tagSlot = (int*)(*(char**)(teb + (unsigned)(*(int*)&g_tls_index) * 8) + 0x768);  // src: GUESS (medium)
    TagScope_140f9db10 tg(tagSlot);  // src: GUESS (medium)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    BSPSysHavokUpdateModifier* obj = (BSPSysHavokUpdateModifier*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58u, 0, 0);  // src: GUESS (medium)
    if (obj) {
        obj->Construct_140fa1b60((const char*)BSPSysHavokUpdateModifier_HavokUpdateModTagS);  // src: GUESS (low)
        (*(void**)obj) = BSPSysHavokUpdateModifier_vftable;
        obj->collisionObjectHandler = nullptr;
        obj->rotationModifier = nullptr;
        return obj;  // src: GUESS (low)
    }
    return nullptr;
}

// sub_140f9dc90  name: BSPSysHavokUpdateModifier::SetCollisionObjectHandler  // src: FO4_PDB (BSPSysHavokUpdateModifier::SetCollisionObjectHandler, Diaphora partial match (Local affinity, ratio 0.911), agrees with candidate rank 1)
void BSPSysHavokUpdateModifier::SetCollisionObjectHandler(void* apHandler /* name src: FO4_PDB */) {
    SKD_FN(140f9dc90);
    void** slot = &this->collisionObjectHandler;  // src: GUESS (medium) (address of the +0x48 field)
    void* old = *slot;  // src: GUESS (medium)
    if (old != apHandler) {
        if (old)
            ((PolymorphicObject*)old)->DeletingDtor(1);
        *slot = apHandler;
    }
}

// sub_140f9e2c0  name: BSPSysHavokUpdateModifier::~BSPSysHavokUpdateModifier  // src: LE_MAP (??1BSPSysHavokUpdateModifier@@UAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 10.3, 2.2 above the next one)
// sub_140f9e2c0: NiTArray<NiPointer<NiAVObject>> dtor body (vftable store, element array free, tail-call base dtor).
void BSPSysHavokUpdateModifier::Destruct_140f9e2c0() {
    SKD_FN(140f9e2c0);
    NiPSysMeshUpdateModifier* self = (NiPSysMeshUpdateModifier*)this;
    // store vftable pointer for this array type
    *(char**)&self->meshes = NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_vftable;
    void* elements = self->meshes.data;  // src: GUESS (medium)
    if (elements) {
        // allocation header sits 8 bytes before the element data and holds the count
        unsigned long long* header = (unsigned long long*)((char*)elements - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(elements, 8, *(unsigned long long*)((char*)elements - 8), (void (*)(void*))NiSmartPointerRelease);
        operator_delete_array_sized(header, 8 * (*header) + 8);
    }
    self->Destruct();
}
