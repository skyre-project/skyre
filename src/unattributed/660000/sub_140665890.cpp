// name: NiNode::IsPhysicsSimulationActive  // src: GUESS (confidence: low) (reads self->collisionObject, scans a list, then tests the hkpEntity simulation-island active flag)
// sub_140665890: vtable/fallback lookup, list scan against DAT_143337678, then flag test; returns 1 or 0.
#include "types/bhkRefObject.h"
#include "types/bhkNiCollisionObject.h"
#include "types/BSXFlags.h"
#include "types/NiExtraData.h"
#include "types/NiAVObject.h"
#include "types/NiObject.h"
#include "types/hkpEntity.h"
#include "types/NiCollisionObject.h"
#include "types/NiNode.h"
#include <windows.h>
#include "global_names.h"  // global names
struct BSXFlags;
struct NiNode;

namespace {
struct Struct_140665890_node;
}

// Opaque_140665890_outObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140665890_outObj;

namespace {
// Struct_140665890_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140665890_node {
    unsigned char _pad_0[0x8];
    Struct_140665890_node* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140665890_node) == 0x10, "Struct_140665890_node layout");
}

extern "C" BSXFlags* NiObjectNET_GetTypedExtraData(NiNode* p);  // 140fd2f90
extern "C" unsigned char* hkpEntity_isActive(hkpEntity* p, void* out);  // 140b4b240
extern "C" char DAT_143337678[];

extern "C" unsigned int sub_140665890(NiNode* self) {
    unsigned int result = 0;  // src: GUESS (high) returned 0 on every fallthrough path
    void* target = 0;  // src: GUESS (medium) collision-derived object found by the lookup
    Opaque_140665890_outObj* outObj;  // src: GUESS (low) out-parameter of sub_140665ae0
    NiCollisionObject* collisionObj = self->collisionObject;  // src: GUESS (medium)
    if (collisionObj && (target = collisionObj->AsBhkNiCollisionObject()) != 0) {
    } else {
        BSXFlags* owner = NiObjectNET_GetTypedExtraData(self);  // src: COMMONLIB (sub_140fd2f90 returns it only when its NiRTTI is BSXFlags') flags at +0x18 gate the search
        if (owner && (*(unsigned char*)&owner->value & 2) != 0) {
            NiAVObject* firstChild;  // src: GUESS (medium) first entry of self->children
            if (self->children.freeIdx)
                firstChild = (NiAVObject*)*(void**)self->children.data;
            else
                firstChild = 0;
            outObj = 0;
            firstChild->FindCollisionObject((void**)&outObj);
            target = outObj;
        }
    }
    if (target) {
        NiObject* list = (NiObject*)((bhkNiCollisionObject*)target)->body;  // src: GUESS (medium) list of entries to scan
        if (list) {
            Struct_140665890_node* node = (Struct_140665890_node*)list->GetRTTI();  // src: GUESS (low) first list node
            char hit;  // src: GUESS (medium) set when DAT_143337678 is found in the list
            if (node) {
                while ((char*)node != bhkRigidBody_ms_RTTI) {
                    node = node->next;
                    if (!node)
                        goto L13;
                }
                hit = 1;
            } else {
            L13:
                hit = 0;
            }
            NiObject* match = 0;  // src: GUESS (medium) list object kept when the scan hit
            if (hit)
                match = list;
            if (match) {
                hkpEntity* entry = (hkpEntity*)*(void**)&((bhkRefObject*)match)->referencedObject;  // src: GUESS (low) entry tested by the final flag check
                if (entry) {
                    if (*(char*)hkpEntity_isActive(entry, &outObj))
                        return 1;
                }
            }
        }
    }
    return result;
}
