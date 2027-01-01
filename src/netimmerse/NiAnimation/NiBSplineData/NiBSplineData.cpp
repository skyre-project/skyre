// NiBSplineData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSplineData.h
#include "mem_context.h"
#include "mem_context.h"
#include "ni_stream_binary.h"
#include "types/NiStream.h"
#include "types/NiBinaryStream.h"
#include "types/NiBSplineData.h"
#include "types/NiObject.h"
#include <intrin.h>
#include "types/MemoryManager.h"
#include <stdint.h>
#include <windows.h>
#include "global_names.h"  // global names
#include "new_object.h"

namespace {
// Struct_140f76da0_pkObject: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f76da0_pkObject {
    unsigned char _pad_0[0x20];
    int controlPointCount;                          // 20  src: GUESS (low) (field of NiBSplineData)
    int compactControlPointCount;                          // 24  src: GUESS (low) (field of NiBSplineData)
};
static_assert(sizeof(Struct_140f76da0_pkObject) == 0x28, "Struct_140f76da0_pkObject layout");
}
struct Opaque_140f76c90_pafPoints;
struct Opaque_140f76c90_pasPoints;
extern "C" void NiObject_LoadBinary();  // 140edc790
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void NiObject_SaveBinary();  // 140edc7d0
extern "C" void* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" char DAT_141a576d8[];
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" int DAT_14369a278;
struct MemoryManager;
struct NiObject;
// 140edcbc0
// 140edcbc0
// sub_140f76b40  name: NiBSplineData::LoadBinary  // src: FO4_PDB (NiBSplineData::LoadBinary, vttail_end sim 0.85)
// sub_140f76b40: init two sized arrays on a1 (counts at +0x20/+0x24), read via a2->0x298 stream vtable.
int NiBSplineData::LoadBinary(char* owner__p /* src: GUESS (low) */) {
    NiStream* owner = (NiStream*)owner__p;
    SKD_FN(140f76b40);
    NiObject_LoadBinary();
    // stream object lives at owner+0x298; its vtable slot 2 performs the read
    NiStreamLoadBinary(*owner, this->controlPointCount);
    unsigned int controlPointCount = this->controlPointCount;  // src: GUESS (high)
    if (controlPointCount) {
        long long pafBuf = crt_NiMalloc((unsigned long long)controlPointCount << 2);  // src: GUESS (medium)
        *(long long*)&this->pafControlPoints = pafBuf;
        NiStreamLoadBinary(*owner, (unsigned int*)pafBuf, this->controlPointCount);
    }
    NiStreamLoadBinary(*owner, this->compactControlPointCount);
    int readResult = this->compactControlPointCount;  // src: GUESS (medium)
    if (readResult) {
        long long compactBuf = crt_NiMalloc((unsigned long long)(unsigned int)readResult << 1);  // src: GUESS (medium)
        *(long long*)&this->pasCompactControlPoints = compactBuf;
        NiStreamLoadBinary(*owner, (unsigned short*)compactBuf, this->compactControlPointCount);
    }
    return readResult;  // src: GUESS (low)
}

// sub_140f76c90  name: NiBSplineData::SaveBinary  // src: FO4_PDB (NiBSplineData::SaveBinary, Diaphora partial match (Local affinity, ratio 0.713), agrees with candidate rank 1)
void NiBSplineData::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f76c90);
    NiStream* stream = kStream;
    // write slot signature: (writer, buffer, byteCount, &ioSize, itemCount)
    typedef int (*Fn)(void*, void*, unsigned, int*, int);
    NiObject_SaveBinary();
    NiStreamSaveBinary(*stream, this->controlPointCount);
    unsigned pointCount = this->controlPointCount;  // src: GUESS (high)
    if (pointCount) {
        Opaque_140f76c90_pafPoints* pafPoints = (Opaque_140f76c90_pafPoints*)(this->pafControlPoints);  // src: GUESS (high)
        NiStreamSaveBinary(*stream, (const unsigned int*)pafPoints, pointCount);
    }
    NiStreamSaveBinary(*stream, this->compactControlPointCount);
    unsigned compactCount = this->compactControlPointCount;  // src: GUESS (high)
    if (compactCount) {
        Opaque_140f76c90_pasPoints* pasPoints = (Opaque_140f76c90_pasPoints*)(this->pasCompactControlPoints);  // src: GUESS (high)
        NiStreamSaveBinary(*stream, (const unsigned short*)pasPoints, compactCount);
    }
    return;  // src: GUESS (low)
}

// sub_140f76da0  name: NiBSplineData::IsEqual  // src: FO4_PDB (NiBSplineData::IsEqual, Diaphora partial match (Local affinity, ratio 0.860), agrees with candidate rank 1)
// sub_140f76da0: bool(a1,a2) = sub_140edc7e0((NiObject*)a1, a2) && a2->[0x20]==a1->[0x20] && a2->[0x24]==a1->[0x24]
bool NiBSplineData::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140f76da0);
    if (!this->NiObject::IsEqual(pkObject))
        return false;
    if (((Struct_140f76da0_pkObject*)pkObject)->controlPointCount != (int)this->controlPointCount)
        return false;
    return ((Struct_140f76da0_pkObject*)pkObject)->compactControlPointCount == (int)this->compactControlPointCount;
}

// sub_140f76eb0  name: NiBSplineData::NiBSplineData  // src: FO4_PDB (NiBSplineData::NiBSplineData, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.931), agrees with candidate rank 1)
// NiBSplineData constructor: base ctor, vtable store, zero three qword fields, return this.
NiBSplineData* NiBSplineData::Construct() {
    SKD_FN(140f76eb0);
    NiObject_ctor(this);
    (*(const NiBSplineData_vtbl**)this) = (const NiBSplineData_vtbl*)NiBSplineData_vftable;  // primary vtable
    this->pafControlPoints = 0;
    this->pasCompactControlPoints = 0;
    ((void**)this)[4] = 0;  // zeros controlPointCount and compactControlPointCount as one qword
    return this;
}

// sub_140f77810  name: NiBSplineData::`scalar deleting destructor'  // src: LE_MAP (??_GNiBSplineData@@UAEPAXI@Z, matched by vtable slot 0x0 of NiBSplineData; was: NiBSplineData::~NiBSplineData (src: FNV_XBOX_PDB))
NiBSplineData* NiBSplineData::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140f77810);
    // bit 0 of the flags frees the object (0x28 bytes)
    (*(void**)this) = NiBSplineData_vftable;
    crt_NiFree((char*)this->pafControlPoints);
    crt_NiFree((char*)this->pasCompactControlPoints);
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

MADE_BY(NiObject, 0x28, 140edcbc0);
namespace made {
namespace {
struct NiBSplineData : NiObject {
    __forceinline NiBSplineData() {
        void** p = (void**)this;
        p[0] = NiBSplineData_vftable;
        p[2] = 0;
        p[3] = 0;
        p[4] = 0;
    }
};
}
}  // namespace made

// sub_140f76df0  name: NiBSplineData::CreateObject  // src: FO4_PDB (order: between 140f76da0 and 140f76eb0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 179, here 185)
// Makes one NiBSplineData.
// static
NiBSplineData* NiBSplineData::CreateObject() {
    SKD_FN(140f76df0);
    AutoMemContext context(MC_GB_ANIMATION);
    return (NiBSplineData*)new made::NiBSplineData;
}

// sub_140f776d0  name: NiBSplineData::Create  // src: GUESS (confidence: medium) (allocates 0x28 bytes via MemoryManager, runs base ctor, sets vtable and zeroes fields, returns new o)
// Makes one NiBSplineData.
// static
NiBSplineData* NiBSplineData::Create() {
    SKD_FN(140f776d0);
    AutoMemContext context(MC_GB_ANIMATION);
    return (NiBSplineData*)new made::NiBSplineData;
}
