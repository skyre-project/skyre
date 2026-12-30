// name: ReadSceneFormRef  // src: GUESS (confidence: low) (reads a key via ReadTag3, resolves it with TESForm::LookupByID, dynamic-casts the result to BGSScene)
// Calls sub_140637ab0 for a key, resolves it via sub_1401e5860, dynamic-casts to BGSScene, stores into *outScene.
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_14017a540_outScene: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017a540_outScene {
    void* scene;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017a540_outScene) == 0x8, "Struct_14017a540_outScene layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de3f8[];

extern "C" bool sub_14017a540(BGSLoadGameBuffer* name /* src: GUESS (low) */, Struct_14017a540_outScene* outScene /* src: GUESS (medium) */) {
    int key = 0;  // src: GUESS (medium)
    bool ok = name->ReadTag3(&key);  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID(key);  // src: GUESS (medium)
    outScene->scene = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSScene_TypeDescriptor, 0);
    return ok;  // src: GUESS (low)
}
