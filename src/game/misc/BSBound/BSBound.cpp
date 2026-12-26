// BSBound: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSBound.h
#include "types/NiExtraData.h"
#include "types/BSBound.h"
#include "types/NiStream.h"
#include "types/NiObject.h"
#include <stddef.h>
#include <stdint.h>
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct NiStream;
extern "C" void ReadNiPoint3(void* dst, NiStream* stream);  // 140edbfb0
extern "C" void NiPoint3_SaveBinary(void* dst, NiStream* ctx);  // 140edc070
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c
extern "C" char DAT_14332e3b0[];
extern "C" char DAT_141a6f958[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
struct NiCloningProcess;
struct NiExtraData;
extern "C" void NiExtraData_CopyMembers(NiExtraData* src, NiExtraData* dst, NiCloningProcess*);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14331d820[];
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void* NiExtraData_SetName(NiExtraData* a /* src: GUESS (low) */, void* /* src: GUESS (low) */);
extern "C" char vtbl_141a6f958[];
extern "C" NiExtraData* NiExtraData_ctor_f9aa0(NiExtraData* self, void* nameSlot) throw(...);
// 140ef9b50
namespace {
// Struct_140ff1a70_Bound_d: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_140ff1a70_Bound_d {
    unsigned char _pad_0[0x18];
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
    float unk2C;                        // 2C
};
static_assert(sizeof(Struct_140ff1a70_Bound_d) == 0x30, "Struct_140ff1a70_Bound_d layout");
struct Bound {
    char d[0x30];
    static void* operator new(size_t n) throw() {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned)n, 0, 0);
    }
    static void operator delete(void*) {}
    Bound() {
        NiExtraData_ctor_f9aa0((NiExtraData*)this, BSBound_TagS);
        *(void**)this = vtbl_141a6f958;
        *(long long*)&((Struct_140ff1a70_Bound_d*)d)->unk18 = 0;
        *(long long*)&((Struct_140ff1a70_Bound_d*)d)->unk20 = 0;
        *(long long*)&((Struct_140ff1a70_Bound_d*)d)->unk28 = 0;
        _ReadWriteBarrier();
        ((Struct_140ff1a70_Bound_d*)d)->unk18 = NiPoint3_ZERO;
        ((Struct_140ff1a70_Bound_d*)d)->unk1C = g_HighProcessData_ctor_float;
        ((Struct_140ff1a70_Bound_d*)d)->unk20 = g_HighProcessData_ctor_float_2;
        ((Struct_140ff1a70_Bound_d*)d)->unk24 = NiPoint3_ZERO;
        ((Struct_140ff1a70_Bound_d*)d)->unk28 = g_HighProcessData_ctor_float;
        ((Struct_140ff1a70_Bound_d*)d)->unk2C = g_HighProcessData_ctor_float_2;
    }
};
}

// sub_140ff17c0  name: BSBound::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140ff17c0 -- BSBound::LoadBinary: NiExtraData base, then center (vec3 @+0x18) and extents (vec3 @+0x24).
void BSBound::LoadBinary(NiStream* stream) {
    SKD_FN(140ff17c0);
    this->NiExtraData::LoadBinary(stream);
    ReadNiPoint3(&this->center, stream);
    ReadNiPoint3(&this->extents, stream);
}

// sub_140ff1810  name: BSBound::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_140ff1810 -- BSBound::RegisterStreamables: returns !NiExtraData::RegisterStreamables(...).
bool BSBound::RegisterStreamables(NiStream* stream) {
    SKD_FN(140ff1810);
    return !this->NiExtraData::RegisterStreamables(stream);
}

// sub_140ff1830  name: BSBound::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140ff1830: calls sub_140ef9920((NiExtraData*)this, (NiStream*)ctx), then sub_140edc070 on this+0x18 and this+0x24 (tail call).
void BSBound::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140ff1830);
    this->NiExtraData::SaveBinary(stream);
    NiPoint3_SaveBinary(&this->center, stream);
    NiPoint3_SaveBinary(&this->extents, stream);
}

// sub_140ff1870  name: BSBound::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// Compares two records: sub_140ef9960 gate, then float field equality at +0x18..+0x2c.
bool BSBound::IsEqual(NiObject* object) {
    SKD_FN(140ff1870);
    bool result = this->NiExtraData::IsEqual(object);
    if (result) {
        result = ((float*)object)[6] == this->center.x && ((float*)object)[7] == this->center.y && ((float*)object)[8] == this->center.z;
        if (((float*)object)[9] != this->extents.x || ((float*)object)[10] != this->extents.y || ((float*)object)[11] != this->extents.z)
            return false;
    }
    return result;
}

// sub_140ff1b50  name: BSBound::~BSBound  // src: COMMONLIB (vtable slot 0x0: ~BSBound() override)
// sub_140ff1b50 -- BSBound scalar deleting destructor (size 0x30).
BSBound* BSBound::DeletingDtor(unsigned char flags) {
    SKD_FN(140ff1b50);
    this->Destruct_140ef9b00();
    if (flags & 1) operator_delete_sized(this, 0x30);
    return this;
}

// sub_141068bf0  name: BSBound::BSBound  // src: GUESS (confidence: medium) (base ctor call, vptr install, zero + float init)
// BSBound-style ctor: base ctor call, vptr install, zero + float field init; returns this.
BSBound* BSBound::Construct() {
    SKD_FN(141068bf0);
    this->Construct_140ef9aa0(BSBound_TagS);
    (*(void**)this) = BSBound_vftable;
    // center and extents are zeroed as 8-byte words, then overwritten with float defaults
    *(unsigned long long*)&this->center.x = 0;
    *(unsigned long long*)&this->center.z = 0;
    *(unsigned long long*)&this->extents.y = 0;
    this->center.x = NiPoint3_ZERO;
    this->center.y = g_HighProcessData_ctor_float;
    this->center.z = g_HighProcessData_ctor_float_2;
    this->extents.x = NiPoint3_ZERO;
    this->extents.y = g_HighProcessData_ctor_float;
    this->extents.z = g_HighProcessData_ctor_float_2;
    return this;
}

// sub_140ff1770  name: BSBound::CopyMembers  // src: FO4_PDB (BSBound::CopyMembers, exact hash of the masked bytes, unique on both sides)
unsigned long long BSBound::CopyMembers(int* pDest /* name src: FO4_PDB */, ptrdiff_t arCloneData /* name src: FO4_PDB */) {
    SKD_FN(140ff1770);
    int* src /* src: GUESS (medium) */ = (int*)this;
    NiExtraData_CopyMembers((NiExtraData*)src, (NiExtraData*)pDest, (NiCloningProcess*)arCloneData);
    pDest[6] = src[6];
    pDest[7] = src[7];
    pDest[8] = src[8];
    pDest[9] = src[9];
    pDest[10] = src[10];
    unsigned int value = src[11];  // src: GUESS (medium) last field copied and returned
    pDest[11] = value;
    return value;  // src: GUESS (low)
}

// sub_140ff1900  name: BSBound::Create  // src: GUESS (confidence: medium) (allocates 0x30-byte object, sets vtable, center/extents floats)
// static
BSBound* BSBound::Create() {
    SKD_FN(140ff1900);
    BSBound* bound = 0;  // src: GUESS (medium)
    try {
        // one-time init of the memory manager, guarded by the flag value 2
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        bound = (BSBound*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (low)
        if (bound) {
            bound->Construct_140ef9aa0(BSBound_TagS);  // src: GUESS (low)
            (*(void**)bound) = BSBound_vftable;
            // center and extents start zeroed
            *(unsigned long long*)&bound->center.x = 0;
            *(unsigned long long*)&bound->center.z = 0;
            *(unsigned long long*)&bound->extents.y = 0;
            // center (0x18) and extents (0x24) get their default float values
            bound->center.x = NiPoint3_ZERO;
            bound->center.y = g_HighProcessData_ctor_float;
            bound->center.z = g_HighProcessData_ctor_float_2;
            bound->extents.x = NiPoint3_ZERO;
            bound->extents.y = g_HighProcessData_ctor_float;
            bound->extents.z = g_HighProcessData_ctor_float_2;
        }
    } catch (...) {
        throw;
    }
    NiExtraData_SetName(bound, g_EmptyFS);  // src: GUESS (low)
    return bound;  // src: GUESS (low)
}

// sub_140ff1a70  name: BSBound::Create  // src: GUESS (confidence: medium) (allocates BSBound-sized object, sets center/extents defaults)
// sub_140ff1a70 -- BSBound create fn: new (size 0x30) NiExtraData ctor, vptr, zero +0x18..0x2f, then default
// center/extents from the three float constants; finally sets the name (NiExtraData name slot) with the
// global fixed string -- also on the null path, as retail does.
// Class-scope MemoryManager operator new + user ctor reproduces the -2 EH frame / allocator spill.
// static
void* BSBound::Create_140ff1a70() {
    SKD_FN(140ff1a70);
    Bound* bound = new Bound();  // src: GUESS (medium)
    ((void* (*)(NiExtraData* self, void* nameSlot))NiExtraData_SetName)((NiExtraData*)bound, g_EmptyFS);  // src: GUESS (low)
    return bound;  // src: GUESS (low)
}
