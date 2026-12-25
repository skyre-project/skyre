// ModelLoader__BoundObjectInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ModelLoader__BoundObjectInfo.h
#include "types/ModelLoader__BoundObjectInfo.h"
#include "types/TESObject.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
namespace {
}
extern "C" long long GetModelForBoundObject(TESBoundObject*, TESObjectREFR*);  // 14019ce40
extern "C" unsigned char TESObjectREFR_GetVisibleDistant(TESObjectREFR*);  // 1402e49c0
extern "C" long long TES_GetLODMult(void*);  // 1401aa120

// sub_140195780  name: ModelLoader::BoundObjectInfo::BoundObjectInfo  // src: FO4_PDB (order: between 1401952c0 and 140196070; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 155, here 133)
// sub_140195780 -- build a {handle, kind} result: handle = sub_14019ce40(a, obj); kind = 6 when obj reports the special state
// (sub_1402e49c0) or its owner (+0x40) answers slot +0x210, otherwise sub_1401aa120(a).
void* ModelLoader__BoundObjectInfo::BoundObjectInfo(TESBoundObject* a /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (medium) */) {
    SKD_FN(140195780);
    ModelLoader__BoundObjectInfo* out /* src: GUESS (medium) */ = this;
    out->TESModel = GetModelForBoundObject(a, obj);
    if (obj != 0) {
        if (TESObjectREFR_GetVisibleDistant(obj)) goto six;
        {
            // owner pointer lives in the data block at +0x40
            long long* o = *(long long**)&obj->data;  // src: GUESS (low)
            if (o != 0) {
                if (((TESObject*)o)->IsMarker()) goto six;
            }
        }
    }
    out->LODFadeMult = TES_GetLODMult(a);
    return out;
six:
    out->LODFadeMult = 6;
    return out;
}
