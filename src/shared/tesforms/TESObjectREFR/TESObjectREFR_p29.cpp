// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
#include "types/BGSLocation.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
struct BGSLocation;
struct TESObjectREFR;
extern "C" void* BGSDefaultObjectManager_GetDefaultObject(int id);  // 140154440
extern "C" bool TESObjectDOOR_IsRandomDoor(void* obj);  // 140284a70
extern "C" void* TESObjectREFR_GetTeleport(TESObjectREFR* self);  // 140301090
extern "C" BGSLocation* ExtraDataList_GetLocation(void* p);  // 14016a1f0

// sub_1402e4c00  name: TESObjectREFR::MustRefPersist  // src: FO4_PDB (order: between 1402e48c0 and 1402e5060; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 368, here 316)
// sub_1402e4c00 - classify a reference by its base object: returns 1 for a set of base-form kinds / types,
// otherwise falls through to the object's own virtual predicate (+0x218).
char TESObjectREFR::MustRefPersist() {
    SKD_FN(1402e4c00);
    TESBoundObject* baseObj = this->data.objectReference;  // src: GUESS (medium) (base object of the reference)
    if (baseObj) {
        switch (baseObj->formID) {
        case 4:
        case 5:
        case 6:
        case 0x10:
        case 0x12:
        case 0x15:
        case 0x1F:
        case 0x34:
        case 0x3B:
            return 1;
        default: {
            char baseFormType = baseObj->formType;  // src: GUESS (low) (form type byte, kept signed as compared)
            switch (baseFormType) {
            case 7:
                return 1;
            case 0x18:
                if (baseObj->IsWater())
                    return 1;
                break;
            case 0x1D:
                if (TESObjectDOOR_IsRandomDoor(baseObj))
                    return 1;
                if (TESObjectREFR_GetTeleport(this))
                    return 1;
                break;
            default:
                if (baseFormType == 0x22 && ((char*)baseObj == BGSDefaultObjectManager_GetDefaultObject(0x1D) || (char*)baseObj == BGSDefaultObjectManager_GetDefaultObject(0x1E)))
                    return 1;
                break;
            }
            if (ExtraDataList_GetLocation(&this->extraList)) {
                BGSLocation* matchCandidate = ExtraDataList_GetLocation(&this->extraList);  // src: GUESS (low) (compared against kind 0x24 below)
                if (((void*)matchCandidate) == BGSDefaultObjectManager_GetDefaultObject(0x24))
                    return 1;
            }
            break;
        }
        }
    }
    char lodResult = this->GetFullLODRef();  // src: GUESS (medium) (virtual predicate result)
    if (!lodResult)
        return lodResult;  // src: GUESS (low)
    return 1;
}
