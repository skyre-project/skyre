// BSFaceGenUtils: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenUtils.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSFaceGenUtils.cpp.
#include "types/BSFaceGenUtils.h"
#include "types/BSFaceGenModelExtraData.h"
#include "types/BSFaceGenMorphDataHead.h"
#include "types/NiObjectNET.h"
#include "types/BSDynamicTriShape.h"
#include "mem_tag_smart_ptr_rwlock.h"
#include "global_names.h"  // global names
struct NiExtraData;
struct NiObjectNET;
extern "C" char DAT_1431e7650[];
extern "C" NiExtraData* NiObjectNET_GetExtraData(NiObjectNET*, void*);  // 140eeae90
extern "C" void sub_1404351a0(long long, void*);
namespace {
struct SPr {
    char* p;
    ~SPr() {
        if (p) RelRef8(p);
    }
};
}
struct BSFaceGenMorphDataHead;
// Opaque_14043b2e0_typeToken: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14043b2e0_typeToken;
extern "C" void* DAT_1431e7688;
extern "C" BSFaceGenMorphDataHead* BSFaceGenUtils_GetFaceGenMorphData(void*);  // 14043b260

// sub_14043b260  name: BSFaceGenUtils::GetFaceGenMorphData  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSFaceGenUtils::GetFaceGenMorphData: gives the morph data out of the extra data of a face's shape, null without it; the morphing asks each shape for it)
// sub_14043b260 -- cast obj via sub_140eeae90, fetch the ref-counted object at (cast)+0x18 through sub_1404351a0, return it (ref dropped on scope exit)
// static
BSFaceGenMorphDataHead* BSFaceGenUtils::GetFaceGenMorphData(BSDynamicTriShape* self) {
    SKD_FN(14043b260);
    BSFaceGenModelExtraData* casted = 0;  // src: GUESS (medium)
    if (self != 0) casted = (BSFaceGenModelExtraData*)NiObjectNET_GetExtraData((NiObjectNET*)self, BSTScatterTableKernel_QTerminatorAddr_deadbeef_23);
    SPr holder;  // src: GUESS (medium)
    holder.p = 0;
    if (casted != 0 && casted->m_model != nullptr) sub_1404351a0((long long)casted->m_model, &holder.p);
    return (BSFaceGenMorphDataHead*)(holder.p);
}

// sub_14043b2e0  name: BSFaceGenUtils::GetFaceGenMorphDataHead  // src: LE_MAP (?GetFaceGenMorphDataHead@BSFaceGenUtils@@YAPAVBSFaceGenMorphDataHead@@PAVNiTriBasedGeom@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.8, 3.1 above the next one)
// sub_14043b2e0 -- fetch the current object (sub_14043b260, NiObjectNET::GetExtraDataRefObject); return it only when its virtual +0x10 yields the expected
// type token DAT_1431e7688, else null.
// static
BSFaceGenMorphDataHead* BSFaceGenUtils::GetFaceGenMorphDataHead(BSDynamicTriShape* self /* src: GUESS (medium) */) {
    SKD_FN(14043b2e0);
    BSFaceGenMorphDataHead* current = BSFaceGenUtils_GetFaceGenMorphData(self);  // src: GUESS (medium) (object fetched via sub_14043b260)
    if (current == 0) return nullptr;
    Opaque_14043b2e0_typeToken* typeToken = (Opaque_14043b2e0_typeToken*)((void* (*)(void*))(*(BSFaceGenMorphDataHead_vtbl**)current)->vf2)(current);  // src: GUESS (medium) (value returned by vtbl +0x10)
    BSFaceGenMorphDataHead* result = 0;  // src: GUESS (high) (null unless the type check passes)
    if (typeToken == (void*)&g_BSFaceGenUtils_GetFaceGenMorphDataHead_data) result = current;
    return result;
}
