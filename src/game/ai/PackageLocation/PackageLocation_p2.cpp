// PackageLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PackageLocation.h
#include "types/Struct_1404a44f0.h"
#include "types/PackageLocation.h"
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include "types/TESFaction.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESPackage;

namespace {
// Struct_1404a33a0_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404a33a0_src {
    unsigned char _pad_0[0x4];
    unsigned int locationData;                 // 04  src: GUESS (medium)
    unsigned int rad;                 // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404a33a0_src) == 0xC, "Struct_1404a33a0_src layout");
}
extern "C" char vtbl_1418d6170[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00
extern "C" unsigned int* BSPointerHandleManagerInterface_GetHandle(void* out, TESObjectREFR* obj);  // 140240f50
extern "C" int TESPackage_QInterruptOverrideType(TESPackage* a);  // 140498840
extern "C" void* RTDynamicCast_a97da(void* ptr, long vfDelta, void* srcType, void* dstType, int isReference);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de160[];
extern "C" char desc_1420de278[];
extern "C" unsigned int DAT_14219e55c;

// sub_1404a33a0  name: PackageLocation::PackageLocation  // src: GUESS (confidence: high) (stores vtable into self, fills fields from src struct, returns self; constructor pattern)
// sub_1404a33a0: constructs a PackageLocation from a 12-byte location data struct
// body: MUDCRAB (unmapped/support/Owner4a33a0_4a33a0.cpp)
PackageLocation* PackageLocation::Construct(const char* src /* src: GUESS (medium) */) {
    SKD_FN(1404a33a0);
    *(void**)this = vtbl_1418d6170;
    const Struct_1404a33a0_src* source = (const Struct_1404a33a0_src*)src;
    char type = src[0];  // src: GUESS (high) location type selector
    this->locType = type;
    this->rad = source->rad;

    switch (type) {
    case 1:
        *(uint64_t*)this->data = source->locationData;
        this->rad = 0;
        break;
    case 0:
    case 5:
    case 8:
    case 9:
    case 10:
        *(uint32_t*)this->data = source->locationData;
        break;
    case 4:
    case 6:
        *(uint64_t*)this->data = source->locationData;
        break;
    case 2:
    case 3:
    case 12:
        *(uint64_t*)this->data = 0;
        break;
    case 11:
        *(uint8_t*)this->data = (uint8_t)source->locationData;
        break;
    }

    return this;
}

// sub_1404a3b50  name: PackageLocation::InitItem  // src: LE_MAP (?InitItem@PackageLocation@@QAEXPAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404a3b50: resolve form ID / handle in target entry by type byte at +8
void PackageLocation::InitItem(TESFaction* target /* src: GUESS (low) */) {
    SKD_FN(1404a3b50);
    // Types 5, 8, 9 and 11 need no resolution
    unsigned char locType = this->locType;  // src: GUESS (medium)
    if (locType == 5 || locType == 8 || locType == 9 || locType == 11)
        return;

    unsigned int formID = (*(unsigned int*)&this->data);  // src: GUESS (medium)
    TESFile* ctx = TESForm_GetFile(target, -1);  // src: GUESS (low)
    TESForm_AddCompileIndex((TESForm*)&formID, ctx);

    switch ((signed char)this->locType) {
    case 0: {
        TESForm* f = TESForm_GetFormByNumericID(formID);  // src: GUESS (medium)
        TESObjectREFR* refr = (TESObjectREFR*)RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420de278, 0);  // src: GUESS (medium)
        if (refr) {
            unsigned int handleOut;  // src: GUESS (high)
            unsigned int* handlePtr = BSPointerHandleManagerInterface_GetHandle(&handleOut, refr);  // src: GUESS (medium)
            this->locType = 0;
            *(unsigned int*)&this->data = *handlePtr;
        } else {
            // no live reference found: fall back to the default handle
            target->GetEditorIDLength();
            unsigned int defHandle = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium)
            this->locType = 0;
            *(unsigned int*)&this->data = defHandle;
        }
        break;
    }
    case 1: {
        TESForm* f = TESForm_GetFormByNumericID(formID);  // src: GUESS (medium)
        Struct_1404a44f0* cell = (Struct_1404a44f0*)RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420de160, 0);  // src: GUESS (medium)
        if (!cell) {
            target->GetEditorIDLength();
            cell = nullptr;
        }
        this->locType = 1;
        *(void**)&this->data = cell;
        break;
    }
    case 4: {
        TESForm* f = TESForm_GetFormByNumericID(formID);  // src: GUESS (medium)
        if (!f)
            target->GetEditorIDLength();
        this->locType = 4;
        *(TESForm**)&this->data = f;
        break;
    }
    case 6:
        if (formID) {
            unsigned int storedID = (*(unsigned int*)&this->data);  // src: GUESS (medium)
            formID = storedID;
            if (storedID && target) {
                TESFile* ctx2 = TESForm_GetFile(target, -1);  // src: GUESS (low)
                TESForm_AddCompileIndex((TESForm*)&formID, ctx2);
                *(TESForm**)&this->data = TESForm_GetFormByNumericID(formID);
            }
        }
        break;
    case 10:
        // flag byte at +0x1A of the target record
        if (target->formType == 0x4F)
            TESPackage_QInterruptOverrideType((TESPackage*)target);
        break;
    default:
        break;
    }
}

// sub_1404a3d40  name: PackageLocation::IsLocationGeneric  // src: FO4_PDB (PackageLocation::IsLocationGeneric, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.78; callees same 0, other 0)
// sub_1404a3d40: true when the type byte at +8 is 4 or 5.
bool PackageLocation::IsObjectLocation() {
    SKD_FN(1404a3d40);
    return (unsigned char)(this->locType - 4) <= 1u;
}

// sub_1404a55e0  name: PackageLocation::GetRadius  // src: GUESS (confidence: medium) (returns dword at +0xc, but 0 when type byte at +8 is 0x01 or 0xff; caller is TESPackage::IsActorAtLo)
// sub_1404a55e0: returns the dword at +0xc unless the type byte at +8 is 0xff or 0x01.
unsigned PackageLocation::GetRadius() {
    SKD_FN(1404a55e0);
    if (((unsigned char)(this->locType + 1) & 0xfd) != 0) return this->rad;
    return 0;
}
