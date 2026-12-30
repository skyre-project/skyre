// hkxScene: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkxScene.h
#include "types/hkMemoryAllocator.h"
#include "types/hkxScene.h"
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
struct RefObj;

struct hkRefArray {
    RefObj** data;
    int size;
    int capacityAndFlags;
};
}
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj);
extern "C" long long hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);
extern "C" void hkStringPtr_dtor(void* self, unsigned int a2, long long a3);
extern "C" char vtbl_141a15ca8[];
extern "C" char vtbl_141820b98[];
extern "C" void* DAT_1420bce08;
namespace {
__forceinline void DestroyRefArray(hkRefArray* arr) {
    RefObj** data = arr->data;
    for (int64_t i = arr->size - 1; i >= 0; --i) {
        RefObj* p = data[i];
        if (p)
            hkReferencedObject_RemoveReference((hkReferencedObject*)p);
        data[i] = 0;
    }
    int cap = arr->capacityAndFlags;
    arr->size = 0;
    if (cap >= 0) {
        ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree(arr->data, (unsigned int)((cap & 0x3fffffff) << 3));
    }
    arr->data = 0;
    arr->capacityAndFlags = 0x80000000u;
}
}

// sub_140ca48d0  name: hkxScene::~hkxScene  // src: LE_MAP (??1hkxScene@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkxScene)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140ca48d0: hkxScene::~hkxScene
void hkxScene::Destruct_140ca48d0() {
    SKD_FN(140ca48d0);
    *(void**)this = vtbl_141a15ca8;

    DestroyRefArray((hkRefArray*)&this->skinBindings);
    DestroyRefArray((hkRefArray*)&this->externalTextures);
    DestroyRefArray((hkRefArray*)&this->inplaceTextures);
    DestroyRefArray((hkRefArray*)&this->materials);
    DestroyRefArray((hkRefArray*)&this->meshes);
    DestroyRefArray((hkRefArray*)&this->lights);
    DestroyRefArray((hkRefArray*)&this->cameras);
    DestroyRefArray((hkRefArray*)&this->selectionSets);

    RefObj* root = (RefObj*)this->rootNode;
    if (root)
        hkReferencedObject_RemoveReference((hkReferencedObject*)root);
    this->rootNode = 0;

    hkStringPtr_dtor(&this->asset, 0, 0);
    hkStringPtr_dtor(&this->modeller, 0, 0);

    *(void**)this = vtbl_141820b98;
}
