// BGSAttachTechniques: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAttachTechniques.h
#include "types/BGSAttachTechniques.h"
#include "types/NiNode.h"
#include "types/BSFadeNode.h"
#include "types/BSAttachTechniques__AttachTechniqueInput.h"
#include "mem_tag_rwlock_pair_guards.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401f6170_attachedObj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401f6170_attachedObj {
    unsigned char _pad_0[0x30];
    long long parent;  // 30  src: GUESS (medium)
};
}
struct RefAttachTechniqueInput;
namespace {
// Struct_1401f6170_attachedInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f6170_attachedInfo {
    unsigned char _pad_0[0x124];
    short childCount;  // 124  src: GUESS (low)
    unsigned char _pad_126[0x2];
};
static_assert(sizeof(Struct_1401f6170_attachedInfo) == 0x128, "Struct_1401f6170_attachedInfo layout");
}
// the thread's current memory tag; the variable sits at TLS offset 0x768
extern "C" __declspec(thread) unsigned int tls_memContext;
namespace {
// sets the thread's memory tag for a scope and restores the saved tag on exit
struct TagScope1401f6170 {
    unsigned int savedTag;
    explicit TagScope1401f6170(unsigned int tag) : savedTag(tls_memContext) { tls_memContext = tag; }
    ~TagScope1401f6170() { tls_memContext = savedTag; }
};
}
typedef long long (*VFq)(void*);
typedef void (*VFx)(void*, void*, int);
extern "C" bool BGSAttachTechniquesUtil_ProcessAttachTechniques(RefAttachTechniqueInput*, void*) throw(...);
extern "C" BSFadeNode* BSFadeNode_FindParentFadeNode(void*);
extern "C" void BSShaderProperty_SetFadeNodeRecurse(void*, BSFadeNode*);
extern "C" char vtbl_1417fc950[];
struct Fn23 {
    void* vt;
};
struct NiAVObject;
struct ShadowSceneNode;
extern "C" void ShadowSceneNode_RemoveObject(ShadowSceneNode*, NiAVObject*, bool, bool);
extern "C" char vtbl_1417fc968[];
extern "C" void* DAT_1420d68b0;
namespace {
struct Functor {
    void* vt;
    Functor() { vt = vtbl_1417fc968; }
    ~Functor() { vt = 0; }
};
}
static __forceinline void Notify(void* p, bool v) { ShadowSceneNode_RemoveObject((ShadowSceneNode*)g_pMainShadowSceneNode, (NiAVObject*)p, v, true); }

// sub_1401f6170  name: BGSAttachTechniques::AttachItem  // src: LE_MAP (?AttachItem@BGSAttachTechniques@@SA_NAAURefAttachTechniqueInput@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
// body: MUDCRAB (unmapped/support/RefAttachTechniqueInput_1f6170.cpp)
unsigned char BGSAttachTechniques::AttachItem(BSAttachTechniques__AttachTechniqueInput* self) {
    SKD_FN(1401f6170);
    if (self->attachedArt != nullptr) {
        TagScope1401f6170 tag(0x5f);
        Fn23 fn;  // src: GUESS (low) scope object with a vtable override
        fn.vt = vtbl_1417fc950;
        BGSAttachTechniquesUtil_ProcessAttachTechniques((RefAttachTechniqueInput*)self, &fn);
        long long* attachedObj = (long long*)self->attachedArt;  // src: GUESS (medium) attachedArt as raw object
        if (((Struct_1401f6170_attachedObj*)attachedObj)->parent == 0) {
            Struct_1401f6170_attachedInfo* attachedInfo = (Struct_1401f6170_attachedInfo*)(long long)((NiObject*)attachedObj)->AsNode();  // src: GUESS (low) info returned by slot 3
            if (attachedInfo->childCount != 0) {
                long long* root = (long long*)self->current3DRoot;  // src: GUESS (medium) current 3D root
                if (root != 0) {
                    ((void (*)(void*, void*, bool))(*(const NiNode_vtbl**)root)->AttachChild)(root, self->attachedArt, true);  // class: RECORDED (receiver seen in the original game)
                    BSFadeNode* attachTarget = BSFadeNode_FindParentFadeNode(self->current3DRoot);  // src: GUESS (low) lookup result for attach
                    if (attachTarget != 0) BSShaderProperty_SetFadeNodeRecurse(self->attachedArt, attachTarget);
                }
            }
        }
    }
    return 1;
}

// sub_1401f6240  name: BGSAttachTechniques::DetachItem  // src: LE_MAP (?DetachItem@BGSAttachTechniques@@SA_NAAURefAttachTechniqueInput@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401f6240 -- DetachTechniques functor run: invoke helper with local functor, notify, release
// static
char BGSAttachTechniques::DetachItem(BSAttachTechniques__AttachTechniqueInput* self) {
    SKD_FN(1401f6240);
    Functor f;
    BGSAttachTechniquesUtil_ProcessAttachTechniques((RefAttachTechniqueInput*)self, &f);
    NiNode* root = self->current3DRoot;  // src: GUESS (medium)
    if (root && self->attachedArt && self->attachedArt->parent) {
        root->DetachChild2((NiAVObject*)self->attachedArt);  // retail rdx = the child (DetachChild)
    }
    Notify(self->attachedArt, true);
    return 1;
}
