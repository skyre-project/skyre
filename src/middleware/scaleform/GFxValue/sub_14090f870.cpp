// name: ItemList_SetEntryEnabled  // src: GUESS (confidence: medium) (writes enabled and equipState of an entry by its filter flag)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14090f870: computes enabled/equipState flags for a node and conditionally releases temporaries.
#include "types/Struct_140cf5a40.h"
#include "types/Struct_1401bb0c0.h"
#include "types/ContainerMenuItemEntry.h"
#include <stddef.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14090f870_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14090f870_a1 {
    float chargedWeight;                        // 00  src: GUESS (low)
    float unk04;                        // 04
    float currentWeight;                        // 08  src: GUESS (medium)
    float maxWeight;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14090f870_a1) == 0x10, "Struct_14090f870_a1 layout");
}

struct VObj;

extern "C" unsigned int ItemList_Item_GetFilterFlag(ContainerMenuItemEntry* p);  // 140915090
extern "C" bool sub_140940f40(char* a);
extern "C" float TESWeightForm_GetFormWeight(char* self);  // 1401f37b0
extern "C" bool GFxValue_ObjectInterface_GetMember(Struct_140cf5a40* ctx, VObj* obj, void* x, char* var, bool flag);
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(Struct_140cf5a40* self, Struct_1401bb0c0* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" char DAT_141842800[];
extern "C" char DAT_14196f668[];

namespace {
struct Frame {
    unsigned long long v13;
    int v14;
    unsigned long long v15;
    ~Frame() {
        if (v14 & 0x40)
            GFxValue_ObjectInterface_ObjectRelease((void*)v13, (char*)&v13, (int*)v15);
    }
};
struct Out {
    unsigned long long v16;
    int v17;
    double v18;
};
}

extern "C" long long sub_14090f870(Struct_14090f870_a1* object /* src: GUESS (low) */, ContainerMenuItemEntry* containerMenuItemEntry) {
    unsigned int filterFlag = ItemList_Item_GetFilterFlag(containerMenuItemEntry);
    bool hasChargeLimit = sub_140940f40((char*)(unsigned long long)filterFlag);
    Frame fr;
    fr.v13 = 0;
    fr.v14 = 0;
    float unk00, unk04;
    if (hasChargeLimit) {
        unk00 = object->chargedWeight;
        unk04 = object->unk04;
    } else {
        unk00 = object->currentWeight;
        unk04 = object->maxWeight;
    }
    float r = TESWeightForm_GetFormWeight(*(char**)containerMenuItemEntry->inventoryEntry);
    float price = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(r), _mm_setzero_ps()));
    bool canAfford = price <= 0.0f || (float)(price + unk00) <= unk04;
    fr.v14 = 2;
    *(unsigned char*)&fr.v15 = canAfford;
    GFxValue_ObjectInterface_SetMember(containerMenuItemEntry->objectInterface, containerMenuItemEntry->menuObject, str_enabled, &fr, (containerMenuItemEntry->refHandle & 0x8f) == 8);
    Out out;
    out.v16 = 0;
    out.v17 = 0;
    GFxValue_ObjectInterface_GetMember(containerMenuItemEntry->objectInterface, (VObj*)containerMenuItemEntry->menuObject, str_equipState, (char*)&out, (containerMenuItemEntry->refHandle & 0x8f) == 8);
    long long menuMode;
    if ((out.v17 & 0x8f) == 3)
        menuMode = out.v18;
    else
        menuMode = 0;
    if (out.v17 & 0x40)
        GFxValue_ObjectInterface_ObjectRelease((void*)out.v16, (char*)&out, (int*)*(unsigned long long*)&out.v18);
    unsigned int t = (unsigned int)menuMode - 2u;
    if (hasChargeLimit && !((char*)object)[0x10] && t <= 2) {
        if (fr.v14 & 0x40) {
            GFxValue_ObjectInterface_ObjectRelease((void*)fr.v13, (char*)&fr.v13, (int*)fr.v15);
            fr.v13 = 0;
        }
        fr.v14 = 3;
        fr.v15 = 0x3FF0000000000000ULL;
        GFxValue_ObjectInterface_SetMember(containerMenuItemEntry->objectInterface, containerMenuItemEntry->menuObject, str_equipState, &fr, (containerMenuItemEntry->refHandle & 0x8f) == 8);
    }
    return 1;
}
