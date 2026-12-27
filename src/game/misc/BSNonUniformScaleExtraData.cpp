// BSNonUniformScaleExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNonUniformScaleExtraData.h
#include "types/NiStream.h"
#include "types/NiExtraData.h"
#include "types/BSNonUniformScaleExtraData.h"
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct NiStream;
extern "C" void ReadNiPoint3(void* dst, NiStream* ctx /* src: GUESS (medium) */);  // 140edbfb0
extern "C" void NiPoint3_SaveBinary(void* dst, NiStream* ctx);  // 140edc070
extern "C" char DAT_14332ff38[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141a73838[];
struct NiCloningProcess;
struct NiExtraData;
namespace {
// Struct_141004c10_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141004c10_dst {
    unsigned char _pad_0[0x18];
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_141004c10_dst) == 0x28, "Struct_141004c10_dst layout");
}
extern "C" void NiExtraData_CopyMembers(NiExtraData* src, NiExtraData* dst, NiCloningProcess*);
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void* NiExtraData_SetName(NiExtraData* self /* src: GUESS (medium) */, void* name /* src: GUESS (medium) */);
extern "C" char DAT_14331d820[];
extern "C" char DAT_14332ff48[];
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" float DAT_1420ced78;
extern "C" float DAT_1420ced7c;
extern "C" float DAT_1420ced80;

// sub_141004c50  name: BSNonUniformScaleExtraData::LoadBinary  // src: FO4_PDB (BSNonUniformScaleExtraData::LoadBinary, vttail_end sim 1.00)
// sub_141004c50: calls sub_140ef9880((NiExtraData*)self, ctx), then tail-calls sub_140edbfb0(self+0x18,ctx)
void BSNonUniformScaleExtraData::LoadBinary(NiStream* ctx /* src: GUESS (medium) */) {
    SKD_FN(141004c50);
    this->NiExtraData::LoadBinary(ctx);
    ReadNiPoint3(&this->scale.x, ctx);
}

// sub_141004cb0  name: BSNonUniformScaleExtraData::SaveBinary  // src: FO4_PDB (BSNonUniformScaleExtraData::SaveBinary, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.753), agrees with candidate rank 1)
// sub_141004cb0: calls sub_140ef9920((NiExtraData*)a1, a2) then tail-jumps to sub_140edc070(a1+0x18,a2).
void BSNonUniformScaleExtraData::SaveBinary(NiStream* arStream /* name src: FO4_PDB */) {
    SKD_FN(141004cb0);
    this->NiExtraData::SaveBinary(arStream);
    // &this->unk18 is the same address as (char*)&this->unk18
    return NiPoint3_SaveBinary(&this->scale.x, arStream);
}

// sub_141004cf0  name: BSNonUniformScaleExtraData::IsEqual  // src: LE_MAP (?IsEqual@BSNonUniformScaleExtraData@@UAE_NPAVNiObject@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_141004cf0: returns 1 if callee check passes and a1/a2 float triples at +0x18..+0x20 match; else 0
unsigned int BSNonUniformScaleExtraData::IsEqual_141004cf0(NiObject* apObject /* name src: FO4_PDB */) {
    SKD_FN(141004cf0);
    BSNonUniformScaleExtraData* candidate = (BSNonUniformScaleExtraData*)apObject;  // src: GUESS (medium) (same object, typed)
    bool isEqual = this->NiExtraData::IsEqual(apObject);  // src: GUESS (high) (NiExtraData::IsEqual)
    bool typeMatches = false;  // src: GUESS (low)
    if (candidate)
        typeMatches = candidate->GetRTTI() == (void*)BSNonUniformScaleExtraData_ms_RTTI;
    char defaultResult = 0;  // src: GUESS (low) (never written, returned on the fallthrough path)
    if (!typeMatches)
        candidate = 0;
    if (isEqual && candidate && this->scale.x == candidate->scale.x && this->scale.y == candidate->scale.y && this->scale.z == candidate->scale.z)
        return 1;
    return (unsigned int)(unsigned char)(defaultResult);
}

// sub_141004f30  name: BSNonUniformScaleExtraData::`scalar deleting destructor'  // src: LE_MAP (??_GBSNonUniformScaleExtraData@@UAEPAXI@Z, matched by vtable slot 0x0 of BSNonUniformScaleExtraData)
// sub_141004f30: BSNonUniformScaleExtraData scalar deleting dtor (vtbl store, base dtor, optional free of 0x28 bytes).
BSNonUniformScaleExtraData* BSNonUniformScaleExtraData::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(141004f30);
    *((void**)this) = BSNonUniformScaleExtraData_vftable;
    this->Destruct_140ef9b00();
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_141004c10  name: BSNonUniformScaleExtraData::CopyMembers  // src: FO4_PDB (BSNonUniformScaleExtraData::CopyMembers, Diaphora partial match (Same low complexity and names, ratio 0.877), agrees with candidate rank 1)
unsigned int BSNonUniformScaleExtraData::CopyMembers_141004c10(void* pDest__p, long long arCloneData /* name src: FO4_PDB */) {
    SKD_FN(141004c10);
    Struct_141004c10_dst* src /* src: GUESS (medium) */ = (Struct_141004c10_dst*)this;
    Struct_141004c10_dst* pDest /* name src: FO4_PDB */ = (Struct_141004c10_dst*)pDest__p;
    (void)arCloneData;
    NiExtraData_CopyMembers((NiExtraData*)src, (NiExtraData*)pDest, (NiCloningProcess*)arCloneData);
    pDest->unk18 = src->unk18;
    pDest->unk1C = src->unk1C;
    unsigned int value = src->unk20;  // src: GUESS (medium)
    pDest->unk20 = value;
    return value;  // src: GUESS (low)
}

// sub_141004d80  name: BSNonUniformScaleExtraData::Create  // src: GUESS (confidence: medium) (allocates 0x28-byte object, sets vtable and three float scale fields, then returns it or null)
// sub_141004d80: allocate and init BSNonUniformScaleExtraData (0x28 bytes), return it or null.
// static
BSNonUniformScaleExtraData* BSNonUniformScaleExtraData::Create() {
    SKD_FN(141004d80);
    BSNonUniformScaleExtraData* extra;  // src: GUESS (medium) BSNonUniformScaleExtraData instance
    // one-time init guard for the memory manager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    extra = (BSNonUniformScaleExtraData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28ULL, 0u, false);  // src: GUESS (low)
    if (extra) {
        extra->Construct_140ef9a70();  // src: GUESS (low)
        *(void**)extra = BSNonUniformScaleExtraData_vftable;
        extra->scale.x = g_Explosion_TestExplosionUnderWater_float;
        extra->scale.y = g_Explosion_TestExplosionUnderWater_float_2;
        extra->scale.z = g_Explosion_TestExplosionUnderWater_float_3;
        NiExtraData_SetName(extra, BSNonUniformScaleExtraData_TagS);  // src: GUESS (low)
    } else {
        extra = 0;
    }
    NiExtraData_SetName(extra, g_EmptyFS);  // src: GUESS (low)
    return extra;  // src: GUESS (low)
}

// sub_141004e60  name: BSNonUniformScaleExtraData::Create  // src: GUESS (confidence: medium) (allocates 0x28-byte object via MemoryManager, sets vtable and three scale floats, returns it)
// Allocates a 0x28-byte BSNonUniformScaleExtraData via MM, initializes vtable and scale floats, returns it (or null).
// static
BSNonUniformScaleExtraData* BSNonUniformScaleExtraData::Create_141004e60() {
    SKD_FN(141004e60);
    BSNonUniformScaleExtraData* ret;  // src: GUESS (medium) (returned object, or null on allocation failure)
    try {
        // One-time init of the MemoryManager instance before first allocation.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSNonUniformScaleExtraData* scaleExtra = (BSNonUniformScaleExtraData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium) (BSNonUniformScaleExtraData instance)
        ret = scaleExtra;
        if (scaleExtra) {
            scaleExtra->Construct_140ef9a70();
            *(void**)scaleExtra = BSNonUniformScaleExtraData_vftable;
            scaleExtra->scale.x = g_Explosion_TestExplosionUnderWater_float;
            scaleExtra->scale.y = g_Explosion_TestExplosionUnderWater_float_2;
            scaleExtra->scale.z = g_Explosion_TestExplosionUnderWater_float_3;
            ((void* (*)(NiExtraData* a, void* name))NiExtraData_SetName)(scaleExtra, BSNonUniformScaleExtraData_TagS);
        } else {
            ret = 0;
        }
    } catch (...) {
        throw;
    }
    ((void* (*)(NiExtraData* a, void* name))NiExtraData_SetName)(ret, g_EmptyFS);  // src: GUESS (low)
    return ret;  // src: GUESS (low)
}
