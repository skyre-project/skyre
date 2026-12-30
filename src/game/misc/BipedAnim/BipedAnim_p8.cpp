// BipedAnim: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BipedAnim.h
#include "types/NiRefObject.h"
#include "ref_release.h"
#include "types/NiDefaultAVObjectPalette.h"
#include "types/NiAVObject.h"
#include "types/NiExtraData.h"
#include "types/BipedAnim.h"
#include "types/NiObjectNET.h"
#include "types/NiTimeController.h"
#include "types/NiMultiTargetTransformController.h"
#include "types/NiNode.h"
#include "types/FixedStrings.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14021ce30_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14021ce30_ret {
    unsigned char _pad_0[0xC0];
    void* objectPalette;  // C0  src: GUESS (medium)
};
}

namespace {
// Struct_14021ce30_ctl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021ce30_ctl {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14021ce30_ctl) == 0x10, "Struct_14021ce30_ctl layout");
}

namespace {
// Struct_14021ce30_link: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021ce30_link {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021ce30_link) == 0xC, "Struct_14021ce30_link layout");
}

namespace {
// Struct_14021ce30_parentObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021ce30_parentObj {
    void* unk00;                        // 00
    unsigned char refCount[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* link;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_14021ce30_parentObj) == 0x38, "Struct_14021ce30_parentObj layout");
}

namespace {
// Struct_14021ce30_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021ce30_rtti {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021ce30_rtti) == 0x10, "Struct_14021ce30_rtti layout");
}

namespace {
// Struct_14021ce30_controller: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021ce30_controller {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14021ce30_controller) == 0x8, "Struct_14021ce30_controller layout");
}

namespace {
// Struct_14021ce30_nodeScene: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14021ce30_nodeScene {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14021ce30_nodeScene) == 0x128, "Struct_14021ce30_nodeScene layout");
}
extern "C" char NiAVObject_HasSkinInstanceRecursive(long long* o);  // 14021cd70
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" NiNode* BSUtilities_GetObjectByName(NiAVObject* obj, void* key, bool fallback);  // 140fddac0
extern "C" NiMultiTargetTransformController* NiObjectNET_GetController(char* self, void* x);  // 140eeb7a0
extern "C" NiExtraData* NiObjectNET_GetExtraData(char* self, long long* keyPtr);  // 140eeae90
extern "C" unsigned long long NiObjectNET_AddExtraData_ead40(long long self, long long* node);  // 140eead40
extern "C" void* BipedAnim_AttachSkinnedObject(char* biped, char* container, void* parentNode, int partIndex, char hideFlag, int a6, char* replacement);  // 14021d170
extern "C" char DAT_1433d3c88[];
extern "C" char DAT_14331dd58[];
extern "C" char DAT_14332e2b0[];
namespace {
__forceinline void releaseRef(char* p) {
    refs::Release((NiRefObject*)p);
}
}
extern "C" void BSVisit_TraverseScenegraphObjects_1e7a0(void*, void*);  // 14021e7a0
namespace {
// the handle as the query holds it: a copy of the raw value at 0x2770
struct QueryHandle_14021d9c0 {
    QueryHandle_14021d9c0(unsigned a_raw) : raw(a_raw) {}
    QueryHandle_14021d9c0(const QueryHandle_14021d9c0& a_other) : raw(a_other.raw) {}
    unsigned raw;
};
// the query record: value, a pointer to the object's first slot and the handle, stored in that order
struct QueryRec {
    QueryRec(unsigned a_value, void* a_ptr, QueryHandle_14021d9c0 a_handle) : value(a_value), ptr(a_ptr), handle(a_handle) {}
    unsigned value;
    void* ptr;
    QueryHandle_14021d9c0 handle;
};
}

// sub_14021ce30  name: BipedAnim::ApplySkinnedObjects  // src: LE_MAP (?ApplySkinnedObjects@BipedAnim@@IAEPAVNiAVObject@@PAVNiNode@@W4BIPED_OBJECT@@_N2PAVBSFaceGenModel@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14021ce30: scene-attach helper. a2 is a ref-counted scene object; if its RTTI chain (vcall +0x10, parent link
// at +8) reaches the class DAT_1433d3c88 it is treated as a node (children at +0x118, count u16 +0x122). Records the
// per-slot flag sub_14021cd70(a2) at a1 + 0x78*(a3+1) and, when a1+8 is set and the handle at a1+0x2770 resolves
// (sub_14017ebe0) with the slot flag set, builds the attach parent v (sub_140fddac0 lookup, else the object at
// (a1+8)+0x30 or its +0x30 link, ref-counted), clones/attaches via sub_14021d170 (once per child for nodes), and when
// the result differs from a2 carries over the extra-data / controller links (sub_140eeb7a0/2d0/ae90/ad40). Returns
// the clone (null when the slot flag was clear), or a2 when a1+8 is null or no handle resolved.
NiNode* BipedAnim::ApplySkinnedObjects(NiNode* scene /* src: GUESS (high) */, int slotIndex /* src: GUESS (medium) */, bool useFlag /* src: GUESS (low) */, char flagByte /* src: GUESS (low) */, char* extra /* src: GUESS (low) */) {
    SKD_FN(14021ce30);
    s64 slotIdx = slotIndex;
    NiNode* result = (NiNode*)scene;  // src: GUESS (medium) (returned unless replaced)
    NiAVObject* clone = 0;  // src: GUESS (medium) (attach result) [retyped clone -> NiAVObject: GUESS (confidence: medium), read off the code]
    Struct_14021ce30_nodeScene* nodeScene = 0;  // src: GUESS (medium) (scene kept if it is a node)
    if (scene) {
        char found = 0;  // src: GUESS (high) (RTTI match flag)
        Struct_14021ce30_rtti* rtti = (Struct_14021ce30_rtti*)(char*)scene->GetRTTI();  // src: GUESS (medium) (RTTI walk)
        while (rtti) {
            if ((char*)rtti == BSFadeNode_ms_RTTI) {
                found = 1;
                break;
            }
            rtti = (Struct_14021ce30_rtti*)rtti->next;
        }
        if (found)
            nodeScene = (Struct_14021ce30_nodeScene*)result;
    }
    if (!result)
        return (NiNode*)result;
    long long slot = 0x78 * (slotIdx + 1);
    *(char*)((char*)this + slot) = NiAVObject_HasSkinInstanceRecursive((long long*)result);
    if (!this->root)
        return (NiNode*)result;
    char* handle = 0;  // src: GUESS (medium) (resolved handle)
    BSPointerHandleManagerInterface_GetSmartPointer(&this->actorRef, &handle);
    if (handle) {
        if (*(char*)((char*)this + slot)) {
            char* owned = 0;  // src: GUESS (medium) (ref-counted attach parent to release)
            char* attachParent = 0;  // src: GUESS (medium) (attach parent)
            FixedStrings* key = FixedStrings_GetSingleton();  // src: GUESS (medium) (lookup key from FixedStrings)
            NiNode* found2 = BSUtilities_GetObjectByName(this->root, &key->skinAttachment, true);  // src: GUESS (medium)
            if (found2) {
                _InterlockedIncrement((volatile long*)&found2->_refCount);
                attachParent = owned = (char*)found2;
            } else {
                Struct_14021ce30_parentObj* parentObj = (Struct_14021ce30_parentObj*)(*(char**)&this->root->parent);  // src: GUESS (medium)
                if (parentObj) {
                    _InterlockedIncrement((volatile long*)&parentObj->refCount);
                    attachParent = owned = (char*)parentObj;
                    if (!(long long)((NiObject*)parentObj)->AsFadeNode()) {
                        Struct_14021ce30_link* link = (Struct_14021ce30_link*)parentObj->link;  // src: GUESS (low)
                        if ((char*)parentObj != (char*)link) {
                            if (link)
                                _InterlockedIncrement((volatile long*)&link->refCount);
                            owned = (char*)link;
                            releaseRef((char*)parentObj);
                            attachParent = owned;
                        }
                    }
                }
            }
            if (nodeScene) {
                unsigned i = 0;  // src: GUESS (high) (child index)
                if (nodeScene->childCount) {
                    do {
                        NiNode* child = (NiNode*)((char**)nodeScene->children)[i++];  // src: GUESS (high)
                        clone = (NiAVObject*)BipedAnim_AttachSkinnedObject((char*)this, (char*)child, 0, slotIndex, useFlag, flagByte, extra);
                    } while (i < nodeScene->childCount);
                }
            } else {
                clone = (NiAVObject*)BipedAnim_AttachSkinnedObject((char*)this, (char*)result, attachParent, slotIdx, useFlag, flagByte, extra);
            }
            if ((char*)clone != (char*)result) {
                if (clone) {
                    void** links = (void**)NiObjectNET_GetController((char*)result, NiControllerManager_ms_RTTI);  // src: GUESS (medium) (extra-data links)
                    if (links) {
                        clone->PrependController((NiTimeController*)links);
                        Struct_14021ce30_controller* controller = (Struct_14021ce30_controller*)((Struct_14021ce30_ret*)links)->objectPalette;  // src: GUESS (medium)
                        if (controller)
                            ((void (*)(void*, void*))(*(const NiDefaultAVObjectPalette_vtbl**)controller)->SetScene)(controller, clone);
                    }
                    NiExtraData* extraData = NiObjectNET_GetExtraData((char*)result, (long long*)BSBehaviorGraphExtraData_TagS);  // src: GUESS (low)
                    if (extraData)
                        NiObjectNET_AddExtraData_ead40((long long)clone, (long long*)extraData);
                }
                _InterlockedIncrement((volatile long*)&result->_refCount);
                releaseRef((char*)result);
            }
            if (owned)
                releaseRef(owned);
        }
        result = (NiNode*)(char*)clone;
    }
    if (handle) {
        Struct_14021ce30_ctl* ctl = (Struct_14021ce30_ctl*)(handle + 0x20);  // src: GUESS (medium) (handle control block)
        if (((_InterlockedExchangeAdd((volatile long*)&ctl->refCount, -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)ctl)->DeleteThis();  // class: GUESS (confidence: medium) (read, not recorded)
    }
    return (NiNode*)result;
}

// sub_14021d9c0  name: BipedAnim::AdjustSkinComplexion  // src: LE_MAP (?AdjustSkinComplexion@BipedAnim@@IAEXPAVNiAVObject@@W4BIPED_OBJECT@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14021d9c0 -- build a small query record on the stack {value, &self[0x10], self[0x2770]} and forward it.
// body: MUDCRAB (unmapped/support/NodeVisitor_21d9c0.cpp)
void BipedAnim::AdjustSkinComplexion(NiNode* dst, unsigned v /* src: GUESS (medium) */) {
    SKD_FN(14021d9c0);
    // the handle at 0x2770 supplies the count; the state is the object block at 0x10
    QueryRec query(v, &this->objects[0], this->actorRef);  // src: GUESS (medium)
    BSVisit_TraverseScenegraphObjects_1e7a0(dst, &query);
}
