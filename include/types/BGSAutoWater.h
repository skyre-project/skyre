// BGSAutoWater -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSAutoWater.cpp, src/shared/tesforms/BGSAutoWater_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSMultiBoundAABB;
struct NiAVObject;

struct TESObjectCELL;  // classhdr: method type
struct BSGeometry;  // classhdr: method type
struct BGSAutoWater {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char _pad_0[0x1];
    uint8_t pad0001;                          // 01  std::uint8_t
    uint16_t pad0002;                         // 02  std::uint16_t
    uint32_t pad0004;                         // 04  std::uint32_t
    unsigned char flowMapSlotPool[0x1000];    // 08  std::uint8_t [0x2020]  // src: GUESS (confidence: medium) (pool of 128 chunks with a free queue, popped when loading a flow map)
    unsigned char flowMapQueue[0x1020];       // 1008  src: GUESS (confidence: low) (the name its methods used for it)
    clib::BSTArray<BSMultiBoundAABB*> multiBounds; // 2028  BSTArray<NiPointer<BSMultiBoundAABB>>
    NiAVObject* defaultCellWaterObject;       // 2040  NiPointer<NiAVObject>
    NiAVObject* defaultCellWaterRipplesObject; // 2048  NiPointer<NiAVObject>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void GeneratePlaceableWaterForCell(TESObjectCELL* cell /* src: GUESS (medium) */, char skipAttachUpdate /* src: GUESS (low) */); // sub_1405210d0
    SKD_METHOD void GenerateMultibounds(TESObjectCELL* cellObj /* src: GUESS (medium) */); // sub_140521a50
    SKD_METHOD void LoadCellFlowMap(TESObjectCELL* cellRef /* src: GUESS (low) */, BSGeometry* geometry /* src: GUESS (medium) */); // sub_1405212f0
    SKD_METHOD void* Construct();                       // sub_140520cb0
    SKD_METHOD void GeneratePlaceableWater(TESObjectCELL* cell /* src: GUESS (high) */, NiAVObject* rootNode /* src: GUESS (medium) */); // sub_1405220c0
};

static_assert(sizeof(BGSAutoWater) == 0x2050, "BGSAutoWater layout");
static_assert(offsetof(BGSAutoWater, pad0001) == 0x01, "BGSAutoWater layout");
static_assert(offsetof(BGSAutoWater, pad0002) == 0x02, "BGSAutoWater layout");
static_assert(offsetof(BGSAutoWater, pad0004) == 0x04, "BGSAutoWater layout");
static_assert(offsetof(BGSAutoWater, flowMapSlotPool) == 0x08, "BGSAutoWater layout");
static_assert(offsetof(BGSAutoWater, multiBounds) == 0x2028, "BGSAutoWater layout");
static_assert(offsetof(BGSAutoWater, defaultCellWaterObject) == 0x2040, "BGSAutoWater layout");
static_assert(offsetof(BGSAutoWater, defaultCellWaterRipplesObject) == 0x2048, "BGSAutoWater layout");
