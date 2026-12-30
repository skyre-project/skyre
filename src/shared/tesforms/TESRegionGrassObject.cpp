// TESRegionGrassObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRegionGrassObject.h
#include "types/TESRegion.h"
#include "types/TESRegionDataManager.h"
#include "types/MemoryManager.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "types/TESRegionGrassObject.h"
#include <windows.h>
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectLAND.h"
#include <stdint.h>
#include <math.h>
#include "types/TESDataHandler.h"
#include "global_names.h"  // global names

// Opaque_140254100_vf3Result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140254100_vf3Result;

// Opaque_1402541c0_reqTex: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402541c0_reqTex;

namespace {
// Struct_1402541c0_reqTex2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402541c0_reqTex2 {
    unsigned char _pad_0[0x14];
    int formId;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402541c0_reqTex2) == 0x18, "Struct_1402541c0_reqTex2 layout");
}
extern "C" char DAT_141809f60[];
extern "C" TESDataHandler* DAT_14219ded8;  // class: TESDataHandler (te: singleton (methods retail calls on it))
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_141b5bdd0;
extern "C" void NiPoint2_ctor(void* self);  // 140259190
extern "C" void* TESDataHandler_GetCellFromWorldCoord(void* mgr, float x, float y, TESWorldSpace* zone, char flag);  // 1401bb480
extern "C" float TESObjectCELL_GetExteriorWaterHeight(TESObjectCELL* cell);  // 1402bee00
extern "C" float TESRegionObject_ConvertNormalToAngle(void* a1);  // 140258540
extern "C" float TESObjectCELL_GetScaleBasedOnLocation(TESObjectCELL* self, void* position, unsigned int regionKey, TESRegionGrassObject* regionGrassObject);  // 1402c4690
namespace {
struct Vec2 {
    float x;
    float y;
};
struct Vec3 {
    float x;
    float y;
    float z;
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141809f40[];
// sub_1402544b0: returns 1 if null, 2 if flag bit 5 of +0x10 set, else 4 when sub_140eb1380(this+0x38)==0, else 0.
namespace {
// Struct_1402544b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402544b0_self {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x24];
    unsigned char modelPath[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1402544b0_self) == 0x40, "Struct_1402544b0_self layout");
}
extern "C" long long BSFixedString_length(void* self);  // 140eb1380

// sub_140253f80  name: TESRegionGrassObject::TESRegionGrassObject  // src: LE_MAP (??0TESRegionGrassObject@@QAE@PAUREGION_GRASS_OBJECT_FILE_DATA@0@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140253f80: TESRegionGrassObject ctor - sets vtable, resolves two form keys into a1[1]/a1[2].
TESRegionGrassObject* TESRegionGrassObject::Construct(unsigned* formKeys /* src: GUESS (low) */) {
    SKD_FN(140253f80);
    void** slots = (void**)this;  // slot 0 = vtable, slots[1..2] = resolved forms (src: GUESS (low))
    *slots = TESRegionGrassObject_vftable;
    TESForm* firstForm;  // src: GUESS (medium)
    TESForm* secondForm;  // src: GUESS (medium)
    unsigned secondKey;  // src: GUESS (medium)
    unsigned key;  // src: GUESS (medium)
    TESRegionDataManager* source = 0;  // src: GUESS (low)
    if (g_pTESDataHandler &&
        (source = g_pTESDataHandler->regionDataManager) != 0 &&
        source->GetLastLoadedRegion()) {
        TESRegionDataManager* o = g_pTESDataHandler->regionDataManager;
        TESRegion* sourceName = o->GetLastLoadedRegion();  // src: GUESS (low)
        key = formKeys[0];
        TESFile* resolveCtx = TESForm_GetFile(sourceName, -1);  // src: GUESS (low)
        TESForm_AddCompileIndex(&key, resolveCtx);
        firstForm = TESForm_GetFormByNumericID(key);
        key = formKeys[1];
        TESForm_AddCompileIndex(&key, resolveCtx);
        secondKey = key;
        secondForm = (TESForm*)resolveCtx;
    } else {
        firstForm = TESForm_GetFormByNumericID(formKeys[0]);
        secondKey = formKeys[1];
        secondForm = 0;
    }
    secondForm = TESForm_GetFormByNumericID(secondKey);
    slots[1] = 0;
    if (firstForm && firstForm->formType == 0x25) {
        slots[1] = firstForm;
    } else {
        TESRegionDataManager* fallbackSource = g_pTESDataHandler->regionDataManager;  // src: GUESS (low)
        (void*)fallbackSource->GetLastLoadedRegion();
    }
    slots[2] = 0;
    if (slots[1] && secondForm) {
        TESForm* slot2 = (TESForm*)slots[2];  // src: GUESS (low)
        if (secondForm->formType == 0x14)
            slot2 = secondForm;
        slots[2] = slot2;
    }
    return this;
}

// sub_140254100  name: TESRegionGrassObject::Copy  // src: LE_MAP (?Copy@TESRegionGrassObject@@UBEPAV1@PAV1@@Z, matched by vtable slot 0x5 of TESRegionGrassObject)
// sub_140254100: return a2 if set; else lazily init pool, alloc 0x18 record {vtbl, vcall+0x10, vcall+0x18}
TESRegionGrassObject* TESRegionGrassObject::Copy(TESRegionGrassObject* existing /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(140254100);
    try {
        // Reuse the caller's record when one is supplied.
        if (existing)
            return existing;  // src: GUESS (low)
        // Lazily initialise the allocator once (state 2 means ready).
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::GetThreadScrapHeap: allocate the 0x18-byte record.
        TESRegionGrassObject* record = (TESRegionGrassObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
        if (!record)
            return nullptr;
        Opaque_140254100_vf3Result* vf3Result = (Opaque_140254100_vf3Result*)((void* (*)(void*))(*(const TESRegionGrassObject_vtbl**)this)->GetParentTexture)(this);  // src: GUESS (low)
        void* vf2Result = ((void* (*)(void*))(*(const TESRegionGrassObject_vtbl**)this)->GetObjectA)(this);  // src: GUESS (low)
        *(void**)record = TESRegionGrassObject_vftable;
        record->object = vf2Result;
        *(void**)&record->parent = vf3Result;
        return record;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1402541c0  name: TESRegionGrassObject::GetGenerateChance  // src: LE_MAP (?GetGenerateChance@TESRegionGrassObject@@UAEMABVNiPoint3@@PAVTESWorldSpace@@_N@Z, matched by vtable slot 0x6 of TESRegionGrassObject)
// sub_1402541c0: evaluates landscape height, water level condition (8-case switch), and slope bounds at a 2D position.
float TESRegionGrassObject::GetGenerateChance(float* pos /* src: GUESS (medium) */, TESWorldSpace* zone /* src: GUESS (medium) */, bool applyExtra /* src: GUESS (low) */) {
    SKD_FN(1402541c0);
    Vec2 pos2d;  // src: GUESS (low)
    NiPoint2_ctor(&pos2d);

    void* obj = *((void**)this + 1);  // src: GUESS (low)
    if (!obj)
        return 0.0f;

    TESObjectCELL* cell = (TESObjectCELL*)TESDataHandler_GetCellFromWorldCoord(g_pTESDataHandler, pos[0], pos[1], zone, 0);  // src: GUESS (low)
    if (!cell || (((char*)cell)[0x40] & 1) != 0)
        return 0.0f;

    unsigned char rawChance = (*(unsigned char (**)(void*))(*(char**)obj + 0x298))(obj);  // src: GUESS (low)
    pos2d.x = pos[0];
    pos2d.y = pos[1];
    float weight = (float)rawChance * kFloat_0p01_copy3;  // src: GUESS (low)

    Opaque_1402541c0_reqTex* reqTex = (Opaque_1402541c0_reqTex*)((void* (*)(void*))(*(const TESRegionGrassObject_vtbl**)this)->GetParentTexture)(this);  // src: GUESS (low)
    if (reqTex) {
        TESObjectLAND* land = cell->GetLand();  // src: GUESS (medium)
        TESForm* cellTex = land->GetMainTexture((Opaque_1402aaa70_lookupCtx*)pos);  // src: GUESS (medium)
        if (!cellTex)
            return 0.0f;
        int cellTexId = cellTex->formID;  // src: GUESS (low)
        Struct_1402541c0_reqTex2* reqTex2 = (Struct_1402541c0_reqTex2*)((void* (*)(void*))(*(const TESRegionGrassObject_vtbl**)this)->GetParentTexture)(this);  // src: GUESS (low)
        if (cellTexId != reqTex2->formId)
            return 0.0f;
    }

    void* obj2 = *((void**)this + 1);  // src: GUESS (low)
    unsigned short rawRange = (*(unsigned short (**)(void*))(*(char**)obj2 + 0x2d8))(obj2);  // src: GUESS (low)
    float range = rawRange;  // src: GUESS (low)
    float waterHeight = TESObjectCELL_GetExteriorWaterHeight(cell);  // src: GUESS (medium)
    TESObjectLAND* land2 = cell->GetLand();  // src: GUESS (medium)
    float landHeight;  // src: GUESS (medium)
    land2->GetLandHeight(pos, &landHeight);

    void* obj3 = *((void**)this + 1);  // src: GUESS (low)
    unsigned int mode = (*(unsigned int (**)(void*))(*(char**)obj3 + 0x2e8))(obj3);  // src: GUESS (medium)
    switch (mode) {
    case 0:
        if (landHeight < waterHeight + range)
            return 0.0f;
        break;
    case 1:
        if (landHeight < waterHeight || landHeight > waterHeight + range)
            return 0.0f;
        break;
    case 2:
        if (landHeight > waterHeight - range)
            return 0.0f;
        break;
    case 3:
        if (landHeight > waterHeight || landHeight < waterHeight - range)
            return 0.0f;
        break;
    case 4:
        if (fabsf(waterHeight - landHeight) < range)
            return 0.0f;
        break;
    case 5:
        if (fabsf(waterHeight - landHeight) > range)
            return 0.0f;
        break;
    case 6:
        if (landHeight > waterHeight + range)
            return 0.0f;
        break;
    case 7:
        if (landHeight < waterHeight - range)
            return 0.0f;
        break;
    default:
        return 0.0f;
    }

    // slope query outputs: two vectors filled by sub_1402b1af0
    Vec3 slopeA = {0.0f, 0.0f, 0.0f};  // src: GUESS (low)
    Vec3 slopeB = {0.0f, 0.0f, 0.0f};  // src: GUESS (low)
    TESObjectLAND* land3 = cell->GetLand();  // src: GUESS (medium)
    if ((unsigned char)land3->GetLandNormal(pos, &slopeA.x, &slopeB.x)) {
        Vec3 slopeDir;  // src: GUESS (low)
        slopeDir.x = slopeA.x;
        slopeDir.y = slopeA.y;
        slopeDir.z = slopeA.z;
        float angle = TESRegionObject_ConvertNormalToAngle(&slopeDir);  // src: GUESS (medium)
        void* obj4 = *((void**)this + 1);  // src: GUESS (low)
        if (angle > (*(float (**)(void*))(*(char**)obj4 + 0x2d0))(obj4))
            return 0.0f;
        void* obj5 = *((void**)this + 1);  // src: GUESS (low)
        if (angle < (*(float (**)(void*))(*(char**)obj5 + 0x2c8))(obj5))
            return 0.0f;
    }

    if (applyExtra) {
        weight *= TESObjectCELL_GetScaleBasedOnLocation(cell, &pos2d, 6, this);
    }
    return weight;
}

// sub_140254510  name: TESRegionGrassObject::`scalar deleting destructor'  // src: LE_MAP (??_GTESRegionGrassObject@@UAEPAXI@Z, matched by vtable slot 0x0 of TESRegionGrassObject)
// TESRegionObjectBase scalar deleting destructor: set vtable, optionally free (size 0x18), return this.
TESRegionGrassObject* TESRegionGrassObject::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140254510);
    *((void**)this) = TESRegionObjectBase_vftable;
    // bit 0 of the flag requests freeing the 0x18-byte object
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x18u);
    return this;  // src: GUESS (low)
}

// sub_140254580  name: TESRegionGrassObject::GetObjectA  // src: FO4_PDB (order: between 140254540 and 140254f10; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 5, here 5)
void* TESRegionGrassObject::GetObjectA_140254580() {
    SKD_FN(140254580);
    return this->object;
}

// sub_140254590  name: TESRegionGrassObject::GetParentTexture  // src: FO4_PDB (order: between 140254540 and 140254f10; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 5, here 5)
unsigned long long TESRegionGrassObject::GetParentTexture_140254590() {
    SKD_FN(140254590);
    return this->parent;
}

// sub_1402545a0  name: TESRegionGrassObject::SetParentTexture  // src: FO4_PDB (order: between 140254540 and 140254f10; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 5, here 5)
void TESRegionGrassObject::SetParentTexture_1402545a0(unsigned long long b) {
    SKD_FN(1402545a0);
    this->parent = b;
}

// sub_1402544b0  name: TESRegionGrassObject::ValidObject  // src: FO4_PDB (order: between 1402541c0 and 140254510; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 67, here 67)
// sub_1402544b0: returns 1 if null, 2 if flag bit 5 of +0x10 set, else 4 when sub_140eb1380(this+0x38)==0, else 0.
// static
long long TESRegionGrassObject::ValidObject(void* self__p) {
    SKD_FN(1402544b0);
    Struct_1402544b0_self* self /* src: GUESS (medium) */ = (Struct_1402544b0_self*)self__p;
    if (!self)
        return 1;
    if ((((self->formFlags) >> 5) & 1) != 0)
        return 2;
    int childResult = BSFixedString_length(&self->modelPath);  // src: GUESS (medium)
    unsigned int zero = 0;  // src: GUESS (low)
    if (!childResult)
        return 4;
    return zero;  // src: GUESS (low)
}
