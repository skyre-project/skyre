// hkpBvShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpBvShape.h
#include "types/hkpShape.h"
#include "types/hkReferencedObject.h"
#include "types/hkpBvShape.h"
#include "types/BGSWaterCollisionManager__bhkWaterfall.h"
#include "global_names.h"  // global names
extern "C" void hkReferencedObject_AddReference(hkReferencedObject* obj);  // 140aa26b0
extern "C" char DAT_1419e6bf8[];
extern "C" char DAT_1419e6bb8[];

namespace {
// the holder at +0x28: its vtable, the held object at +0x30, and one reference on the held object
void InitRefHolder_140b36b20(void** holder, hkReferencedObject* held) {
    holder[0] = hkpSingleShapeContainer_vftable;
    holder[1] = held;
    hkReferencedObject_AddReference(held);
}
}

// sub_140b36b20  name: hkpBvShape::hkpBvShape  // src: LE_MAP (??0hkpBvShape@@QAE@PBVhkpShape@@0@Z, matched by the vtables it references: hkpBvShape,hkpSingleShapeContainer)
// sub_140b36b20: hkpBvShape ctor (vtbl at +0, container vtbl at +0x28), addrefs a3 and member +0x20.
// body: MUDCRAB (unmapped/support/Ownerb36b20_b36b20.cpp)
hkpBvShape* hkpBvShape::Construct(hkpShape* childShape /* src: GUESS (low) */, BGSWaterCollisionManager__bhkWaterfall* container /* src: GUESS (low) */) {
    SKD_FN(140b36b20);
    // no recorded allocation size, one reference
    this->memSizeAndFlags = 0xffff;
    this->referenceCount = 1;
    ((*(void**)this)) = hkpBvShape_vftable;
    this->userData = 0;
    this->type = 0x1c;
    this->boundingVolumeShape = childShape;
    InitRefHolder_140b36b20((void**)&this->childShape, (hkReferencedObject*)container);
    // the bounding volume shape gets its own reference
    this->boundingVolumeShape->AddReference();  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140b36be0  name: hkpBvShape::getAabbImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x7 of hkpShape; Havok's name for it; CommonLib: GetAabbImpl)
void hkpBvShape::getAabbImpl(void* b, float c, void* d) {
    SKD_FN(140b36be0);
    this->boundingVolumeShape->getAabbImpl(b, c, d);
}
