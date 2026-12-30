// Inventory3DManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Inventory3DManager.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with Inventory3DManager.cpp.
#include "types/NiAVObject.h"
#include "types/NiExtraData.h"
#include "types/Inventory3DManager.h"
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_14093e9d0_child: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14093e9d0_child {
    unsigned char _pad_0[0x18];
    float scale;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14093e9d0_child) == 0x1C, "Struct_14093e9d0_child layout");
}

// Opaque_14093e9d0_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14093e9d0_out;
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
extern "C" NiExtraData* NiObjectNET_GetExtraData(char* self, long long* keyPtr);  // 140eeae90
extern "C" char DAT_14332fe68[];
extern "C" float DAT_1420bae98;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be34;
extern "C" int DAT_1420d02b8;
extern "C" int DAT_1420d02d0;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

// sub_14093e9d0  name: Inventory3DManager::UpdateModelTransform  // src: FO4_PDB (?UpdateModelTransform@Inventory3DManager@@IEAAXAEAULoadedInventoryModel@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
void Inventory3DManager::UpdateModelTransform(float** objPtr /* src: GUESS (medium) */, float scale /* src: GUESS (low) */) {
    SKD_FN(14093e9d0);
    // FindExtraDataById lookup; its result is optional (null-checked below)
    NiExtraData* child = NiObjectNET_GetExtraData((char*)*objPtr, (long long*)g_strINV);  // src: GUESS (low)
    float scaleFactor;  // src: GUESS (medium)
    if (scale > 0.0f && this->fitModelToBound) {
        scaleFactor = fInventory3DBoundRadiusScale_Interface / scale;
    } else {
        scaleFactor = kFloat_1_copy10;
    }
    float extent = scaleFactor * this->itemScaleCopy;  // src: GUESS (low)
    if (child)
        extent = extent * ((Struct_14093e9d0_child*)child)->scale;
    float aspect = (float)g_Main_Init_int / (float)g_Main_Init_int_2;  // src: GUESS (medium)
    if (aspect > kFloat_1p777778)
        extent = extent * (kFloat_1p777778 / aspect);
    float* obj = *objPtr;  // src: GUESS (medium)
    obj[0x1E] = fabsf(extent);
    Opaque_14093e9d0_out* out = 0;  // src: GUESS (low)
    // NiAVObject::Update on the object, with out receiving the result
    NiAVObject_Update((void**)*objPtr, &out);
    obj = *objPtr;
    float offY;  // src: GUESS (low)
    float offZ;  // src: GUESS (low)
    float offX;  // src: GUESS (low)
    if (this->fitModelToBound) {
        offY = ((NiAVObject*)obj)->worldBound.center.y - ((NiAVObject*)obj)->local.translate.y;
        offZ = ((NiAVObject*)obj)->worldBound.center.z - ((NiAVObject*)obj)->local.translate.z;
        offX = ((NiAVObject*)obj)->worldBound.center.x - ((NiAVObject*)obj)->local.translate.x;
    } else {
        offX = NiPoint3_ZERO;
        offY = g_HighProcessData_ctor_float;
        offZ = g_HighProcessData_ctor_float_2;
    }
    float newX = this->itemPosCopy.x - offX;  // src: GUESS (low)
    float baseZ = this->itemPosCopy.z;  // src: GUESS (low)
    float newY = this->itemPosCopy.y - offY;  // src: GUESS (low)
    obj[0x1B] = newX;
    obj[0x1C] = newY;
    obj[0x1D] = baseZ - offZ;
    // NiAVObject::Update again after the new offset is written
    NiAVObject_Update((void**)obj, &out);
}
