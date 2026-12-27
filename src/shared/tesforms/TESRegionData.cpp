// TESRegionData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRegionData.h
#include "types/TESRegionData.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char vtbl_141809500[];
extern "C" char DAT_141809500[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14024fe70  name: TESRegionData::TESRegionData  // src: FO4_PDB (??0TESRegionData@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 6.9 above the next one)
// sub_14024fe70: TESRegionData constructor
TESRegionData* TESRegionData::Construct() {
    SKD_FN(14024fe70);
    *(uint16_t*)&this->dataHeader.flags = 0;
    *(void**)this = vtbl_141809500;
    this->dataHeader.priority = 0x32;
    return this;  // src: GUESS (low)
}

// sub_14024fee0  name: TESRegionData::LoadRegionData  // src: LE_MAP (?LoadRegionData@TESRegionData@@UAE_NPAUREGION_DATA_BASE@@@Z, pair by grow_G2; the FO4 pair, by vtable, has the same name; CommonLib: TESRegionData::LoadDataHeader)
// Copies byte fields from src (+4 and bounded +5) into self (+8 and +0xA).
bool TESRegionData::LoadDataHeader(const uint8_t* src /* src: GUESS (medium) */) {
    SKD_FN(14024fee0);
    if (!src)
        return false;
    ((uint8_t*)this)[8] = src[4];
    uint8_t value = src[5];  // src: GUESS (medium)
    // Bounded copy: only store values up to 100.
    if (value <= 0x64u)
        ((uint8_t*)this)[0xA] = value;
    return true;
}

// sub_14024ff20  name: TESRegionData::~TESRegionData  // src: COMMONLIB (vtable slot 0x0: virtual ~TESRegionData())
// TESRegionData scalar deleting destructor: set vtable, optionally free (size 0x10), return this.
TESRegionData* TESRegionData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14024ff20);
    *(void**)this = TESRegionData_vftable;
    // bit 0 requests freeing the object (sized 0x10)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_14024ff10  name: TESRegionData::SetPriority  // src: FO4_PDB (TESRegionData::SetPriority, Diaphora partial match (Local affinity, ratio 0.735), agrees with candidate rank 1)
// sub_14024ff10: sets byte at +0xA if value <= 100
bool TESRegionData::SetPriority(uint8_t val) {
    SKD_FN(14024ff10);
    bool ok = val <= 0x64u;
    if (ok)
        this->dataHeader.priority = val;
    return ok;
}
