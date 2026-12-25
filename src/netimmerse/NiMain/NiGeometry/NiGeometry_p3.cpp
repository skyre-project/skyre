// NiGeometry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiGeometry.h
#include "types/NiGeometryData.h"
#include "types/NiSkinInstance.h"
#include "types/BSTriShape.h"
#include "types/NiCollisionObject.h"
#include "types/NiGeometry.h"
#include "types/BSGeometry.h"
#include <intrin.h>
#include "types/NiRefObject.h"
struct BSGeometry;
struct BSLODTriShape;
struct BSTriShape;
struct NiGeometry;
extern "C" BSTriShape* NiGeometry_BuildRenderGeometry(BSLODTriShape* a, char b);  // 14101b070
extern "C" BSGeometry* sub_14101b640(NiGeometry* a, BSTriShape* b, void* c, unsigned int d);
extern "C" unsigned int sub_140ee0d70(void* a, void* b);
extern "C" void* NiObjectNET_SetName(void*, void*);  // 140eeac80

// sub_14101b8a0  name: NiGeometry::Clone  // src: GUESS (confidence: medium) (creates a BSGeometry clone, copies name, flags, collision and skin refs, then notifies listener vtab)
BSGeometry* NiGeometry::Clone(void* data /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, char* listener /* src: GUESS (low) */, char mode /* src: GUESS (low) */) {
    SKD_FN(14101b8a0);
    BSTriShape* geomData = NiGeometry_BuildRenderGeometry((BSLODTriShape*)this, mode);  // src: GUESS (low)
    BSGeometry* clone = ::sub_14101b640(this, geomData, data, flags);  // src: GUESS (medium)
    if (clone) {
        sub_140ee0d70(clone, this);
        NiObjectNET_SetName(clone, &this->name);
        volatile NiCollisionObject* srcCollision = this->collisionObject;  // src: GUESS (medium)
        NiCollisionObject* dstCollision = clone->collisionObject;  // src: GUESS (medium)
        if ((volatile long*)dstCollision != (volatile long*)srcCollision) {
            if (srcCollision)
                _InterlockedIncrement((volatile long*)&srcCollision->_refCount);
            *(volatile long**)&clone->collisionObject = (volatile long*)srcCollision;
            if (dstCollision && _InterlockedExchangeAdd((volatile long*)&dstCollision->_refCount, -1) == 1)
                ((NiRefObject*)dstCollision)->DeleteThis();
        }
        NiCollisionObject* collisionObj = clone->collisionObject;  // src: GUESS (medium)
        if (collisionObj && (char*)collisionObj->sceneObject != (char*)clone)
            collisionObj->SetSceneGraphObject(clone);
        clone->flags = this->flags;
        volatile NiSkinInstance* srcSkin = this->spSkinInstance;  // src: GUESS (medium)
        volatile long* dstSkin = *(volatile long**)&clone->skinInstance;  // src: GUESS (medium)
        if (dstSkin != (volatile long*)srcSkin) {
            if (srcSkin)
                _InterlockedIncrement((volatile long*)&srcSkin->_refCount);
            *(volatile long**)&clone->skinInstance = (volatile long*)srcSkin;
            if (dstSkin && _InterlockedExchangeAdd(dstSkin + 2, -1) == 1)
                ((NiRefObject*)dstSkin)->DeleteThis();
        }
    }
    if (listener) {
        (*(void (**)(char*, char*))(*(char**)listener + 0x128))(listener, (char*)&this->name);
        (*(void (**)(char*, char*, char*))(*(char**)listener + 0x130))(listener, (char*)&this->name, (char*)clone);
    }
    return clone;
}
