// name: BSTArray scan-and-remove  // src: GUESS (confidence: low) (matches entries by type, notifies, erases)
// sub_140203750 -- scan a pointer array, match entries by type, notify and erase
#include "types/NiNode.h"
#include "types/ShadowSceneNode.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140203750_filterValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140203750_filterValue;

namespace {
// Struct_140203750_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140203750_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x1C];
    unsigned char hasParent;  // 24  src: GUESS (low)
    unsigned char _pad_25[0x13];
    void* parent;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x14];
    unsigned char isPersistent;  // 54  src: GUESS (low)
    unsigned char _pad_55[0x123];
    void* owner;  // 178  src: GUESS (medium)
};
static_assert(sizeof(Struct_140203750_obj) == 0x180, "Struct_140203750_obj layout");
}

namespace {
// Struct_140203750_ownerFilter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140203750_ownerFilter {
    void* filterValue;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140203750_ownerFilter) == 0x8, "Struct_140203750_ownerFilter layout");
}

extern "C" {
void** BSTArray_EraseIterator_03d70(void* arr, void* tmp, void*** it);
void** BSTArray_RefPtr_erase_03c80(void* arr, void* tmp, void*** it);
extern char DAT_1431ecc20[];
extern char DAT_1431ecb48[];
extern ShadowSceneNode* DAT_1420d68b0;
}

namespace {
struct Arr {
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
typedef void* (*VF)(void*);
}

extern "C" void** sub_140203750(Arr* arr /* src: GUESS (high) */, Struct_140203750_ownerFilter* ownerFilter /* src: GUESS (medium) */, bool useAltRemove /* src: GUESS (low) */) {
    void*** it = 0;  // src: GUESS (medium) iterator for erase/insert helper
    void** cur = arr->size ? arr->data : 0;  // src: GUESS (medium) current element
    for (;;) {
        void** end = arr->size ? arr->data + arr->size : 0;  // src: GUESS (medium) one past last
        if (cur == end) return end;
        bool hit = false;  // src: GUESS (high) match flag
        Struct_140203750_obj* obj = (Struct_140203750_obj*)*cur;  // src: GUESS (medium) current object
        if (!obj) {
            ++cur;
            continue;
        }
        void* typeId = (((VF*)obj->unk00))[2](obj);  // src: GUESS (low) runtime type id
        obj = (Struct_140203750_obj*)*cur;
        if (typeId == BSTempEffectSimpleDecal_ms_RTTI) {
            if ((!ownerFilter->filterValue || ownerFilter->filterValue == obj->owner) && !obj->isPersistent)
                hit = true;
        } else {
            if (!obj) {
                ++cur;
                continue;
            }
            void* typeId2 = (((VF*)obj->unk00))[2](obj);  // src: GUESS (low) second type id
            obj = (Struct_140203750_obj*)*cur;
            if (typeId2 == BSTempEffectGeometryDecal_ms_RTTI) {
                Opaque_140203750_filterValue* filterValue = (Opaque_140203750_filterValue*)ownerFilter->filterValue;  // src: GUESS (low) filter value
                if (filterValue) {
                    if (obj->hasParent)
                        hit = (filterValue == obj->parent);
                    else
                        hit = (filterValue == 0);
                } else
                    hit = true;
            }
        }
        if (obj) {
            ShadowSceneNode* notifyMgr = g_pMainShadowSceneNode;  // src: GUESS (low) notification manager
            NiNode* payload = (NiNode*)((((VF*)obj->unk00))[0x148 / 8](obj));  // src: GUESS (low) notification payload
            notifyMgr->RemoveObject(payload, true, true);
        }
        if (hit) {
            it = (void***)cur;
            char tmp[0x40];  // src: GUESS (low) scratch buffer for erase helpers
            // sub_140203c80 is BSTArray<RefPtr>::erase; the other path is the alternate remove
            if (useAltRemove)
                cur = (void**)*BSTArray_EraseIterator_03d70(arr, tmp, (void***)&it);
            else
                cur = (void**)*BSTArray_RefPtr_erase_03c80(arr, tmp, (void***)&it);
        } else
            ++cur;
    }
}
