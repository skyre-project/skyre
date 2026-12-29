// BSInvMarker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSInvMarker.h
#include "types/NiBinaryStream.h"
#include "types/BSInvMarker.h"
#include "types/NiStream.h"
#include "types/NiExtraData.h"
#include "skd_ints.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_InvMarker_d: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_InvMarker_d {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;           // 18
    unsigned short unk20;               // 20
};
}
struct NiExtraData;
typedef int (*StreamFn)(void*, void*, int, int*, int);
typedef int (*VFn18)(void*, void*, int, int*, int);
extern "C" void* NiExtraData_SetName(NiExtraData*, void*);  // 140ef9b50
extern "C" char DAT_141a72148[];
extern "C" char DAT_14332fe68[];
extern "C" char vtbl_141a72148[];
extern "C" void operator_delete_sized(void* mem /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (high) */);  // 1415a743c
struct NiCloningProcess;
namespace {
}
extern "C" void NiExtraData_CopyMembers(NiExtraData* src, NiExtraData* dst, NiCloningProcess*);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct MemoryManager;
namespace {
// Struct_140ffefe0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ffefe0_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    long long unk18;                    // 18
    unsigned short unk20;               // 20
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_140ffefe0_obj) == 0x28, "Struct_140ffefe0_obj layout");
}
extern "C" char DAT_14331d820[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiExtraData* NiExtraData_ctor_f9a70(NiExtraData* self /* src: GUESS (high) */);
// 140ef9b50
namespace {
struct InvMarker {
    char d[0x28];
    static void* operator new(size_t n) throw() {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned)n, 0, 0);
    }
    static void operator delete(void*) {}
    InvMarker() {
        NiExtraData_ctor_f9a70((NiExtraData*)this);
        *(void**)this = vtbl_141a72148;
        ((Struct_InvMarker_d*)d)->unk18 = 0x3f800000;
        ((Struct_InvMarker_d*)d)->unk20 = 0;
        ((void* (*)(NiExtraData* self /* src: GUESS (high) */, void* nameSlot /* src: GUESS (medium) */))NiExtraData_SetName)((NiExtraData*)this, g_strINV);
    }
};
}

// sub_140ffed90  name: BSInvMarker::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140ffed90: calls sub_140ef9880, streams 4 values through obj->0x298 vfunc +0x10, stores results into a1.
void BSInvMarker::LoadBinary(NiStream* stream) {
    SKD_FN(140ffed90);
    this->NiExtraData::LoadBinary(stream);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium) stream the values are read from
    float value18 = 1.0f;  // src: GUESS (low) float stored at self+0x18
    unsigned int packedXY = 0;  // src: GUESS (medium) two shorts stored at self+0x1c / +0x1e
    unsigned short flags20 = 0;  // src: GUESS (medium) stored at self+0x20
    int readSize = 2;  // src: GUESS (low) byte count passed to the read call
    int bytesRead = ((StreamFn)binStream->_readFn)(binStream, &packedXY, 2, &readSize, 1);  // src: GUESS (low)
    readSize = 2;
    *(int*)&binStream->_absoluteCurrentPos += bytesRead;
    NiBinaryStream* streamB = stream->iStr;  // src: GUESS (low) second read on the same stream
    int bytesReadB = ((StreamFn)streamB->_readFn)(streamB, (char*)&packedXY + 2, 2, &readSize, 1);  // src: GUESS (low)
    readSize = 2;
    *(int*)&streamB->_absoluteCurrentPos += bytesReadB;
    NiBinaryStream* streamC = stream->iStr;  // src: GUESS (low) third read on the same stream
    int bytesReadC = ((StreamFn)streamC->_readFn)(streamC, &flags20, 2, &readSize, 1);  // src: GUESS (low)
    readSize = 4;
    *(int*)&streamC->_absoluteCurrentPos += bytesReadC;
    NiBinaryStream* streamD = stream->iStr;  // src: GUESS (low) fourth read, the float
    *(int*)&streamD->_absoluteCurrentPos += ((StreamFn)streamD->_readFn)(streamD, &value18, 4, &readSize, 1);
    float valueCopy = value18;  // src: GUESS (low) copy kept for the return path
    this->rotationX = packedXY;
    this->rotationY = packedXY >> 16;
    s64 retVal = flags20;  // src: GUESS (low) widened copy of flags20
    this->rotationZ = flags20;
    this->zoom = valueCopy;
    return;  // src: GUESS (low)
}

// sub_140ffeee0  name: BSInvMarker::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140ffeee0: calls sub_140ef9920, then four vtable+0x18 calls accumulating into obj+8.
void BSInvMarker::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140ffeee0);
    this->NiExtraData::SaveBinary(stream);
    int elemSize;  // src: GUESS (low) (in/out size passed by pointer to the writer)
    NiBinaryStream* oStr = stream->oStr;
    elemSize = 2;
    int written = (((VFn18)oStr->_writeFn))(oStr, &this->rotationX, 2, &elemSize, 1);  // src: GUESS (low) (result added to running total)
    elemSize = 2;
    *(int*)&oStr->_absoluteCurrentPos += written;
    oStr = stream->oStr;
    written = (((VFn18)oStr->_writeFn))(oStr, &this->rotationY, 2, &elemSize, 1);
    elemSize = 2;
    *(int*)&oStr->_absoluteCurrentPos += written;
    oStr = stream->oStr;
    written = (((VFn18)oStr->_writeFn))(oStr, &this->rotationZ, 2, &elemSize, 1);
    elemSize = 4;
    *(int*)&oStr->_absoluteCurrentPos += written;
    oStr = stream->oStr;
    written = (((VFn18)oStr->_writeFn))(oStr, &this->zoom, 4, &elemSize, 1);
    *(int*)&oStr->_absoluteCurrentPos += written;
    return;  // src: GUESS (low)
}

// sub_140fff090  name: BSInvMarker::BSInvMarker  // src: FO4_PDB (order: between 140ffeee0 and 140fff1d0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 62, here 77)
// BSInvMarker ctor: base init, vtable, +0x18 = 1.0f (qword), +0x20 = 0 (word), member init, returns this.
BSInvMarker* BSInvMarker::Construct() {
    SKD_FN(140fff090);
    BSInvMarker* self = this;
    try {
        self->Construct_140ef9a70();
        *(void**)self = BSInvMarker_vftable;
        *(long long*)&self->zoom = 0x3F800000;
        self->rotationZ = 0;
        NiExtraData_SetName(self, g_strINV);
    } catch (...) {
        throw;
    }
    return self;
}

// sub_140fff1d0  name: BSInvMarker::~BSInvMarker  // src: COMMONLIB (vtable slot 0x0: ~BSInvMarker() override)
// sub_140fff1d0 -- BSInvMarker scalar deleting destructor (size 0x28).
void* BSInvMarker::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140fff1d0);
    BSInvMarker* self = this;
    *((void**)self) = vtbl_141a72148;
    self->Destruct_140ef9b00();
    if (flags & 1) operator_delete_sized(self, 0x28);
    return self;
}

// sub_140ffed40  name: BSInvMarker::CopyMembers  // src: FO4_PDB (BSInvMarker::CopyMembers, Diaphora partial match (Same low complexity and names, ratio 0.891), agrees with candidate rank 1)
// locals: src: GUESS (confidence: high) (named from their use)
__int64 BSInvMarker::CopyMembers(void* pDest__p, NiCloningProcess* arCloneData /* name src: FO4_PDB */) {
    SKD_FN(140ffed40);
    BSInvMarker* src /* src: GUESS (medium) */ = this;
    BSInvMarker* pDest /* name src: FO4_PDB */ = (BSInvMarker*)pDest__p;
    // Base copy first, then the trailing fields are copied over explicitly.
    NiExtraData_CopyMembers((NiExtraData*)src, (NiExtraData*)pDest, arCloneData);
    unsigned short field1C = src->rotationX;  // src: GUESS (low)
    unsigned short field1E = src->rotationY;  // src: GUESS (low)
    unsigned short zRotation = src->rotationZ;  // src: GUESS (low)
    pDest->zoom = src->zoom;
    pDest->rotationX = field1C;
    pDest->rotationY = field1E;
    pDest->rotationZ = zRotation;
    return field1C;
}

// sub_140ffefe0  name: BSInvMarker::CreateObject  // src: FO4_PDB (order: between 140ffeee0 and 140fff090; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 190, here 156)
// Allocates and initialises a 0x28-byte BSInvMarker-style object (vtbl 0x141a72148, float 1.0 at +0x18); returns it or null.
// static
BSInvMarker* BSInvMarker::CreateObject() {
    SKD_FN(140ffefe0);
    BSInvMarker* obj;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSInvMarker* alloc = (BSInvMarker*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    obj = alloc;
    if (alloc) {
        alloc->Construct_140ef9a70();
        (*(void**)obj) = BSInvMarker_vftable;  // vtbl
        (*(long long*)&obj->zoom) = 0x3F800000;  // float 1.0 bits
        obj->rotationZ = 0;
        NiExtraData_SetName(obj, g_strINV);
    } else {
        obj = 0;
    }
    NiExtraData_SetName(obj, g_EmptyFS);
    return obj;  // src: GUESS (low)
}

// sub_140fff130  name: BSInvMarker::Create  // src: GUESS (confidence: medium) (allocates a 0x28-byte BSInvMarker, sets vptr, zoom 1.0, rotation 0, sets "INV" name, returns it)
// sub_140fff130 -- BSInvMarker create fn (size 0x28): NiExtraData ctor, vptr, zoom=1.0f (+0x18), rotation
// word (+0x20)=0, name set to the "INV" fixed string; then the generic extra-data name set (also on null).
// Class-scope MemoryManager operator new + user ctor reproduces the -2 EH frame / allocator spill.
// static
void* BSInvMarker::Create() {
    SKD_FN(140fff130);
    InvMarker* marker = new InvMarker();  // src: GUESS (high) (allocated then returned as the result)
    ((void* (*)(NiExtraData* self /* src: GUESS (high) */, void* nameSlot /* src: GUESS (medium) */))NiExtraData_SetName)((NiExtraData*)marker, g_EmptyFS);  // src: GUESS (low)
    return marker;  // src: GUESS (low)
}
