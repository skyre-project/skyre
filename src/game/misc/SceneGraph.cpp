// SceneGraph: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SceneGraph.h
#include "types/Sky.h"
#include "types/TES.h"
#include "types/SceneGraph.h"
#include "types/BSSceneGraph.h"
#include <new>
#include "types/TESObjectCELL.h"
#include <string.h>
#include "types/TESWorldSpace.h"
#include "global_names.h"  // global names

namespace {
// Struct_140665740_child: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140665740_child {
    unsigned char _pad_0[0x10];
    unsigned long long rootNode;  // 10  src: GUESS (low) (field of BGSTerrainManager)
};
}
struct BGSTerrainManager;
struct BSSceneGraph;
struct NiCamera;
struct TES;
struct TESWorldSpace;
extern "C" BSSceneGraph* BSSceneGraph_ctor(BSSceneGraph* self, const char* namePrefix, bool a3, void* cameraRef);  // 140ff46b0
extern "C" void BSShaderUtil_SetCameraFOV(BSSceneGraph* self, float f, char flag, NiCamera* obj, char b);  // 141516f90
extern "C" void dtor_140ff47e0(void*);
extern "C" char vtbl_141914b00[];
extern "C" float DAT_1420d6b88;
namespace {
struct Base {
    __forceinline Base(const char* name /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */, volatile int* lock /* src: GUESS (low) */) {
        BSSceneGraph_ctor((BSSceneGraph*)this, name, flag, (void*)lock);
    }
    __forceinline ~Base() {
        dtor_140ff47e0(this);
    }
};

struct SceneGraphObj : Base {
    __forceinline SceneGraphObj(const char* name /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */, volatile int* lock /* src: GUESS (low) */)
        : Base(name, flag, lock) {
        *(void**)this = vtbl_141914b00;
        *(long long*)&((SceneGraph*)this)->customNearDistance = 0;
        *(short*)&((SceneGraph*)this)->useCustomNear = 0;
        BSShaderUtil_SetCameraFOV((BSSceneGraph*)this, fDefaultFOV_Display, 1, 0, 0);
    }
};
}
extern "C" TESWorldSpace* TES_GetWorldSpace(TES* a);  // 1401a2610
extern "C" BGSTerrainManager* TESWorldSpace_GetTerrainManager(TESWorldSpace* a);  // 14030db20
extern "C" float TESObjectCELL_GetDataClipDist(TESObjectCELL* a);  // 1402bc4d0
extern "C" TES* DAT_1432303b8;
extern "C" float DAT_1420cf980;
extern "C" float DAT_141a70458;
extern "C" float DAT_141914d08;
extern "C" float DAT_1420cf968;
extern "C" float DAT_1420cf998;
extern "C" char DAT_141914b00[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" float BSSceneGraph_GetNearDistance();

// sub_140665640  name: SceneGraph::SceneGraph  // src: LE_MAP (??0SceneGraph@@QAE@PAD_NPAVNiCamera@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// SceneGraph ctor: forwards 4 args to base ctor sub_140ff46b0, sets vtable and fields at +0x140/+0x148, calls sub_141516f90.
SceneGraph* SceneGraph::Construct(const char* name /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */, volatile int* lock /* src: GUESS (low) */) {
    SKD_FN(140665640);
    __assume(this != 0);
    new ((char*)this) SceneGraphObj(name, flag, lock);
    return this;  // src: GUESS (low)
}

// sub_140665740  name: SceneGraph::GetFarDistance  // src: COMMONLIB (vtable slot 0x3e: float GetFarDistance() override)
// sub_140665740: float getter, cached field / 0x46A00000 fallback / clamped by sub_1402bc4d0 and lerped unless fallback flag set
float SceneGraph::GetFarDistance() {
    SKD_FN(140665740);
    if (this->useCustomFar)
        return this->customFarDistance;
    if (this->menuSceneGraph)
        return kFloat_20480;

    TES* sceneRoot = g_tes;  // src: GUESS (medium) global scene root
    float farDist;  // src: GUESS (medium) far distance candidate
    char usedFallback;  // src: GUESS (medium) 0 = empty-list constant path (lerp applied), 1 = other path (no lerp)
    bool isEmpty = false;  // src: GUESS (low) child list is empty
    if (sceneRoot && TES_GetWorldSpace(sceneRoot)) {
        TESWorldSpace* child = TES_GetWorldSpace(g_tes);  // src: GUESS (low)
        if (!((Struct_140665740_child*)(TESWorldSpace_GetTerrainManager(child)))->rootNode)
            isEmpty = true;
    }
    if (isEmpty) {
        farDist = fNoLODFarDistanceMax_Display;
        usedFallback = 0;
    } else {
        farDist = BSSceneGraph_fLODFarDistance;
        usedFallback = 1;
    }
    sceneRoot = g_tes;
    if (sceneRoot) {
        TESObjectCELL* rootNode = sceneRoot->interiorCell;  // src: GUESS (low)
        if (rootNode && (sceneRoot->sky->mode) == 1) {
            float sceneDist = TESObjectCELL_GetDataClipDist(rootNode);  // src: GUESS (low)
            if (sceneDist > 0.0f) {
                float clampedDist = sceneDist < farDist ? sceneDist : farDist;  // src: GUESS (low)
                farDist = clampedDist;
            }
        }
    }
    if (!usedFallback)
        farDist = (farDist - fNoLODFarDistanceMin_Display) * fNoLODFarDistancePct_Display + fNoLODFarDistanceMin_Display;
    return farDist;  // src: GUESS (low)
}

// sub_140665840  name: SceneGraph::~SceneGraph  // src: COMMONLIB (vtable slot 0x0: ~SceneGraph() override)
// sub_140665840: SceneGraph scalar deleting destructor (vtable store, base dtor, conditional delete of 0x150 bytes).
SceneGraph* SceneGraph::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140665840);
    *((void**)this) = SceneGraph_vftable;
    this->Destruct();
    // bit 0 of flags requests freeing the 0x150-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x150);
    return this;  // src: GUESS (low)
}

// sub_1406656e0  name: SceneGraph::RestoreDefaultNearDistance  // src: FO4_PDB (order: between 140665640 and 140665720; same size, bytes nearly identical, several like it, taken in order, 2 direct neighbours paired; FO4 size 8, here 8)
void SceneGraph::RestoreDefaultNearDistance() {
    SKD_FN(1406656e0);
    this->useCustomNear = false;
}

// sub_140665710  name: SceneGraph::RestoreDefaultFarDistance  // src: FO4_PDB (order: between 140665640 and 140665720; same size, bytes nearly identical, several like it, taken in order, 2 direct neighbours paired; FO4 size 8, here 8)
void SceneGraph::RestoreDefaultFarDistance() {
    SKD_FN(140665710);
    this->useCustomFar = false;
}

// sub_140665720  name: SceneGraph::GetNearDistance  // src: COMMONLIB (vtable slot 0x3f: float GetNearDistance() override)
// sub_140665720: a float setting with a local override -- when the flag at +0x148 is set, the value at +0x140,
// otherwise the global value from sub_140ff4bb0.
float SceneGraph::GetNearDistance() {
    SKD_FN(140665720);
    if (*(unsigned char*)&this->useCustomNear)
        return this->customNearDistance;
    return BSSceneGraph_GetNearDistance();
}
