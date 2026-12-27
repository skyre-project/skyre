// name: SetGlobalObjectScale  // src: GUESS (confidence: low) (writes float at +0x74 of a global object, calls NiAVObject::Update, then sets a child's flag bits an)
#include "types/NiNode.h"
#include "types/BSFadeNode.h"
#include "global_names.h"  // global names
struct NiAVObject;
struct NiUpdateData;

namespace {
// Struct_1409a0970_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409a0970_obj_2 {
    unsigned char _pad_0[0x6C];
    unsigned char unk6C[0x4];  // 6C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409a0970_obj_2) == 0x70, "Struct_1409a0970_obj_2 layout");
}

extern "C" BSFadeNode* DAT_143258d40;
extern "C" NiNode* DAT_143203530;
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);  // 140ee0930

// Sets the float field at +0x74 on the global object, runs the vtable-driven refresh, and flags the subobject at +0xF4/+0x130.
extern "C" void* sub_1409a0970(float value /* src: GUESS (medium) */) {
    BSFadeNode* obj = (BSFadeNode*)g_pBSFadeNode;  // src: GUESS (medium)
    if (obj) {
        obj->local.translate.z = value;
        *(long long*)((Struct_1409a0970_obj_2*)obj)->unk6C = 0;
        BGSTerrainManager_spLODRoot->AttachChild(g_pBSFadeNode, true);
        struct Out {
            float f;
            int i;
        } out;  // src: GUESS (low)
        out.i = 0;
        out.f = 0.0f;
        NiAVObject_Update(g_pBSFadeNode, (NiUpdateData*)&out);
        obj = (BSFadeNode*)g_pBSFadeNode->AsFadeNode();
        if (obj) {
            // Child object returned by the vtable call; flag it and set its default value.
            obj = (BSFadeNode*)g_pBSFadeNode->AsFadeNode();
            obj->flags |= 0x4000u;
            (*(unsigned int*)&obj->currentFade) = 0x3F800000u;
        }
    }
    return obj;  // src: GUESS (low)
}
