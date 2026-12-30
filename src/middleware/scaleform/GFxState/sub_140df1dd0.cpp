// name: GFxMeshCache::GetMeshSet  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.689, 2 matched callees agree; declared GFxMeshSet * GFxMeshCache::GetMeshSet(GFxShapeBase *,void const *,GFxMeshSet::KeyCategoryType,void const *,unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
// Search owner list (a2+0x28); on match move node to front of a1+0x70 list and return payload, else sub_140df22c0 fallback.
#include "types/GFxShapeBase.h"
#include "types/GFxMeshCache.h"
#include "types/GFxMeshSet.h"

namespace {
// Struct_140df1dd0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df1dd0_unk00 {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df1dd0_unk00) == 0x10, "Struct_140df1dd0_unk00 layout");
}

namespace {
// Struct_140df1dd0_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df1dd0_v13 {
    unsigned char _pad_0[0xA8];
    void* instance;  // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df1dd0_v13) == 0xB0, "Struct_140df1dd0_v13 layout");
}

namespace {
// Struct_140df1dd0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df1dd0_v15 {
    unsigned char _pad_0[0x20];
    unsigned char meshList[0x18];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* meshSet;                        // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140df1dd0_v15) == 0x40, "Struct_140df1dd0_v15 layout");
}

namespace {
struct Struct_140df1dd0_v11;
}
namespace {
// Struct_140df1dd0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df1dd0_v6 {
    unsigned char _pad_0[0x20];
    unsigned char meshList[0x18];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_140df1dd0_v11* listHead;        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df1dd0_v6) == 0x40, "Struct_140df1dd0_v6 layout");
}

namespace {
// Struct_140df1dd0_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df1dd0_v11 {
    void* cacheQueue;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    Struct_140df1dd0_v11* nextInShape;        // 18  src: GUESS (medium)
    Struct_140df1dd0_v13* meshSet;        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df1dd0_v11) == 0x28, "Struct_140df1dd0_v11 layout");
}
extern "C" bool GFxMeshSet_MeshKeyFits(void* obj, unsigned keyCat, void* keyData, unsigned length);  // 140e67630
extern "C" void GFxMeshCache_deleteMeshSet(GFxMeshCache* self, void* node);  // 140df22c0

extern "C" GFxMeshSet* sub_140df1dd0(GFxMeshCache* self, GFxShapeBase* ownerShape, void* instance, unsigned int keyCat, void* keyData, unsigned int keyLen) {
    Struct_140df1dd0_v6* unk28 = (Struct_140df1dd0_v6*)(void*)ownerShape->cachedMeshSets;
    if (unk28) {
        Struct_140df1dd0_v11* unk38 = unk28->listHead;
        void** listEnd = (void**)&unk28->meshList;
        if ((void**)unk38 != listEnd) {
            Struct_140df1dd0_v13* unk20;
            for (;;) {
                if (GFxMeshSet_MeshKeyFits(unk38->meshSet, keyCat, keyData, keyLen)) {
                    ((Struct_140df1dd0_unk00*)unk38->cacheQueue)->next = unk38->next;
                    *(void**)unk38->next = unk38->cacheQueue;
                    unk38->cacheQueue = self->CacheQueue;
                    unk38->next = &self->CacheQueue;
                    ((Struct_140df1dd0_unk00*)self->CacheQueue)->next = unk38;
                    self->CacheQueue = unk38;
                    return (GFxMeshSet*)unk38->meshSet;
                }
                if (keyCat && ((!self->CacheMorph && keyCat == 2) || (!self->CacheScale9Grid && keyCat == 1))) {
                    unk20 = unk38->meshSet;
                    if (instance == unk20->instance)
                        break;
                }
                unk38 = unk38->nextInShape;
                if ((void**)unk38 == listEnd)
                    return nullptr;
            }
            Struct_140df1dd0_v15* shapeCache = (Struct_140df1dd0_v15*)(void*)ownerShape->cachedMeshSets;
            if (shapeCache) {
                void** cachedMeshSet = (void**)shapeCache->meshSet;
                void** ownerListEnd = (void**)&shapeCache->meshList;
                if (cachedMeshSet != ownerListEnd) {
                    while (cachedMeshSet[4] != unk20) {
                        cachedMeshSet = (void**)cachedMeshSet[3];
                        if (cachedMeshSet == ownerListEnd)
                            return nullptr;
                    }
                    GFxMeshCache_deleteMeshSet(self, cachedMeshSet);
                }
            }
        }
    }
    return nullptr;
}
