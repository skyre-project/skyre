// NiBSplineData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSplineData.h
#include "types/NiStream.h"
#include "types/NiBinaryStream.h"
#include "types/NiBSplineData.h"
#include "types/NiObject.h"
#include <intrin.h>
#include "types/MemoryManager.h"
#include <stdint.h>
#include <windows.h>
#include "global_names.h"  // global names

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
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int DAT_14369a278;
struct MemoryManager;
struct NiObject;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140edcbc0
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int v) {
        slot = (int*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768);
        old = *slot;
        *slot = v;
    }
    ~TagScope() { *slot = old; }
};
}
// 140edcbc0
namespace {
struct TagScope_140f776d0 {
    int* slot;
    int old;
    TagScope_140f776d0(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140f776d0() { *slot = old; }
};
}

// sub_140f76b40  name: NiBSplineData::LoadBinary  // src: FO4_PDB (NiBSplineData::LoadBinary, vttail_end sim 0.85)
// sub_140f76b40: init two sized arrays on a1 (counts at +0x20/+0x24), read via a2->0x298 stream vtable.
int NiBSplineData::LoadBinary(char* owner__p /* src: GUESS (low) */) {
    NiStream* owner = (NiStream*)owner__p;
    SKD_FN(140f76b40);
    NiObject_LoadBinary();
    // stream object lives at owner+0x298; its vtable slot 2 performs the read
    NiBinaryStream* ioStream = owner->iStr;  // src: GUESS (medium)
    int readSize = 4;  // src: GUESS (medium)
    *(int*)&ioStream->_absoluteCurrentPos += (((int (*)(char*, char*, unsigned int, int*, int))ioStream->_readFn))((char*)ioStream, (char*)&this->controlPointCount, 4, &readSize, 1);
    unsigned int controlPointCount = this->controlPointCount;  // src: GUESS (high)
    if (controlPointCount) {
        long long pafBuf = crt_NiMalloc((unsigned long long)controlPointCount << 2);  // src: GUESS (medium)
        *(long long*)&this->pafControlPoints = pafBuf;
        NiBinaryStream* ioStreamB = owner->iStr;  // src: GUESS (medium)
        readSize = 4;
        *(int*)&ioStreamB->_absoluteCurrentPos += (((int (*)(char*, char*, unsigned int, int*, int))ioStreamB->_readFn))((char*)ioStreamB, (char*)pafBuf, this->controlPointCount << 2, &readSize, 1);
    }
    NiBinaryStream* ioStreamC = owner->iStr;  // src: GUESS (medium)
    readSize = 4;
    *(int*)&ioStreamC->_absoluteCurrentPos += (((int (*)(char*, char*, unsigned int, int*, int))ioStreamC->_readFn))((char*)ioStreamC, (char*)&this->compactControlPointCount, 4, &readSize, 1);
    int readResult = this->compactControlPointCount;  // src: GUESS (medium)
    if (readResult) {
        long long compactBuf = crt_NiMalloc((unsigned long long)(unsigned int)readResult << 1);  // src: GUESS (medium)
        *(long long*)&this->pasCompactControlPoints = compactBuf;
        NiBinaryStream* ioStreamD = owner->iStr;  // src: GUESS (medium)
        readSize = 2;
        readResult = (((int (*)(char*, char*, unsigned int, int*, int))ioStreamD->_readFn))((char*)ioStreamD, (char*)compactBuf, this->compactControlPointCount << 1, &readSize, 1);
        *(int*)&ioStreamD->_absoluteCurrentPos += readResult;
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
    NiBinaryStream* headerWriter = stream->oStr;  // src: GUESS (low)
    int ioSize = 4;  // src: GUESS (medium)
    *(int*)&headerWriter->_absoluteCurrentPos += ((Fn)(headerWriter->_writeFn))(headerWriter, &this->controlPointCount, 4, &ioSize, 1);
    unsigned pointCount = this->controlPointCount;  // src: GUESS (high)
    if (pointCount) {
        NiBinaryStream* pointWriter = stream->oStr;  // src: GUESS (low)
        Opaque_140f76c90_pafPoints* pafPoints = (Opaque_140f76c90_pafPoints*)(this->pafControlPoints);  // src: GUESS (high)
        ioSize = 4;
        *(int*)&pointWriter->_absoluteCurrentPos += ((Fn)(pointWriter->_writeFn))(pointWriter, pafPoints, 4 * pointCount, &ioSize, 1);
    }
    NiBinaryStream* compactWriter = stream->oStr;  // src: GUESS (low)
    ioSize = 4;
    int written = ((Fn)(compactWriter->_writeFn))(compactWriter, &this->compactControlPointCount, 4, &ioSize, 1);  // src: GUESS (medium)
    *(int*)&compactWriter->_absoluteCurrentPos += written;
    unsigned compactCount = this->compactControlPointCount;  // src: GUESS (high)
    if (compactCount) {
        NiBinaryStream* compactPointWriter = stream->oStr;  // src: GUESS (low)
        Opaque_140f76c90_pasPoints* pasPoints = (Opaque_140f76c90_pasPoints*)(this->pasCompactControlPoints);  // src: GUESS (high)
        ioSize = 2;
        written = ((Fn)(compactPointWriter->_writeFn))(compactPointWriter, pasPoints, 2 * compactCount, &ioSize, 1);
        *(int*)&compactPointWriter->_absoluteCurrentPos += written;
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

// sub_140f76df0  name: NiBSplineData::CreateObject  // src: FO4_PDB (order: between 140f76da0 and 140f76eb0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 179, here 185)
// NiBSplineData allocating constructor: TLS tag guard, MM alloc (0x28), ctor, vtable + zero fields.
// static
NiBSplineData* NiBSplineData::CreateObject() {
    SKD_FN(140f76df0);
    TagScope tag(0x3F);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** p = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);
    if (p) {
        ((NiObject * (*)(NiObject * self)) NiObject_ctor)((NiObject*)p);
        p[0] = NiBSplineData_vftable;
        p[2] = 0;
        p[3] = 0;
        p[4] = 0;
        return (NiBSplineData*)p;
    }
    return nullptr;
}

// sub_140f776d0  name: NiBSplineData::Create  // src: GUESS (confidence: medium) (allocates 0x28 bytes via MemoryManager, runs base ctor, sets vtable and zeroes fields, returns new o)
// Allocates and constructs a NiBSplineData (0x28 bytes) under the TLS tag 0x3F scope.
// static
NiBSplineData* NiBSplineData::Create() {
    SKD_FN(140f776d0);
    TagScope_140f776d0 tag((int*)(((char**)__readgsqword(0x58))[(unsigned)g_tls_index] + 0x768), 0x3F);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiBSplineData* allocated = (NiBSplineData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium) (raw allocation returned by MemoryManager)
    if (allocated) {
        void** obj = (void**)allocated;  // src: GUESS (medium) (object base, 8-byte slots)
        ((NiObject * (*)(NiObject * self)) NiObject_ctor)((NiObject*)obj);
        obj[0] = NiBSplineData_vftable;  // vtable
        obj[2] = 0;  // pafControlPoints (0x10)
        obj[3] = 0;  // pasCompactControlPoints (0x18)
        obj[4] = 0;  // controlPointCount + compactControlPointCount (0x20)
        return allocated;  // src: GUESS (low)
    }
    return nullptr;
}
