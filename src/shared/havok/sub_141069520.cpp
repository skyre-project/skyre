// name: bhkShapeCollector_AddShapeFromAVObject  // src: GUESS (confidence: low) (walks NiAVObject collision→body→shape, checks type 0x1E, inserts into sink's scrap array or slot)
// sub_141069520: walk a2->+0x40 object chain, validate type 0x1E, then insert into scrap array or set single slot.
#include "types/hkpShape.h"
#include "types/hkpCollidable.h"
#include "types/bhkRefObject.h"
#include "types/bhkWorldObject.h"
#include "types/bhkNiCollisionObject.h"
#include "types/NiCollisionObject.h"
#include "types/NiAVObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_141069520_shape: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141069520_shape {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
}

namespace {
// Struct_141069520_shapeData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141069520_shapeData {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141069520_shapeData) == 0x28, "Struct_141069520_shapeData layout");
}

namespace {
struct Struct_141069520_headData;
}

namespace {
// Struct_141069520_geomData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141069520_geomData {
    unsigned char _pad_0[0x18];
    unsigned int shapeType;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141069520_geomData) == 0x20, "Struct_141069520_geomData layout");
}

namespace {
// Struct_141069520_headData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141069520_headData {
    unsigned char _pad_0[0x20];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_141069520_headData) == 0x28, "Struct_141069520_headData layout");
}

namespace {
// Struct_141069520_sink: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141069520_sink {
    unsigned char _pad_0[0x8];
    void* bodies;                        // 08  src: GUESS (medium)
    unsigned int bodyCapacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned bodyCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* shape;                        // 20  src: GUESS (low)
    char hasMultipleShapes;                         // 28  src: GUESS (low)
    char hasOtherShape;                         // 29  src: GUESS (low)
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_141069520_sink) == 0x30, "Struct_141069520_sink layout");
}

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* bhkWorldObject_GetShape(bhkRefObject* p);  // 1402fa1f0
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1433376c8[];

namespace {
struct ScopeGuard {
    ~ScopeGuard() {}
};
struct ScrapFunctor {
    void* vt;
    void* owner;
};
}

extern "C" __int64 sub_141069520(Struct_141069520_sink* sink /* src: GUESS (low) */, NiAVObject* av /* src: GUESS (medium) */) {
    ScopeGuard g;
    NiCollisionObject* collisionObj = av->collisionObject;  // src: GUESS (medium)
    if (!collisionObj) return 0;
    bhkNiCollisionObject* bodyObj = collisionObj->AsBhkNiCollisionObject();  // src: GUESS (low)
    if (!bodyObj) return 0;
    bhkWorldObject* shape = bodyObj->body;  // src: GUESS (low)
    if (!shape) return 0;
    Struct_141069520_shapeData* shapeData = (Struct_141069520_shapeData*)shape->referencedObject;  // src: GUESS (low)
    char** slotPtr = (char**)&shapeData->collidable;  // src: GUESS (low)
    if (!shapeData) slotPtr = 0;
    if (!slotPtr) return 0;
    hkpShape* head = (hkpShape*)*slotPtr;  // src: GUESS (low)
    if (!head) return 0;
    Struct_141069520_headData* headData = (Struct_141069520_headData*)head->userData;  // src: GUESS (low)
    if (!headData) return 0;
    hkpCollidable* ext = (hkpCollidable*)&shapeData->collidable;  // src: GUESS (low)
    if (!shapeData) ext = 0;
    unsigned typeBits = 0;  // src: GUESS (medium)
    if (shapeData && ext) typeBits = ext->broadPhaseHandle.collisionFilterInfo;
    if ((typeBits & 0x7f) != 0x1e) return 0;
    if (headData->unk20 != *(unsigned*)g_bhkCollisionFilter_isCollisionEnabled_7c720_data) {
        ScrapFunctor scrapFunctor;  // src: GUESS (medium)
        scrapFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        scrapFunctor.owner = sink;
        unsigned slotIndex = BSTArrayBase_AddUninitialized(&sink->bodyCount, &scrapFunctor,  // src: GUESS (low)
                                                           sink->bodyCapacity, 8u);  // src: GUESS (medium)
        if (slotIndex != 0xFFFFFFFFu) {
            // insert into scrap array; bump refcount of the shape
            ((char**)sink->bodies)[(size_t)slotIndex] = (char*)shape;
            _InterlockedIncrement((volatile long*)&shape->_refCount);
        }
        return 0;
    }
    Struct_141069520_geomData* geomData = (Struct_141069520_geomData*)((Struct_141069520_shape*)(bhkWorldObject_GetShape(shape)))->unk10;  // src: GUESS (low)
    if (geomData && geomData->shapeType == 5) {
        if (sink->shape) {
            sink->hasMultipleShapes = 1;
        } else {
            // single slot empty: take a reference and store
            _InterlockedIncrement((volatile long*)&shape->_refCount);
            sink->shape = shape;
        }
        return 0;
    }
    sink->hasOtherShape = 1;
    return 0;
}
