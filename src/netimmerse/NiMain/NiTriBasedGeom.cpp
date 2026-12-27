// NiTriBasedGeom: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTriBasedGeom.h
#include "types/NiTriBasedGeom.h"
#include "types/NiSkinInstance.h"
#include "types/NiGeometry.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a50608[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140f1f3f0  name: NiTriBasedGeom::GetRenderableTris  // src: FO4_PDB (order: between 140f1f0a0 and 140f1f420; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 28, here 28)
// Returns u16 from virtual call slot 0x158 on this->[+0x120], zero-extended.
unsigned int NiTriBasedGeom::GetRenderableTris_140f1f3f0() {
    SKD_FN(140f1f3f0);
    NiGeometryData* modelData = this->spModelData;  // src: GUESS (medium)
    // Slot 0x158 has no named entry in the NiGeometryData vtable header, so the raw call is kept.
    return (*(unsigned short (**)(void*))(*(char**)modelData + 0x158))(modelData);
}

// sub_140f1f420  name: NiTriBasedGeom::NiTriBasedGeom  // src: FO4_PDB (NiTriBasedGeom::NiTriBasedGeom, callerprop (fixpoint) sim 1.00)
// sub_140f1f420: NiTriBasedGeom ctor -- base init sub_140f0c510, set vptr, return this
NiTriBasedGeom* NiTriBasedGeom::Construct_140f1f420(NiSkinInstance* baseArg /* src: GUESS (low) */) {
    SKD_FN(140f1f420);
    this->Construct_140f0c510(baseArg);
    (*(void**)this) = NiTriBasedGeom_vftable;
    return this;
}

// sub_140f1f450  name: NiTriBasedGeom::NiTriBasedGeom  // src: GUESS (confidence: high) (calls NiGeometry base ctor, writes vftable, returns this)
// sub_140f1f450: NiTriBasedGeom constructor - calls base init, sets vftable, returns this
NiTriBasedGeom* NiTriBasedGeom::Construct_140f1f450() {
    SKD_FN(140f1f450);
    this->Construct_140f0c430();
    *(void**)this = NiTriBasedGeom_vftable;
    return this;
}

// sub_140f1f480  name: NiTriBasedGeom::`scalar deleting destructor'  // src: LE_MAP (??_GNiTriBasedGeom@@UAEPAXI@Z, matched by vtable slot 0x0 of NiTriBasedGeom; was: NiTriBasedGeom::~NiTriBasedGeom (src: FNV_XBOX_PDB))
// sub_140f1f480: NiTriBasedGeom scalar deleting destructor (vtable store, base dtor, optional sized free).
NiTriBasedGeom* NiTriBasedGeom::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140f1f480);
    *(void**)this = NiTriBasedGeom_vftable;
    this->NiGeometry::Destruct();
    // bit 0 set: free the object, 0x138 bytes
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x138u);
    return this;
}
