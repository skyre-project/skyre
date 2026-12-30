// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
// Part 21: methods whose helper headers / declarations cannot share a translation unit with TESObjectREFR.cpp.
#include "types/bhkCollisionFilter.h"
#include "types/NiRefObject.h"
#include "types/bhkBlendCollisionObject.h"
#include "types/hkpWorldObject.h"
#include "types/Struct_1405cc430.h"
#include "types/bhkWorldObject.h"
#include "types/bhkNiCollisionObject.h"
#include "types/NiCollisionObject.h"
#include "types/NiStream.h"
#include "types/NiAVObject.h"
#include "types/NiObject.h"
#include <windows.h>
#include "types/NiNode.h"
#include <intrin.h>
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "types/TESBoundObject.h"
#include "types/CollisionUpdateRequest.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
namespace {
// Struct_1402e9000_baseForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e9000_baseForm {
    unsigned char _pad_0[0xEC];
    unsigned int lightFlags;  // EC  src: GUESS (medium)
};
}
extern "C" char DAT_14207bc80;
extern "C" char DAT_14207bc68;
extern "C" bool TESContainer_ContainerCanHoldType(char type);
extern "C" void* TESObjectREFR_FindReferenceFor3D(void* node);
namespace {
struct RefRel {
    char* held;  // src: GUESS (medium) (ref pointer released on scope exit)
    ~RefRel() {
        if (held) {
            if (((_InterlockedExchangeAdd((volatile long*)&((TESObjectREFR*)held)->_refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)held)))->DeleteThis();
        }
    }
};
}

// sub_1402e9000  name: TESObjectREFR::FilteredAddObject  // src: FO4_PDB (order: between 1402e8f80 and 1402e9340; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 284, here 285)
// static
int TESObjectREFR::FilteredAddObject(NiCollisionObject* self, CollisionUpdateRequest* ctx /* src: GUESS (low) (byte +8 cleared on result) */) {
    SKD_FN(1402e9000);
    char needFallback = 1;  // src: GUESS (medium) (cleared when ref flags allow the fallback to be skipped)
    char ret = 0;  // src: GUESS (low)
    if (bPreventHavokAddAll_HAVOK) {
        NiAVObject* node = self->sceneObject;  // src: GUESS (high) (sceneObject flags updated directly)
        node->flags = (node->flags & 0xfffffff9) | 0x10;
        ctx->flags = 0;
        return 0;
    }
    if (!bPreventHavokAddClutter_HAVOK || !self)
        goto L16;
    {
        NiAVObject* sceneNode = self->sceneObject;  // src: GUESS (high) (passed to FindReferenceFor3D and updated)
        TESObjectREFR* refr = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D(sceneNode);  // src: GUESS (medium) (ref found from 3D node)
        RefRel refGuard;  // src: GUESS (medium) (RAII release of refr's refcount)
        refGuard.held = (char*)refr;
        if (refr) {
            _InterlockedIncrement((volatile long*)&refr->_refCount);
            TESBoundObject* baseForm = refr->data.objectReference;  // src: GUESS (medium) (base form of the ref, type byte at +0x1A)
            if (baseForm) {
                if (TESContainer_ContainerCanHoldType(baseForm->formType)) {
                    needFallback = 0;
                    baseForm = refr->data.objectReference;
                    if ((char)baseForm->formType == 0x1f && baseForm && !((((Struct_1402e9000_baseForm*)baseForm)->lightFlags >> 1) & 1)) {
                        needFallback = 1;
                    } else {
                        sceneNode->flags = (sceneNode->flags & 0xfffffff9) | 0x10;
                        ctx->flags = 0;
                    }
                }
            }
        }
    }
    if (needFallback)
    L16:
        self->ProcessUpdateRequest((char*)ctx);
    return ret;  // src: GUESS (low)
}
