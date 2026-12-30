// ReferenceInitialData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ReferenceInitialData.h
#include "types/ReferenceInitialData.h"
#include "types/TESForm.h"
struct TESForm;
struct TESObjectCELL;
struct TESWorldSpace;
namespace {
// Struct_140620360_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140620360_obj {
    unsigned char _pad_0[0x128];
    char* worldSpace;  // 128  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_140620360_obj) == 0x130, "Struct_140620360_obj layout");
}
// Opaque_140620360_flaggedObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140620360_flaggedObj;
namespace {
// Struct_140620360_outRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140620360_outRef {
    void* flaggedObj;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140620360_outRef) == 0x8, "Struct_140620360_outRef layout");
}
namespace {
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);
extern "C" char GetLocationCellOrWorld(TESForm* a, void* b, void* c);
extern "C" TESObjectCELL* TESForm_LookupFormByID(TESWorldSpace* self, int hi, unsigned short lo);
namespace {
// Struct_140620450_inPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140620450_inPtr {
    void* form;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140620450_inPtr) == 0x8, "Struct_140620450_inPtr layout");
}
namespace {
}

// sub_140620360  name: ReferenceInitialData::GetLocationCellAndWorld  // src: FO4_PDB (ReferenceInitialData::GetLocationCellAndWorld, Diaphora partial match (Same rare MD Index, ratio 0.802), agrees with candidate rank 1)
// sub_140620360: grid-cell lookup via floored float coords (>>12), resolver call, flagged-object pointer out.
unsigned char ReferenceInitialData::GetLocationCellAndWorld(void* arpCell__p, void* arpWorld__p) {
    SKD_FN(140620360);
    ReferenceInitialData* ref /* src: GUESS (medium) */ = this;
    Struct_140620360_outRef* arpCell /* name src: FO4_PDB */ = (Struct_140620360_outRef*)arpCell__p;
    Struct_140620360_outRef* arpWorld /* name src: FO4_PDB */ = (Struct_140620360_outRef*)arpWorld__p;
    TESForm* lookupResult = TESForm_GetFormByNumericID(ref->locationID);  // lookup keyed by the first dword of ref (src: GUESS (low))
    unsigned char found = GetLocationCellOrWorld(lookupResult, arpCell, arpWorld);  // src: GUESS (low)
    if (arpWorld->flaggedObj) {
        float posX = ref->locationX;  // src: GUESS (medium)
        int truncX = posX;  // src: GUESS (low)
        float floorX = truncX;  // src: GUESS (low)
        if (posX - floorX < 0.0f)  // floor for negative coords
            floorX = floorX - 1.0f;
        int hi = (int)floorX >> 12;  // 4096-unit grid cell (src: GUESS (low))
        float posY = ref->locationY;  // src: GUESS (medium)
        int truncY = posY;  // src: GUESS (low)
        float floorY = truncY;  // src: GUESS (low)
        if (posY - floorY < 0.0f)
            floorY = floorY - 1.0f;
        int lo = (int)floorY >> 12;  // src: GUESS (low)
        arpCell->flaggedObj = TESForm_LookupFormByID((TESWorldSpace*)arpWorld->flaggedObj, hi, lo);
    }
    TESForm* obj = (TESForm*)arpCell->flaggedObj;  // src: GUESS (medium)
    if (obj && ((obj->formFlags >> 13) & 1)) {
        Opaque_140620360_flaggedObj* flaggedObj;  // src: GUESS (medium)
        if (((char*)obj)[0x40] & 1)
            flaggedObj = 0;
        else
            flaggedObj = (Opaque_140620360_flaggedObj*)((Struct_140620360_obj*)obj)->worldSpace;
        arpWorld->flaggedObj = flaggedObj;
    }
    return found;  // src: GUESS (low)
}

// sub_140620450  name: ReferenceInitialData::GetOriginalLocationCellAndWorld  // src: FO4_PDB (ReferenceInitialData::GetOriginalLocationCellAndWorld, Diaphora partial match (Local affinity, ratio 0.781), agrees with candidate rank 1)
// sub_140620450: resolve key via sub_1401e5860, call sub_140224a90, and if *a3 is set store sub_1401b4b50(*a3, a1->0xC, a1->0x10) into *a2; returns byte.
unsigned char ReferenceInitialData::GetOriginalLocationCellAndWorld(void* arpCell__p, void* arpWorld__p) {
    SKD_FN(140620450);
    ReferenceInitialData* self /* src: GUESS (low) */ = this;
    Struct_140620450_inPtr* arpCell /* name src: FO4_PDB */ = (Struct_140620450_inPtr*)arpCell__p;
    Struct_140620450_inPtr* arpWorld /* name src: FO4_PDB */ = (Struct_140620450_inPtr*)arpWorld__p;
    TESForm* form = TESForm_GetFormByNumericID(self->originalLocationID);  // src: GUESS (medium) key lookup result
    unsigned char result = GetLocationCellOrWorld(form, arpCell, arpWorld);  // src: GUESS (medium) status returned by callee
    if (arpWorld->form)
        arpCell->form = TESForm_LookupFormByID((TESWorldSpace*)arpWorld->form, self->originalCellX, self->unk10);
    return result;
}
