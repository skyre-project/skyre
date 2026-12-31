// name: QueuedCharacter::AttachHeadParts  // src: LE_MAP (?AttachHeadParts@QueuedCharacter@@QAEXXZ, matched by call graph: the one unmatched callee of a matched caller)
// sub_140198c30 -- post-load hooks for a queued ref: if a skeleton attach point is set
// (self+0x2e0), bind the ref's 3D into it (sub_1403c3cb0, TLS alloc-tag 0x51) and copy a shader
// flag; notify the havok world (self+0x2e8); for a '>'-type ref that is not yet animating, start
// its default idle (vfunc[0x378] + sub_1414e81f0). Releases the resolved ref.
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/QueuedHead.h"
#include "types/BSFaceGenNiNode.h"
#include "types/QueuedActor.h"
#include "types/TESActorBase.h"
#include "mem_tag_ref_assign_new_base.h"
#include "types/Actor.h"
struct BSFadeNode;
struct TESNPC;
struct TESObjectREFR;

// Opaque_140198c30_resolveArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140198c30_resolveArg3;

// Opaque_140198c30_resolveArg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140198c30_resolveArg4;

// Opaque_140198c30_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140198c30_unused2;

extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void*, void*, void*);  // 14017ed00
extern "C" void TESNPC_AttachHead(TESNPC*, void*, void*);  // 1403c3cb0
extern "C" void BSShaderProperty_SetFadeNodeRecurse(void*, BSFadeNode*);  // 1414e7f80
extern "C" void Actor_CallCurrentProcess_96ba0(void*, void*);  // 140696ba0
extern "C" void QueuedHelmet_PostProcess_92880(void* obj);  // 140192880
extern "C" bool TESObjectREFR_GetEditorDead(TESObjectREFR*);  // 1402e3c90
extern "C" void BSShaderProperty_SetFlagRecurse(long long, int, int, unsigned);  // 1414e81f0

extern "C" void sub_140198c30(QueuedActor* self /* src: GUESS (medium) */, Opaque_140198c30_unused2* unused2 /* src: GUESS (low) */, Opaque_140198c30_resolveArg3* resolveArg3 /* src: GUESS (low) */, Opaque_140198c30_resolveArg4* resolveArg4 /* src: GUESS (low) */) {
    unsigned handle[2];  // src: GUESS (medium)
    handle[0] = self->refHandle;
    TESObjectREFR* ref = 0;  // src: GUESS (medium) resolved ref, released at end
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &ref, resolveArg3, resolveArg4);

    if (ref != 0) {
        QueuedHead* attach = (QueuedHead*)*(long long*)&self->queuedHead;  // src: GUESS (medium) skeleton attach point
        if (attach != 0) {
            AutoMemContext ts(MC_FG_SYSTEM);  // src: GUESS (low) alloc tag scope
            TESActorBase* node = (TESActorBase*)ref->data.objectReference;  // src: GUESS (medium) ref's 3D node
            TESNPC_AttachHead((TESNPC*)node, ref, &attach->faceGenNiNode);
            long long h = (long long)ref->Get3D1(false);  // src: GUESS (low)
            BSShaderProperty_SetFadeNodeRecurse(attach->faceGenNiNode, (BSFadeNode*)h);
            BSFaceGenNiNode* z = attach->faceGenNiNode;  // src: GUESS (medium)
            if (z != 0) {
                char buf[8];  // src: GUESS (low) scratch for sub_140687400
                unsigned* pp = ((Actor*)ref)->GetActorHandle((unsigned*)buf);  // src: GUESS (low)
                z->refHandle = *pp;
            }
            if (((node->actorData.actorBaseFlags >> 5) & 1) == 0)  // not yet animating
                Actor_CallCurrentProcess_96ba0(ref, &attach->faceGenGeomEntry);
        }

        if (self->queuedHelmet != nullptr)  // havok world notify
            QueuedHelmet_PostProcess_92880(self->queuedHelmet);  // retail 0x140198d26: rcx = self+0x2e8

        long long* ch = ((char)ref->formType == '>') ? (long long*)ref : 0;  // src: GUESS (medium) '>'-type ref
        if (ch != 0 && TESObjectREFR_GetEditorDead((TESObjectREFR*)ch) == 0) {
            long long h = (long long)((TESObjectREFR*)ch)->Get3D1(false);  // src: GUESS (low)
            BSShaderProperty_SetFlagRecurse(h, 0x28, 1, 0);  // start default idle
        }
    }

    if (ref != 0) {
        long prev = _InterlockedExchangeAdd((long*)&ref->_refCount, -1);  // src: GUESS (medium) refcount release
        if (((prev - 1) & 0x3ff) == 0) {
            long long base = (long long)&static_cast<BSHandleRefObject&>(*ref);  // src: GUESS (low)
            ((NiRefObject*)base)->DeleteThis();
        }
    }
}
