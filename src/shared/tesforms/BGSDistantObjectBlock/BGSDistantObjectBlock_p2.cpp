// BGSDistantObjectBlock: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSDistantObjectBlock.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSDistantObjectBlock.cpp.
#include "types/NiObject.h"
#include "types/NiNode.h"
#include "types/BGSDistantObjectBlock.h"
#include "types/NiCamera.h"
#include <intrin.h>
#include <windows.h>
#include <stddef.h>
#include <new>
#include <xmmintrin.h>
#include "mem_tag_field_vcall.h"
#include "skd_ints.h"
#include "types/BSCullingProcess.h"
#include <stdint.h>
#include "global_names.h"  // global names

// 1415a743c
// Opaque_1405057e0_payloadPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405057e0_payloadPtr;
extern "C" char* DAT_1431eeb80;
extern "C" char BSResource_DrainDeferredQueue_083f0(char* obj, char drain);
extern "C" long long sub_140506700(char* list, void** a2);
namespace {
struct TagScope_1405057e0 {
    unsigned old;
    __forceinline TagScope_1405057e0(unsigned tag) noexcept : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1405057e0() noexcept {
        core1_tlsAllocTag = old;
    }
};
}
namespace {
struct Payload {
    uint64_t h;
    float x;
    float y;
    float z;
};
}

// sub_140505690  name: BGSDistantObjectBlock::GetMesh  // src: FO4_PDB (BGSDistantObjectBlock::GetMesh, Diaphora partial match (Local affinity, ratio 0.823), agrees with candidate rank 1)
// sub_140505690: bounds-checked table lookup, vcall +0x18, then tail vcall +0x58 via +0x118 chain
long long BGSDistantObjectBlock::GetMesh(unsigned int* auiMesh /* name src: FO4_PDB */) {
    SKD_FN(140505690);
    NiNode* tree = this->node;  // src: GUESS (medium) NiNode* at block+0x08, accessed as raw bytes
    unsigned int idx = *auiMesh;  // src: GUESS (medium) index read through the pointer argument
    if (idx >= tree->children.size) return 0;
    NiObject* entry = ((NiObject**)tree->children.data)[(size_t)idx];  // src: GUESS (low) entry from table at +0x118
    NiNode* resolved = entry->AsNode();  // src: GUESS (low) result of vcall slot 3
    NiObject* target = *(NiObject**)(resolved->children.data);  // src: GUESS (low) child object reached via +0x118
    return (long long)target->AsSubIndexTriShape();
}

// sub_1405057e0  name: BGSDistantObjectBlock::UpdateMultiBoundVisibility  // src: LE_MAP (?UpdateMultiBoundVisibility@BGSDistantObjectBlock@@SAXPBVNiCamera@@AAVBSCullingProcess@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
long long BGSDistantObjectBlock::UpdateMultiBoundVisibility(NiCamera* self, BSCullingProcess* handle /* src: GUESS (high) */) {
    SKD_FN(1405057e0);
    TagScope_1405057e0 scope(0x58);  // src: GUESS (low) RAII tag restore around the submit
    Payload payload;  // src: GUESS (medium)
    payload.h = (uint64_t)handle;
    payload.x = self->world.translate.x;
    payload.y = self->world.translate.y;
    payload.z = self->world.translate.z;
    BSResource_DrainDeferredQueue_083f0(BSResource_EntryDB_BGSBtoDB_DB_pInstance, 1);
    Opaque_1405057e0_payloadPtr* payloadPtr = (Opaque_1405057e0_payloadPtr*)&payload;  // src: GUESS (medium)
    return sub_140506700(BSResource_EntryDB_BGSBtoDB_DB_pInstance + 0x110, (void**)&payloadPtr);
}
