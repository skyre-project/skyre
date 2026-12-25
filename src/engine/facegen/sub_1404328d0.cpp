// name: ApplyFaceGenMorphWeight  // src: GUESS (confidence: low) (gates on weight>=0, finds keyed extra data, applies to dynamic trishape, then finishes via sub_14043)
// sub_1404328d0: float-gated lookup of a keyed record, guarded scratch buffer, virtual +0x60 dispatch, then sub_140438850 finish.
#include "types/BSFaceGenMorphDataHead.h"
#include "types/NiExtraData.h"
#include "types/BSDynamicTriShape.h"
#include "types/NiObject.h"
#include <windows.h>
#include "global_names.h"  // global names
struct BSDynamicTriShape;
struct BSFaceGenMorphDataHead;
struct NiExtraData;
struct NiObject;
struct NiObjectNET;
struct NiPoint3;

// Opaque_1404328d0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404328d0_unused;

extern "C" char* GetFaceGenMorphExtraData(NiObject* self);  // 14043b330
extern "C" void* BSFaceGenMorphDataHair_ApplyMorph(BSFaceGenMorphDataHead* a, void* b, float c);  // 140438850
extern "C" NiPoint3* BSFaceGenBaseMorphExtraData_AccessBaseVerts(void*, void*);  // 140438cd0
extern "C" char* CompactingStore_Accessor_ctor_e4800(void* a);  // 140ce4800
extern "C" void* CompactingStore_Accessor_dtor(void* slot);  // 140ce48c0
extern "C" NiExtraData* NiObjectNET_GetExtraData(NiObjectNET* self, void* keyPtr);  // 140eeae90
extern "C" void BSDynamicTriShape_UpdateDynamicPositions(BSDynamicTriShape* s, void* p2, char flag);  // 140efd7c0
extern "C" char DAT_1431e76a8[];

namespace {
struct Guard8 {
    char buf[24];  // src: GUESS (high) scratch storage passed to sub_140438cd0
    Guard8() { CompactingStore_Accessor_ctor_e4800(buf); }
    ~Guard8() { CompactingStore_Accessor_dtor(buf); }
};
}

extern "C" void sub_1404328d0(Opaque_1404328d0_unused* unused /* src: GUESS (low) */, NiObject* self /* src: GUESS (high) */, float weight /* src: GUESS (medium) */) {
    if (self) {
        if (weight >= 0.0f) {
            BSFaceGenMorphDataHead* state = (BSFaceGenMorphDataHead*)GetFaceGenMorphExtraData(self);  // src: GUESS (medium)
            if (state) {
                NiExtraData* record = NiObjectNET_GetExtraData((NiObjectNET*)self, BSFaceGenBaseMorphExtraData_sTag);  // src: GUESS (medium)
                if (record) {
                    Guard8 g;  // src: GUESS (high) scratch buffer, released by the destructor
                    char* keyResult = (char*)((unsigned long long (*)(char*, char*))BSFaceGenBaseMorphExtraData_AccessBaseVerts)((char*)record, g.buf);  // src: GUESS (low)
                    BSDynamicTriShape* triShape = self->AsDynamicTriShape();  // src: GUESS (medium)
                    if (triShape)
                        BSDynamicTriShape_UpdateDynamicPositions(triShape, keyResult, 0);
                }
                BSFaceGenMorphDataHair_ApplyMorph(state, self, weight);
            }
        }
    }
}
