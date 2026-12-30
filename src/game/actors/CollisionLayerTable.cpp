// CollisionLayerTable: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CollisionLayerTable.h
#include "types/CollisionLayerTable.h"
#include "types/TESDataHandler.h"
#include "types/BGSCollisionLayer.h"
#include "types/bhkCollisionFilter.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403fd820_collisionLayerNames_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403fd820_collisionLayerNames_el {
    unsigned char unk00[0x8];  // 00
};
}
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" bhkCollisionFilter* DAT_1421a3e00;
extern "C" float DAT_1420a8ed0;
extern "C" float DAT_1420a89a8;
extern "C" float DAT_1420a89c0;
extern "C" float DAT_1420a8900;
extern "C" float DAT_1420d192c;
extern "C" float DAT_1433376cc;
extern "C" float DAT_1420d197c;
extern "C" float DAT_1420d1980;

namespace {
// Struct_1403fd820_filter_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1403fd820_filter_a {
    unsigned char _pad_0[0x1D0];
    void* layerBitfields[1];  // 1D0  src: GUESS (low) (field of bhkCollisionFilter)
    unsigned char _pad_1D8[0x408];
    unsigned int layerDebugColors[1];  // 5E0  src: GUESS (medium)
};
}

// sub_1403fd820  name: CollisionLayerTable::Rebuild  // src: GUESS (confidence: medium) (fills per-index layer tables from BGSCollisionLayer array)
// static
bhkCollisionFilter* CollisionLayerTable::Rebuild() {
    SKD_FN(1403fd820);
    u64 triggerBits = 0;  // src: GUESS (medium)
    u64 sensorBits = 0;  // src: GUESS (medium)
    TESDataHandler* collisionMgr = g_pTESDataHandler;  // src: GUESS (low)
    g_CollisionLayerTable_Rebuild_float = fMaximumWind;
    g_CollisionLayerTable_Rebuild_float_3 = fJumpMoveBase;
    g_CollisionLayerTable_Rebuild_float_2 = fJumpMoveMult;
    g_Actor_float = fJumpFallVelocityMin;
    BGSCollisionLayer** entryIt;  // src: GUESS (medium)
    if (collisionMgr->formArrays[132].size)
        entryIt = (BGSCollisionLayer**)collisionMgr->formArrays[132].data;
    else
        entryIt = 0;
    for (;;) {
        unsigned int entryCount = collisionMgr->formArrays[132].size;  // src: GUESS (medium)
        BGSCollisionLayer** entryEnd = entryCount ? ((BGSCollisionLayer**)collisionMgr->formArrays[132].data + entryCount) : 0;  // src: GUESS (medium)
        if (entryIt == entryEnd)
            break;
        BGSCollisionLayer* layer = *entryIt;  // src: GUESS (high)
        bhkCollisionFilter* filter = bhkCollisionFilter_pInstance;  // src: GUESS (medium)
        unsigned int debugColorRaw = *(unsigned int*)&layer->debugColor.red;  // src: GUESS (medium)
        unsigned long long idx = layer->collisionIdx;  // src: GUESS (high)
        void* layerKey = (void*)layer->GenerateBitField();  // src: GUESS (low)
        if (idx < 0x40) {
            ((Struct_1403fd820_filter_a*)filter)->layerBitfields[idx] = layerKey;
            ((Struct_1403fd820_filter_a*)filter)->layerDebugColors[idx] = debugColorRaw;
            BSFixedString_assign_b11e0((char*)&((Struct_1403fd820_collisionLayerNames_el*)(&filter->collisionLayerNames[0]))[idx], &layer->name);
        }
        if ((*(unsigned char*)&layer->flags & 1) != 0)
            triggerBits |= 1ULL << layer->collisionIdx;
        if ((layer->flags & 2) != 0)
            sensorBits |= 1ULL << layer->collisionIdx;
        ++entryIt;
    }
    bhkCollisionFilter_pInstance->triggerField = triggerBits;
    bhkCollisionFilter* ret = bhkCollisionFilter_pInstance;  // src: GUESS (low)
    bhkCollisionFilter_pInstance->sensorField = sensorBits;
    return ret;
}
