// NiTriBasedGeomData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTriBasedGeomData.h
#include "types/NiBinaryStream.h"
#include "types/NiGeometryData.h"
#include "types/NiStream.h"
#include "types/NiTriBasedGeomData.h"
#include "types/NiPoint3.h"
#include "global_names.h"  // global names
extern "C" void NiGeometryData_ctor(NiGeometryData*, short, NiPoint3*, NiPoint3*, void*, void*, short, unsigned int);  // 140efb7e0
extern "C" char DAT_141a50480[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140f1ee50  name: NiTriBasedGeomData::LoadBinary  // src: FO4_PDB (NiTriBasedGeomData::LoadBinary, vttail_end sim 0.89)
// sub_140f1ee50: calls sub_140ef9cc0, then dispatches through obj->fn[+0x10] and accumulates into obj+8.
void NiTriBasedGeomData::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f1ee50);
    this->NiGeometryData::LoadBinary(stream);
    // iStr at +0x298 is used as a raw block; its fn pointer sits at +0x10 (not a vtable slot)
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium)
    int count = 2;  // src: GUESS (medium)
    int result = ((int (*)(void*, void*, int, int*, int))binStream->_readFn)(binStream, &this->triangles, 2, &count, 1);  // src: GUESS (medium)
    *(int*)&binStream->_absoluteCurrentPos += result;
    return;
}

// sub_140f1eed0  name: NiTriBasedGeomData::SaveBinary  // src: FO4_PDB (NiTriBasedGeomData::SaveBinary, callerprop (fixpoint) sim 0.89)
void NiTriBasedGeomData::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f1eed0);
    this->NiGeometryData::SaveBinary(kStream);
    NiBinaryStream* oStr = kStream->oStr;  // src: GUESS (medium)
    int count = 2;  // src: GUESS (low)
    // slot +0x18 of oStr's vtable; passes the geometry's 0x68 field by address
    int bytes = ((int (*)(void*, void*, int, int*, int))(oStr->_writeFn))(oStr, &this->triangles, 2, &count, 1);  // src: GUESS (low)
    *(int*)&oStr->_absoluteCurrentPos += bytes;
    return;  // src: GUESS (low)
}

// sub_140f1ef30  name: NiTriBasedGeomData::IsEqual  // src: FO4_PDB (NiTriBasedGeomData::IsEqual, vttail_end sim 0.80)
// sub_140f1ef30: returns true if sub_140efa520(a1,a2) holds and the 16-bit word at +0x68 matches between a1 and a2.
bool NiTriBasedGeomData::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140f1ef30);
    NiTriBasedGeomData* other = (NiTriBasedGeomData*)pkObject;
    return this->NiGeometryData::IsEqual(other) &&
           this->triangles == other->triangles;
}

// sub_140f1efc0  name: NiTriBasedGeomData::NiTriBasedGeomData  // src: LE_MAP (??0NiTriBasedGeomData@@IAE@GV?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@0V?$TPtrAllocation@VNiColorA@@@2@V?$TPtrAllocation@VNiPoint2@@@2@GW4DataFlags@2@G@Z, LE les pick agreed by les+leq, LE-FO4 name edge closes with the accepted FO4 pair (lever D2))
// sub_140f1efc0: NiTriBasedGeomData-style ctor wrapper; calls base init, sets vtable and word at +0x68.
NiTriBasedGeomData* NiTriBasedGeomData::Construct_140f1efc0(short baseArg2 /* src: GUESS (low) */, NiPoint3* baseArg3 /* src: GUESS (low) */, NiPoint3* baseArg4 /* src: GUESS (low) */, void* baseArg5 /* src: GUESS (low) */, void* baseArg6 /* src: GUESS (low) */, short baseArg7 /* src: GUESS (low) */, unsigned int baseArg8 /* src: GUESS (low) */, short word68 /* src: GUESS (medium) */) {
    SKD_FN(140f1efc0);
    ::NiGeometryData_ctor(this, baseArg2, baseArg3, baseArg4, baseArg5, baseArg6, baseArg7, baseArg8);  // src: GUESS (low)
    // vtable is installed after the base init has run
    (*(void**)this) = NiTriBasedGeomData_vftable;
    this->triangles = word68;  // same 16-bit store as before
    return this;  // src: GUESS (low)
}

// sub_140f1f020  name: NiTriBasedGeomData::NiTriBasedGeomData  // src: LE_MAP (??0NiTriBasedGeomData@@IAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 14.1, gap 14.1)
// sub_140f1f020: NiTriBasedGeomData ctor - calls base ctor, sets vtable, zeroes word at +0x68, returns this
NiTriBasedGeomData* NiTriBasedGeomData::Construct_140f1f020() {
    SKD_FN(140f1f020);
    // base NiGeometryData ctor runs first, then this class's vtable is installed
    this->Construct_140efb920();  // src: GUESS (low)
    *(void**)this = NiTriBasedGeomData_vftable;
    this->triangles = 0;
    return this;  // src: GUESS (low)
}

// sub_140f1f050  name: NiTriBasedGeomData::`scalar deleting destructor'  // src: LE_MAP (??_GNiTriBasedGeomData@@UAEPAXI@Z, matched by vtable slot 0x0 of NiTriBasedGeomData; was: NiTriBasedGeomData::~NiTriBasedGeomData (src: FNV_XBOX_PDB))
// Scalar deleting dtor for NiTriBasedGeomData: vtbl set, base dtor, optional free(this, 0x70); returns this.
NiTriBasedGeomData* NiTriBasedGeomData::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140f1f050);
    // Install this class's vtable before the base dtor runs.
    *(void**)this = NiTriBasedGeomData_vftable;
    this->Destruct();
    // Bit 0 of the flags requests freeing the storage (size 0x70).
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x70);
    return this;
}

// sub_140f17a70  name: NiTriBasedGeomData::GetActiveTriangleCount  // src: FO4_PDB (order: between 140f17a10 and 140f17ab0; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 5, here 5)
unsigned short NiTriBasedGeomData::GetActiveTriangleCount_140f17a70() {
    SKD_FN(140f17a70);
    return this->triangles;
}
