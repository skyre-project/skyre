// name: hkpTriSampledHeightFieldCollection_finishLoadedObject  // src: HAVOK_SDK (the class name; hkTypeInfo record, its finish function)
// sub_140b3f350: finishes a hkpTriSampledHeightFieldCollection read from a file: the vtables of the shape and of its
// hkpShapeContainer part, and when finishing the collection shape type and the kind of collection (base class's, then its own).
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_finish_object.h"
#include "types/hkpShapeCollection.h"
#include "global_names.h"

extern "C" char DAT_1419eade8[];  // vtable of hkpShapeCollection
extern "C" char DAT_1419eae58[];  // vtable of hkpShapeCollection, its hkpShapeContainer part
extern "C" char DAT_1419eaf10[];  // vtable of hkpTriSampledHeightFieldCollection
extern "C" char DAT_1419eaf80[];  // vtable of hkpTriSampledHeightFieldCollection, its hkpShapeContainer part

namespace {
const unsigned int kCollectionShapeType = 7;  // src: GUESS (medium)
const unsigned char kUserCollection = 3;  // src: GUESS (low) (what hkpShapeCollection sets)
const unsigned char kHeightFieldCollection = 2;  // src: GUESS (low)

// src: SHAPE (the hkpShapeContainer part of a shape collection)
struct Struct_140b3f350_collection {
    unsigned char _pad_0[0x20];
    const void* containerVtbl;  // 20
};
static_assert(sizeof(Struct_140b3f350_collection) == 0x28, "Struct_140b3f350_collection layout");

__forceinline void SetVtbls(hkpShapeCollection* collection, const void* vtbl, const void* containerVtbl) {
    havok::SetVtbl(collection, vtbl);
    ((Struct_140b3f350_collection*)collection)->containerVtbl = containerVtbl;
}

__forceinline void SetCollectionKind(hkpShapeCollection* collection, int finishing, unsigned char kind) {
    if (finishing) {
        collection->type = kCollectionShapeType;
        collection->collectionType = kind;
    }
}
}

extern "C" void sub_140b3f350(hkpShapeCollection* collection /* src: GUESS (high) */, int finishing /* src: HAVOK_SDK (hkFinishLoadedObjectFlag) */) {
    if (!collection)
        return;
    havok::FinishShapeBase(collection, finishing);
    SetVtbls(collection, hkpShapeCollection_vftable, hkpShapeCollection_vftable_20);
    SetCollectionKind(collection, finishing, kUserCollection);
    SetVtbls(collection, hkpTriSampledHeightFieldCollection_vftable, hkpTriSampledHeightFieldCollection_vftable_20);
    SetCollectionKind(collection, finishing, kHeightFieldCollection);
}
