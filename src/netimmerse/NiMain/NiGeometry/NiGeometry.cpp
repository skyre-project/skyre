// NiGeometry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiGeometry.h
#include "types/NiTimeController.h"
#include "types/NiBinaryStream.h"
#include "types/NiUpdateData.h"
#include "types/NiProperty.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/NiAVObject.h"
#include "types/NiGeometry.h"
#include "types/NiStream.h"
#include <stdint.h>
#include <intrin.h>
#include "types/NiSkinInstance.h"
#include "types/NiGeometryData.h"
#include "types/NiObject.h"
#include <windows.h>
#include "types/NiCollisionObject.h"
#include "types/NiObjectNET.h"
#include "types/NiAlphaProperty.h"
#include "types/BSTriShape.h"
#include "types/BSGeometry.h"
#include <stddef.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "slot_call.h"
#include "types/BSDynamicTriShape.h"
#include "types/BSShaderProperty.h"
#include "types/BSEffectShaderMaterial.h"
#include "types/BSLODTriShape.h"
#include "types/BSEffectShaderProperty.h"
#include "types/NiTriShapeData.h"

namespace {
// Struct_140f0b850_newModel: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f0b850_newModel {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of NiSkinInstance)
};
static_assert(sizeof(Struct_140f0b850_newModel) == 0xC, "Struct_140f0b850_newModel layout");
}

namespace {
// Struct_140f0aec0_other: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f0aec0_other {
    unsigned char _pad_0[0x120];
    char* modelData;                       // 120  src: GUESS (medium)
    char* skinInstance;                       // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f0aec0_other) == 0x130, "Struct_140f0aec0_other layout");
}

namespace {
// Struct_14101b640_triData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14101b640_triData {
    unsigned char _pad_0[0x110];
    unsigned char bound[0x30];  // +110  src: GUESS (medium)
    void* vertexBuffer;  // 140  src: GUESS (low)
};
static_assert(sizeof(Struct_14101b640_triData) == 0x148, "Struct_14101b640_triData layout");
}

namespace {
// Struct_14101b640_geomData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14101b640_geomData {
    unsigned char _pad_0[0x10];
    unsigned short numVerts;  // 10  src: GUESS (low)
    unsigned char _pad_12[0x5E];
    unsigned int numIndices;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_14101b640_geomData) == 0x74, "Struct_14101b640_geomData layout");
}

namespace {
// Struct_140f0b850_oldData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f0b850_oldData {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140f0b850_oldData) == 0xC, "Struct_140f0b850_oldData layout");
}

// Opaque_140efc6e0_baseResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140efc6e0_baseResult;

// Opaque_140f0abb0_vfuncArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f0abb0_vfuncArg;

// Opaque_14101b640_tris: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14101b640_tris;

namespace {
// Struct_140f0b850_nodeA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f0b850_nodeA {
    void* key;                        // 00  src: GUESS (medium)
    void* clone;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f0b850_nodeA) == 0x18, "Struct_140f0b850_nodeA layout");
}

namespace {
// Struct_140f0b850_nodeB: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f0b850_nodeB {
    void* key;                        // 00  src: GUESS (medium)
    long long clone;                    // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f0b850_nodeB) == 0x18, "Struct_140f0b850_nodeB layout");
}
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
namespace {
struct StrGuard {
    char* p;
    __forceinline StrGuard() : p(nullptr) {}
    __forceinline ~StrGuard() {
        BSFixedString_Release((clib::BSFixedString*)&p);
    }
};

__forceinline void StreamRead(char* stream, void* buf, unsigned int size, int elemSize) {
    NiBinaryStream* s = (NiBinaryStream*)((NiStream*)stream)->iStr;
    int es = elemSize;
    typedef int(__fastcall * ReadFn)(char*, void*, unsigned int, int*, int);
    int r = (*(ReadFn*)&s->_readFn)((char*)s, buf, size, &es, 1);
    s->_absoluteCurrentPos += r;
}
}
// sub_140f0abb0: refresh three refcounted ref slots from a2, default-init +0x120 block, tail-call vfunc 0x138.
struct NiStream;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" char NiPoint3_IsOk(void* p);  // 140edbd10
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
__forceinline void SwapRef(char* self /* src: GUESS (high) */, long off /* src: GUESS (high) */, void* nv /* src: GUESS (high) */) {
    char* old = *(char**)(self + off);  // src: GUESS (high) (current ref held in the slot)
    if (old != (char*)nv) {
        if (nv)
            _InterlockedIncrement((volatile long*)&((NiRefObject*)nv)->_refCount);
        *(void**)(self + off) = nv;
        if (old && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)old)->_refCount, -1) == 1)
            ((NiRefObject*)old)->DeleteThis();
    }
}
}
extern "C" bool NiAVObject_IsEqual(NiAVObject* self, NiObject* other);  // 140ee0810
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void ReleaseRefCountedObject_21bb0(void* p);  // 140321bb0
extern "C" char DAT_141a4c028[];
extern "C" void* NiAVObject_UpdateDownwardPass(NiAVObject* self, void* ctx);  // 140ee0b30
extern "C" void* NiAVObject_UpdateSelectedDownwardPass(NiAVObject* self, void* ctx);  // 140ee0bb0
extern "C" float DAT_141b5be28;
extern "C" float* NiMatrix3_times(float* self, float* out, float* rhs);  // 1401d6580
extern "C" float* NiMatrix3_TransposeTimes(float* self, float* out, float* rhs);  // 140edebf0
extern "C" float* NiMatrix3_Inverse(float* self, float* out);  // 1407f5390
extern "C" void NiBound_ComputeFromData(float* out, int n, float* p);  // 140efe640
extern "C" unsigned long long NiGeometryData_SetConsistency(char* a, char* b);  // 140efb0b0
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void NiObjectNET_PostLinkObject(NiObjectNET* self);  // 140eeb800
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void NiPointer_NiProperty_ctor(void* p);  // 140efce00
extern "C" void NiBound_Update(float* dst, float* src, float* m);  // 140efcf20
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" NiGeometry* NiGeometry_dtor_0cab0(NiGeometry* self /* src: GUESS (high) */, char freeFlags /* src: GUESS (medium) */);  // 140f0cab0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" BSTriShape* BSTriShape_ctor_f2200(__int64 self, __int64 a2, __int64 a3, short vertexCount, short triangleCount);  // 140ef2200
extern "C" unsigned long long NiTriShapeData_GetTriList(char* a);  // 140f17860
extern "C" void NiPSysMeshEmitter_AddGeometryEmitter(void* dst, void* src);  // 140fb3540
extern "C" void ConvertFloatToHalfStream(void* dst, unsigned int dstStride, const void* src, unsigned int srcStride, unsigned long long count);  // 14101bd20
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
namespace {

static __forceinline void* mm_alloc(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

struct ShortBufElem {
    uint16_t v;
    static void* operator new[](size_t size) noexcept {
        return mm_alloc(size);
    }
    static void operator delete[](void*) noexcept {}
};

struct TriDataObj {
    char pad[0x160];

    static void* operator new(size_t size) {
        return mm_alloc(size);
    }
    static void operator delete(void*) noexcept {}

    __forceinline TriDataObj(uint16_t a4, uint16_t a5) {
        BSTriShape_ctor_f2200((__int64)this, 0, 0, a4, a5);
    }
};

static __forceinline void inline_memcpy_s(void* dst, size_t dstSize, const void* src, size_t count) {
    if (!count) {
        return;
    }
    if (!dst) {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        return;
    }
    if (src) {
        memcpy(dst, src, count);
        return;
    }
    memset(dst, 0, dstSize);
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
}

struct PairEntry {
    void* key;
    void* target;
};

}
struct NiAVObject;
struct NiCloningProcess;
namespace {
// Struct_140f0a970_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f0a970_unk00 {
    unsigned char _pad_0[0x1B8];
    unsigned char unk1B8[0x8];  // 1B8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f0a970_unk00) == 0x1C0, "Struct_140f0a970_unk00 layout");
}
namespace {
// Struct_140f0a970_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f0a970_dst {
    Struct_140f0a970_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x110];
    void* retval;  // 118  src: GUESS (low)
};
static_assert(sizeof(Struct_140f0a970_dst) == 0x120, "Struct_140f0a970_dst layout");
}
extern "C" void NiAVObject_CopyMembers(NiAVObject* src, NiAVObject* dst, NiCloningProcess* ctx);  // 140ee04d0
struct MemoryManager;
namespace {
// Struct_140f0c340_records: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f0c340_records {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f0c340_records) == 0x10, "Struct_140f0c340_records layout");
}
extern "C" char DAT_1420cf150[];
namespace {
// Struct_setRef_nw: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_setRef_nw {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
namespace {
// Struct_14101b070_entries_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14101b070_entries_el {
    unsigned int startIndex;                 // 00  src: GUESS (low)
    unsigned int triangleCount;                 // 04  src: GUESS (low)
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x3];         // 11
};
}
namespace {
// Struct_14101b070_outGeom: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14101b070_outGeom {
    unsigned char _pad_0[0x128];
    unsigned char effectState[0x8];          // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char skinInstance[0x18];         // 130  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long bindResult;                   // 148  src: GUESS (low)
};
static_assert(sizeof(Struct_14101b070_outGeom) == 0x150, "Struct_14101b070_outGeom layout");
}
// Opaque_141018210_srcData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141018210_srcData;
// Opaque_14101b070_modelData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14101b070_modelData;
// Opaque_14101b070_skinCheck: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14101b070_skinCheck;
// Opaque_14101b070_vertexBuf2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14101b070_vertexBuf2;
// NiTriShapeData in sub_14101b070: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
namespace {
// Struct_14101b070_node_unk120: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14101b070_node::unk120; class not known)
struct Struct_14101b070_node_unk120 {
    unsigned char _pad_0[0x10];
    unsigned short unk10;  // 10
    unsigned char _pad_12[0x56];
    unsigned short unk68;  // 68
};
static_assert(sizeof(Struct_14101b070_node_unk120) == 0x6A, "Struct_14101b070_node_unk120 layout");
}
namespace {
// Struct_14101b070_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14101b070_node {
    unsigned char _pad_0[0x118];
    void* shaderProperty;                          // 118  src: GUESS (medium)
    Struct_14101b070_node_unk120* geometryData;  // 120  src: GUESS (medium)
    void* modelData;                          // 128  src: GUESS (low)
    unsigned char _pad_130[0x8];
    void* entries;                       // 138  src: GUESS (low)
    unsigned int unk140;                // 140
    unsigned char _pad_144[0x5];
    char unk149;  // 149
    unsigned char _pad_14A[0x6];
};
static_assert(sizeof(Struct_14101b070_node) == 0x150, "Struct_14101b070_node layout");
}
extern "C" char DAT_1420cef10[];
extern "C" BSEffectShaderProperty* BSEffectShaderProperty_ctor(char* self);  // 141529a00
extern "C" BSEffectShaderMaterial* BSEffectShaderMaterial_ctor(void* self);  // 1415560a0
extern "C" void BSEffectShaderMaterial_dtor_56130(void** self);  // 141556130
extern "C" unsigned long long BSDynamicTriShape_LockDynamicDataForRead(BSDynamicTriShape* self);  // 140efd6b0
extern "C" BSTriShape* BSTriShape_ctor_f2250(void* self);  // 140ef2250
extern "C" void BSDynamicTriShape_UpdateDynamicPositions(BSDynamicTriShape* s, long long p2, char flag);  // 140efd7c0
extern "C" unsigned BSDynamicTriShape_Unlock(BSDynamicTriShape* self);  // 140efd710
extern "C" unsigned sub_14101bd00(char* a);
extern "C" char* sub_140ff6730(char* a, char* b);
extern "C" unsigned BSSubIndexTriShape_ResetSegmentTable(char* self);  // 140ff6780
extern "C" void* BSDynamicTriShape_ctor_fd540(BSDynamicTriShape* self, unsigned long long a2, unsigned vertexCount, unsigned triangleCount, unsigned dynamicDataSize);  // 140efd540
extern "C" long long BuildSkinPartitionVertexBuffer(BSLODTriShape* self_, long long extraAttr);  // 14101ab30
extern "C" void BSSubIndexTriShape_SetSegment(char* self, unsigned idx, unsigned a3, unsigned a4, unsigned char a5, unsigned char a6);  // 140ff66c0
extern "C" char* sub_141018210(int a1, unsigned a2, const Opaque_141018210_srcData* srcData, unsigned vertexCount, long long a5, long long a6, long long a7, long long a8, long long a9, long long a10, long long a11, long long a12, long long a13, long long a14, long long a15, long long a16);
extern "C" char* BSTriShape_CreateFromVertexData(unsigned a1, int a2, const void* a3, unsigned a4, long long a5, long long a6,
                                                 long long a7, long long a8, long long a9, long long a10, long long a11, long long a12, long long a13,
                                                 long long a14, long long a15, long long a16);
extern "C" char* BSTriShape_Create(int a1, const void* a2, unsigned a3, long long a4, long long a5, long long a6,
                                   long long a7, long long a8, long long a9, long long a10, long long a11, long long a12, long long a13,
                                   long long a14, long long a15);
namespace {
typedef long long (*VFn1)(char*);
typedef void (*VFn2)(char*, long long);
typedef void (*VFnRel)(char*);

inline void* vslot(char* obj, unsigned off) { return *(void**)(*(char**)obj + off); }

inline void* allocObj(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

// release one reference (virtual destroy via slot 1 at zero)
inline void releaseRef(char* p) {
    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
        ((VFnRel)(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);  // class: GUESS (confidence: medium) (read, not recorded)
}

// assign a ref-counted pointer field
inline void setRef(char** field, char* nw, bool nullCheckNew) {
    char* old = *field;
    if (old != nw) {
        if (!nullCheckNew || nw)
            _InterlockedIncrement((volatile long*)&((Struct_setRef_nw*)nw)->unk08[0]);
        *field = nw;
        if (old)
            releaseRef(old);
    }
}
}

// sub_140f0aa30  name: NiGeometry::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140f0aa30: stream loader reading string-value pairs and trailing fields
void NiGeometry::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f0aa30);
    this->NiAVObject::LoadBinary(stream);
    NiStream_ReadLinkID((char*)stream);
    NiStream_ReadLinkID((char*)stream);

    unsigned int count = 0;
    StreamRead((char*)stream, &count, 4, 4);

    for (unsigned int i = 0; i < count; ++i) {
        StrGuard str;
        stream->LoadFixedString((long long*)&str.p);
        int tmp1;
        StreamRead((char*)stream, &tmp1, 4, 4);
    }

    int tmp2;
    StreamRead((char*)stream, &tmp2, 4, 4);

    char tmp3 = 0;
    StreamRead((char*)stream, &tmp3, 1, 1);

    NiStream_ReadLinkID((char*)stream);
    NiStream_ReadLinkID((char*)stream);
}

// sub_140f0abb0  name: NiGeometry::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
void NiGeometry::LinkObject(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f0abb0);
    this->NiAVObject::LinkObject(stream);
    NiGeometryData* newModelData = (NiGeometryData*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium) (stored at +0x120, spModelData)
    SwapRef((char*)this, offsetof(NiGeometry, spModelData), newModelData);
    if (!NiPoint3_IsOk(&this->spModelData->bound)) {
        // an invalid bound becomes an empty one
        NiGeometryData* dataBytes = (NiGeometryData*)this->spModelData;  // src: GUESS (low)
        dataBytes->bound.center.x = NiPoint3_ZERO;
        dataBytes->bound.center.y = g_HighProcessData_ctor_float;
        dataBytes->bound.center.z = g_HighProcessData_ctor_float_2;
        dataBytes->bound.radius = 0.0f;
    }
    NiSkinInstance* newSkinInstance = (NiSkinInstance*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium) (stored at +0x128, spSkinInstance)
    SwapRef((char*)this, offsetof(NiGeometry, spSkinInstance), newSkinInstance);
    NiProperty* newEffectState = (NiProperty*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium) (stored at +0x118, spEffectState)
    SwapRef((char*)this, offsetof(NiGeometry, spEffectState), newEffectState);
    char* vtable = *(char**)this;  // src: GUESS (high) (object's vtable pointer)
    Opaque_140f0abb0_vfuncArg* vfuncArg = (Opaque_140f0abb0_vfuncArg*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (low) (argument for vtbl slot 0x138)
    return (void)(((long long (*)(char*, void*))((const NiGeometry_vtbl*)vtable)->AttachProperty)((char*)this, vfuncArg));
}

// sub_140f0ad10  name: NiGeometry::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_140f0ad10: if sub_140ee0700((NiAVObject*)self, (NiStream*)other) then dispatch vfunc +0xD0 on four sub-objects (+0x120 unchecked, others null-checked); return 1
bool NiGeometry::RegisterStreamables(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f0ad10);
    if (!this->NiAVObject::RegisterStreamables(stream))
        return false;
    // vfunc +0xD0 is slot 0x1A (RegisterStreamables) on each sub-object
    {
        NiGeometryData* modelData = this->spModelData;  // src: GUESS (low)
        modelData->RegisterStreamables(stream);
    }
    {
        NiSkinInstance* skinInstance = this->spSkinInstance;  // src: GUESS (low)
        if (skinInstance)
            skinInstance->RegisterStreamables(stream);
    }
    {
        NiProperty* effectState = this->spEffectState;  // src: GUESS (low)
        if (effectState)
            ((void (*)(void*, void*))(*(const NiProperty_vtbl**)effectState)->RegisterStreamables)(effectState, stream);
    }
    {
        NiProperty* propertyState = this->spPropertyState;  // src: GUESS (low)
        if (propertyState)
            ((void (*)(void*, void*))(*(const NiProperty_vtbl**)propertyState)->RegisterStreamables)(propertyState, stream);
    }
    return true;
}

// sub_140f0adb0  name: NiGeometry::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140f0adb0: serialize object fields to stream a2 (counted writes via a2+0x2a0), then dispatch vfuncs.
void NiGeometry::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f0adb0);
    int writtenA;  // src: GUESS (low)
    int writtenB;  // src: GUESS (low)
    int size;  // src: GUESS (medium)
    unsigned char zeroByte;  // src: GUESS (medium)
    int zeroWordB;  // src: GUESS (medium)
    int zeroWordA;  // src: GUESS (medium)
    NiBinaryStream* outBuf;  // src: GUESS (medium)
    NiBinaryStream* outBuf2;  // src: GUESS (low)
    NiBinaryStream* outBuf3;  // src: GUESS (low)

    this->NiAVObject::SaveBinary(stream);
    stream->SaveLinkID(this->spModelData);
    stream->SaveLinkID(this->spSkinInstance);
    // oStr is the binary output stream; slot 3 (+0x18) writes a counted buffer
    outBuf = stream->oStr;
    zeroWordA = 0;
    size = 4;
    writtenA = (((int (*)(void*, int*, long long, int*, int))outBuf->_writeFn))(outBuf, &zeroWordA, 4, &size, 1);
    zeroWordB = 0;
    *(int*)&outBuf->_absoluteCurrentPos += writtenA;
    outBuf2 = stream->oStr;
    size = 4;
    writtenB = (((int (*)(void*, int*, long long, int*, int))outBuf2->_writeFn))(outBuf2, &zeroWordB, 4, &size, 1);
    size = 1;
    *(int*)&outBuf2->_absoluteCurrentPos += writtenB;
    outBuf3 = stream->oStr;
    zeroByte = 0;
    *(int*)&outBuf3->_absoluteCurrentPos += (((int (*)(void*, void*, long long, int*, int))outBuf3->_writeFn))(outBuf3, &zeroByte, 1, &size, 1);
    stream->SaveLinkID((NiObject*)this->spEffectState);
    return (void)(stream->SaveLinkID((NiObject*)this->spPropertyState));
}

// sub_140f0aec0  name: NiGeometry::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_140f0aec0: compare-and-dispatch helper; tail-calls vfunc+0xe0 on the +0x120 sub-object.
bool NiGeometry::IsEqual(NiObject* other /* src: GUESS (high) */) {
    SKD_FN(140f0aec0);
    if (!NiAVObject_IsEqual(this, other))
        return 0;
    NiSkinInstance* skinInstance = this->spSkinInstance;  // src: GUESS (medium)
    if ((skinInstance == 0) != (((Struct_140f0aec0_other*)other)->skinInstance == 0))
        return 0;
    if (skinInstance && !skinInstance->IsEqual((NiObject*)(((Struct_140f0aec0_other*)other)->skinInstance)))  // retail 0x140f0aee1: rdx = [(char*)&((Struct_140f0aec0_other*)other)->skinInstance]
        return 0;
    NiGeometryData* modelData = this->spModelData;  // src: GUESS (medium)
    return (char)modelData->IsEqual((NiObject*)(((Struct_140f0aec0_other*)other)->modelData));
}

// sub_140f0af40  name: NiGeometry::~NiGeometry  // src: GUESS (confidence: medium) (resets vtable, releases +0x120/+0x128 refs, tail-calls base teardown)
void NiGeometry::Destruct() {
    SKD_FN(140f0af40);
    (*(void**)this) = NiGeometry_vftable;
    NiGeometryData* modelDataRef = this->spModelData;  // src: GUESS (medium) (NiPointer at +0x120)
    if (modelDataRef) {
        this->spModelData = 0;
        if (_InterlockedExchangeAdd((volatile long*)modelDataRef + 2, -1) == 1)
            modelDataRef->DeleteThis();
    }
    NiSkinInstance* skinRef = this->spSkinInstance;  // src: GUESS (medium) (NiPointer at +0x128)
    if (skinRef && _InterlockedExchangeAdd((volatile long*)skinRef + 2, -1) == 1)
        skinRef->DeleteThis();
    NiGeometryData* modelDataAgain = this->spModelData;  // src: GUESS (medium) (re-read of +0x120)
    if (modelDataAgain && _InterlockedExchangeAdd((volatile long*)modelDataAgain + 2, -1) == 1)
        modelDataAgain->DeleteThis();
    CRT_EHVectorDestructorIterator(&this->spPropertyState, 8, 2, ReleaseRefCountedObject_21bb0);  // dtor array at +0x110
    this->NiAVObject::Destruct();
}

// sub_140f0b010  name: NiGeometry::UpdateDownwardPass  // src: COMMONLIB (vtable slot 0x2c: void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override)
// sub_140f0b010: calls sub_140ee0b30; if (ctx->flags4 & 1) returns sub_140f0b0d0((NiGeometry*)self, ctx), else the first result.
void NiGeometry::UpdateDownwardPass(NiUpdateData* ctx /* src: GUESS (low) */, uint32_t arg2) {
    SKD_FN(140f0b010);
    Opaque_140efc6e0_baseResult* result = (Opaque_140efc6e0_baseResult*)NiAVObject_UpdateDownwardPass(this, ctx);  // src: GUESS (high)
    if (*((unsigned char*)&ctx->flags) & 1)
        return (void)(this->UpdatePropertyControllers(ctx));
    return;
}

// sub_140f0b050  name: NiGeometry::UpdateSelectedDownwardPass  // src: COMMONLIB (vtable slot 0x2d: void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override)
// sub_140f0b050: calls sub_140ee0bb0, then returns (flags>>3) or tail-calls sub_140f0b0d0 when bit 3 of flags (+0xf4) is set.
void* NiGeometry::UpdateSelectedDownwardPass(void* ctx /* src: GUESS (low) (passed through unchanged to callees) */, unsigned arg2) {
    SKD_FN(140f0b050);
    NiAVObject_UpdateSelectedDownwardPass(this, ctx);
    unsigned int flags = this->flags;  // src: GUESS (medium) (copy of object flags at +0xF4)
    unsigned int shifted = flags >> 3;  // src: GUESS (low) (flags >> 3, returned as result)
    // bit 3 of flags selects the tail call into the derived path
    if ((unsigned char)(flags >> 3) & 1)
        return (void*)(this->UpdatePropertyControllers((NiUpdateData*)ctx));
    return (void*)(shifted);  // src: GUESS (low)
}

// sub_140f0b090  name: NiGeometry::UpdateRigidDownwardPass  // src: COMMONLIB (vtable slot 0x2e: void UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override)
// sub_140f0b090: calls sub_140ee0c90; if flags@+0xf4 bit 3 set, tail-returns sub_140f0b0d0, else returns flags>>3.
void* NiGeometry::UpdateRigidDownwardPass(NiUpdateData* data /* src: GUESS (medium) */) {
    SKD_FN(140f0b090);
    this->NiAVObject::UpdateRigidDownwardPass(data);
    uint32_t flags = this->flags;  // src: GUESS (high) flags field at +0xf4
    // bit 3 set: hand off to the effects/properties update
    if (flags & 8)
        return (void*)(this->UpdatePropertyControllers(data));
    return (void*)(flags >> 3);
}

// sub_140f0b150  name: NiGeometry::SetModelData  // src: FO4_PDB (order: between 140f0b0d0 and 140f0b1e0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 124, here 138)
__int64 NiGeometry::SetModelData(volatile signed __int32* newModelData /* src: GUESS (medium) */) {
    SKD_FN(140f0b150);
    __int64 retval;  // src: GUESS (high) (returned from the virtual call)
    if (newModelData) {
        NiCollisionObject* collision = this->collisionObject;  // src: GUESS (medium)
        if (collision) {
            collision->RecreateWorldData();
            NiCollisionObject* collisionAfter = this->collisionObject;  // src: GUESS (medium)
            // splitlocal_fix: retail stack record rsp+0x38..0x40 {v8 +0x0, v9 +0x4} as ONE object (were separate locals)
            alignas(16) unsigned char slf_v8[0x8 + 0x10];
            using slf_v8_t0 = float;
            slf_v8_t0& unkFloat = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x8 + 0x0);  // src: GUESS (low) (stack float passed by pointer)
            static_assert(sizeof(slf_v8_t0) <= 0x4, "splitlocal_fix: v8 overruns its retail slot");
            using slf_v8_t1 = int;
            slf_v8_t1& unkInt = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x8 + 0x4);  // src: GUESS (low) (stack int passed by pointer)
            static_assert(sizeof(slf_v8_t1) <= 0x4, "splitlocal_fix: v9 overruns its retail slot");
            unkInt = 0;
            unkFloat = 0.0f;
            retval = ((__int64 (*)(void*, void*))(*(const NiCollisionObject_vtbl**)(collisionAfter))->UpdateWorldData)(collisionAfter, &unkFloat);
        }
        // swap spModelData: take a reference on the new one, release the old one
        volatile NiGeometryData* oldModelData = this->spModelData;  // src: GUESS (medium)
        if ((volatile signed __int32*)oldModelData != newModelData) {
            _InterlockedIncrement((volatile long*)newModelData + 2);
            *(volatile signed __int32**)&this->spModelData = newModelData;
            if (oldModelData) {
                retval = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldModelData->_refCount, 0xFFFFFFFF);
                if ((int)retval == 1)
                    return ((long long (*)(volatile int*))(*(const NiRefObject_vtbl**)oldModelData)->DeleteThis)((volatile signed __int32*)oldModelData);
            }
        }
    }
    return retval;  // src: GUESS (low)
}

// sub_140f0b1e0  name: NiGeometry::ApplyTransform  // src: FO4_PDB (NiGeometry::ApplyTransform, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.737), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// (mat, trn, onLeft). Vertex count = model data (+0x120) vfunc +0x130; vertices at data+0x28, normals at
// data+0x30. onLeft: the transform is applied in front of the local transform (+0x48 rotate, +0x6c translate,
// +0x78 scale): M = sub_140edebf0(localRot, sub_1401d6580(mat, localRot)), offset = localRot^T *
// (mat * localTrn + trn - localTrn) / localScale, v' = M * v + offset. Otherwise v' = mat * v + trn. Normals are
// multiplied by the matrix sub_1407f5390 derives from M / mat. Ends in the tail call
// sub_140efe640(data + 0x18, count, vertices).
void NiGeometry::ApplyTransform(float* mat /* src: GUESS (medium) */, float* trn /* src: GUESS (medium) */, bool onLeft /* src: GUESS (medium) */) {
    SKD_FN(140f0b1e0);
    float M[9];  // rsp+0x20 | src: GUESS (medium)
    float N[9];  // rsp+0x48 | src: GUESS (medium)
    NiGeometryData* data = this->spModelData;  // src: GUESS (medium) model data
    unsigned short n = data->GetActiveVertexCount();  // src: GUESS (medium) vertex count
    data = this->spModelData;
    float* verts = (float*)data->vertex;  // src: GUESS (medium) vertex array
    float* normals = (float*)data->normal;  // src: GUESS (medium) normal array
    float* local = (float*)&this->local;  // src: GUESS (medium) rotate [0..8], translate [9..11], scale [12]

    if (onLeft) {
        float* prod = NiMatrix3_times(mat, N, local);  // src: GUESS (low)
        NiMatrix3_TransposeTimes(local, M, prod);
        float tx = local[9];  // src: GUESS (low)
        float ty = local[10];  // src: GUESS (low)
        float tz = local[11];  // src: GUESS (low)
        float dx = (((ty * mat[1] + tx * mat[0]) + tz * mat[2]) + trn[0]) - tx;  // src: GUESS (low)
        float dy = (((tx * mat[3] + ty * mat[4]) + tz * mat[5]) + trn[1]) - ty;  // src: GUESS (low)
        float dz = (((tx * mat[6] + ty * mat[7]) + tz * mat[8]) + trn[2]) - tz;  // src: GUESS (low)
        float inv = kFloat_1_copy10 / local[12];  // src: GUESS (low) 1/scale
        float ex = ((dy * local[3] + dx * local[0]) + dz * local[6]) * inv;  // src: GUESS (low) offset x
        float ey = ((dy * local[4] + dx * local[1]) + dz * local[7]) * inv;  // src: GUESS (low) offset y
        float ez = ((dy * local[5] + dx * local[2]) + dz * local[8]) * inv;  // src: GUESS (low) offset z
        if (verts && n != 0) {
            float* v = verts;  // src: GUESS (low) vertex cursor
            for (unsigned long long left = n; left; --left, v += 3) {  // src: GUESS (low) loop counter
                float vertexX = v[0], vertexY = v[1], vertexZ = v[2];  // src: GUESS (low) vertex components
                float x = (vertexX * M[0] + vertexY * M[1]) + vertexZ * M[2];  // src: GUESS (low)
                float y = (vertexX * M[3] + vertexY * M[4]) + vertexZ * M[5];  // src: GUESS (low)
                float z = (vertexX * M[6] + vertexY * M[7]) + vertexZ * M[8];  // src: GUESS (low)
                v[0] = x + ex;
                v[1] = ey + y;
                v[2] = ez + z;
            }
        }
        if (normals) {
            NiMatrix3_Inverse(M, N);
            if (n != 0) {
                float* a = normals;  // src: GUESS (low) normal cursor
                for (unsigned long long left = n; left; --left, a += 3) {  // src: GUESS (low) loop counter
                    float normalX = a[0], a1 = a[1], a2 = a[2];  // src: GUESS (low) normal components
                    float x = (N[0] * normalX + N[3] * a1) + a2 * N[6];  // src: GUESS (low)
                    float y = (N[1] * normalX + N[4] * a1) + a2 * N[7];  // src: GUESS (low)
                    float z = (N[2] * normalX + N[5] * a1) + a2 * N[8];  // src: GUESS (low)
                    a[0] = x;
                    a[1] = y;
                    a[2] = z;
                }
            }
        }
    } else {
        if (verts && n != 0) {
            float* v = verts;  // src: GUESS (low) vertex cursor
            for (unsigned long long left = n; left; --left, v += 3) {  // src: GUESS (low) loop counter
                float vertexX = v[0], vertexY = v[1], vertexZ = v[2];  // src: GUESS (low) vertex components
                float x = (vertexX * mat[0] + vertexY * mat[1]) + vertexZ * mat[2];  // src: GUESS (low)
                float y = (vertexX * mat[3] + vertexY * mat[4]) + vertexZ * mat[5];  // src: GUESS (low)
                float z = (vertexX * mat[6] + vertexY * mat[7]) + vertexZ * mat[8];  // src: GUESS (low)
                v[0] = x + trn[0];
                v[1] = trn[1] + y;
                v[2] = z + trn[2];
            }
        }
        if (normals) {
            NiMatrix3_Inverse(mat, N);
            if (n != 0) {
                float* a = normals;  // src: GUESS (low) normal cursor
                for (unsigned long long left = n; left; --left, a += 3) {  // src: GUESS (low) loop counter
                    float normalX = a[0], a1 = a[1], a2 = a[2];  // src: GUESS (low) normal components
                    float x = (N[0] * normalX + N[3] * a1) + N[6] * a2;  // src: GUESS (low)
                    float y = (N[1] * normalX + N[4] * a1) + N[7] * a2;  // src: GUESS (low)
                    float z = (N[2] * normalX + N[5] * a1) + N[8] * a2;  // src: GUESS (low)
                    a[0] = x;
                    a[1] = y;
                    a[2] = z;
                }
            }
        }
    }
    NiBound_ComputeFromData((float*)&this->spModelData->bound, n, verts);
}

// sub_140f0b7f0  name: NiGeometry::CalculateConsistency  // src: FO4_PDB (order: between 140f0b1e0 and 140f0b850; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 90, here 90)
unsigned long long NiGeometry::Unk_3A() {
    SKD_FN(140f0b7f0);
    NiTimeController* controller = this->controllers;  // src: GUESS (medium) first controller in the chain
    unsigned int flags = 0x4000;  // src: GUESS (low) default flag passed in edx
    if (controller) {
        while (!controller->IsVertexController()) {
            controller = controller->next;  // next link in the controller list
            if (!controller)
                return NiGeometryData_SetConsistency((char*)this->spModelData, (char*)(uintptr_t)flags);
        }
        flags = 0;  // a controller matched, so the flag is cleared
    }
    return NiGeometryData_SetConsistency((char*)this->spModelData, (char*)(uintptr_t)flags);
}

// sub_140f0b850  name: NiGeometry::ProcessClone  // src: COMMONLIB (vtable slot 0x1d: void ProcessClone(NiCloningProcess& a_cloning) override)
long long NiGeometry::ProcessClone(NiCloningProcess* cloning /* src: GUESS (medium) */) {
    SKD_FN(140f0b850);
    NiGeometry* clone = 0;  // src: GUESS (medium) (object found in cloning table for this)
    long long ret;  // src: GUESS (low)
    unsigned keyHash;  // src: GUESS (medium) (hash of this)
    unsigned skinHash;  // src: GUESS (medium) (hash of spSkinInstance)
    char* bucketsA;  // src: GUESS (low)
    char* bucketsB;  // src: GUESS (low)
    Struct_140f0b850_nodeA* nodeA;  // src: GUESS (low)
    Struct_140f0b850_nodeB* nodeB;  // src: GUESS (low)
    char* skin;  // src: GUESS (medium) (this->spSkinInstance)
    Struct_140f0b850_newModel* newSkin;  // src: GUESS (medium) (result of virtual clone of spSkinInstance)
    volatile NiSkinInstance* oldSkin;  // src: GUESS (medium) (previous clone->spSkinInstance value)
    volatile NiSkinInstance* prevSkin;  // src: GUESS (medium) (previous clone->spSkinInstance value)

    this->NiAVObject::ProcessClone((long long)cloning);
    BSCRC32_CRC_8Bytes(&keyHash, (unsigned long long)this);
    bucketsA = (char*)cloning->cloneMap.entries;
    if (bucketsA) {
        unsigned long long idx = keyHash & (cloning->cloneMap.capacity - 1);
        nodeA = (Struct_140f0b850_nodeA*)(bucketsA + idx * 3 * 8);
        if (nodeA->next) {
            while ((char*)nodeA->key != (char*)this) {
                nodeA = (Struct_140f0b850_nodeA*)nodeA->next;
                if ((char*)nodeA == (char*)cloning->cloneMap.sentinel)
                    goto LABEL_7;
            }
            clone = (NiGeometry*)nodeA->clone;
        }
    }
LABEL_7:
    skin = (char*)this->spSkinInstance;
    if (skin) {
        BSCRC32_CRC_8Bytes(&skinHash, (unsigned long long)skin);
        bucketsB = (char*)cloning->cloneMap.entries;
        if (bucketsB && (nodeB = (Struct_140f0b850_nodeB*)(bucketsB + ((unsigned long long)(skinHash & (cloning->cloneMap.capacity - 1))) * 3 * 8),
                         *(char**)&nodeB->next)) {
            while ((char*)nodeB->key != skin) {
                nodeB = (Struct_140f0b850_nodeB*)nodeB->next;
                if ((char*)nodeB == (char*)cloning->cloneMap.sentinel)
                    goto LABEL_12;
            }
            ret = nodeB->clone;
            prevSkin = clone->spSkinInstance;
            if ((long long)prevSkin != ret) {
                if (ret)
                    _InterlockedIncrement((volatile long*)(ret + 8));
                clone->spSkinInstance = (NiSkinInstance*)ret;
                if (prevSkin) {
                    ret = (unsigned)_InterlockedExchangeAdd((volatile long*)&*(volatile int*)&prevSkin->_refCount, -1);
                    if ((unsigned)ret == 1)
                        return ((long long (*)(void*))(*(const NiRefObject_vtbl**)prevSkin)->DeleteThis)((void*)prevSkin);
                }
            }
        } else {
        LABEL_12:
            skin = (char*)this->spSkinInstance;
            newSkin = (Struct_140f0b850_newModel*)((void* (*)(void*, void*))(*(NiSkinInstance_vtbl**)skin)->CreateClone)(skin, cloning);
            oldSkin = clone->spSkinInstance;
            if ((char*)oldSkin != (char*)newSkin) {
                if (newSkin)
                    _InterlockedIncrement((volatile long*)&newSkin->_refCount);
                clone->spSkinInstance = (NiSkinInstance*)newSkin;
                if (oldSkin) {
                    if (_InterlockedExchangeAdd((volatile long*)&*(volatile int*)&oldSkin->_refCount, -1) == 1)
                        ((NiRefObject*)oldSkin)->DeleteThis();
                }
            }
            return ((long long (*)(void*, void*))(*(const NiSkinInstance_vtbl**)this->spSkinInstance)->ProcessClone)(this->spSkinInstance, cloning);
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_140f0b9c0  name: NiGeometry::PostLinkObject  // src: COMMONLIB (vtable slot 0x1e: void PostLinkObject([[maybe_unused]] NiStream& a_stream) override)
// sub_140f0b9c0: calls sub_140eeb800, then sets flag 0x40000 in self+0xf4 if either self+0x118 or self+0x110 is non-null with a non-null field at +0x18; returns self+0x110.
void NiGeometry::PostLinkObject(NiStream* stream) {
    SKD_FN(140f0b9c0);
    NiObjectNET_PostLinkObject(this);
    NiProperty* effectState = this->spEffectState;  // src: GUESS (medium)
    if (effectState && effectState->controllers)
        this->flags |= 0x40000u;
    NiProperty* propertyState = this->spPropertyState;  // src: GUESS (medium)
    if (propertyState && propertyState->controllers)
        this->flags |= 0x40000u;
    return (void)((long long)propertyState);
}

// sub_140f0ba20  name: NiGeometry::SetSelectiveUpdateFlags  // src: COMMONLIB (vtable slot 0x2b: void SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid) override)
// sub_140f0ba20: forward to sub_140ee0a60; if obj+0x128 is set, mark flags 0x4|0x2 and write *a2=1, *a4=0.
void NiGeometry::SetSelectiveUpdateFlags(bool* selectiveUpdate /* src: GUESS (high) */, char selectiveUpdateTransforms /* src: GUESS (high) */, char* rigid /* src: GUESS (high) */) {
    SKD_FN(140f0ba20);
    // Forward to the NiAVObject base implementation first.
    this->NiAVObject::SetSelectiveUpdateFlags(selectiveUpdate, selectiveUpdateTransforms, rigid);
    // Geometry with a skin instance gets its selective-update bits forced on.
    if (this->spSkinInstance) {
        this->flags |= 4u;
        *selectiveUpdate = true;
        this->flags |= 2u;
        *rigid = 0;
    }
}

// sub_140f0c430  name: NiGeometry::NiGeometry  // src: LE_MAP (??0NiGeometry@@IAE@XZ, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
NiGeometry* NiGeometry::Construct_140f0c430() {
    SKD_FN(140f0c430);
    this->Construct_140ee10b0();
    (*(void**)this) = NiGeometry_vftable;
    EHVectorConstructorIterator(&this->spPropertyState, 8, 2, NiPointer_NiProperty_ctor, ReleaseRefCountedObject_21bb0);
    this->spModelData = nullptr;
    this->spSkinInstance = nullptr;
    this->unk130 = 0;
    // release effect state ref (refcount at +8), then property state ref
    volatile NiProperty* effectRef = this->spEffectState;  // src: GUESS (medium)
    if (effectRef) {
        this->spEffectState = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&effectRef->_refCount, -1) == 1)
            ((NiRefObject*)effectRef)->DeleteThis();  // class: RECORDED (memory, call not seen)
    }
    volatile NiProperty* propertyRef = this->spPropertyState;  // src: GUESS (medium)
    if (propertyRef) {
        this->spPropertyState = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&propertyRef->_refCount, -1) == 1)
            ((NiRefObject*)propertyRef)->DeleteThis();  // class: RECORDED (memory, call not seen)
    }
    this->flags02 &= 0xF7;
    return this;
}

// sub_140f0c510  name: NiGeometry::NiGeometry  // src: FO4_PDB (NiGeometry::NiGeometry, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
// sub_140f0c510: NiGeometry-derived ctor; sets vptr, inits +0x110 array, addrefs arg at +0x120, releases +0x118 and +0x110, clears flag bit 0x08 at +0x109.
NiGeometry* NiGeometry::Construct_140f0c510(NiSkinInstance* skinInstance /* src: GUESS (medium) */) {
    SKD_FN(140f0c510);
    this->Construct_140ee10b0();
    (*(void**)this) = NiGeometry_vftable;
    EHVectorConstructorIterator(&this->spPropertyState, 8, 2, NiPointer_NiProperty_ctor, ReleaseRefCountedObject_21bb0);
    this->spModelData = (NiGeometryData*)skinInstance;  // the parameter is the model data
    // addref the model data (refcount at +8)
    if (skinInstance)
        _InterlockedIncrement((volatile long*)&skinInstance->_refCount);
    this->spSkinInstance = 0;
    this->unk130 = 0;
    // release the effect state ref, if any
    NiRefObject* effectRef = (NiRefObject*)this->spEffectState;  // src: GUESS (medium)
    if (effectRef) {
        this->spEffectState = 0;
        if (_InterlockedExchangeAdd((volatile long*)&effectRef->_refCount, -1) == 1)
            effectRef->DeleteThis();
    }
    // release the property state ref, if any
    NiRefObject* propRef = (NiRefObject*)this->spPropertyState;  // src: GUESS (medium)
    if (propRef) {
        this->spPropertyState = 0;
        if (_InterlockedExchangeAdd((volatile long*)&propRef->_refCount, -1) == 1)
            propRef->DeleteThis();
    }
    this->flags02 &= 0xF7;
    return this;
}

// sub_140f0c600  name: NiGeometry::UpdateWorldBound  // src: COMMONLIB (vtable slot 0x2f: void UpdateWorldBound() override)
// sub_140f0c600: conditional transform refresh of a1+0xE4 (float[4]) with flag bit 22 sync at a1+0xF4.
__int64 NiGeometry::UpdateWorldBound_140f0c600() {
    SKD_FN(140f0c600);
    NiGeometry* base = this;  // src: GUESS (medium)
    float* bound = (float*)&base->worldBound;  // src: GUESS (high) worldBound as float[4]
    float radius = this->worldBound.radius;
    float radiusCopy = radius;  // src: GUESS (medium)
    float centerZ = this->worldBound.center.z;  // src: GUESS (low)
    float centerY = this->worldBound.center.y;  // src: GUESS (low)
    unsigned int flags = this->flags;
    s64 retval = flags >> 0xd;  // src: GUESS (medium) returned value
    float centerX = this->worldBound.center.x;  // src: GUESS (low)
    if ((flags & 0x2000) == 0 || radius == 0.0f) {
        NiSkinInstance* skinInstance = this->spSkinInstance;  // src: GUESS (medium)
        if (skinInstance) {
            float tmp[4];  // src: GUESS (medium) temporary center/radius vector
            tmp[0] = NiPoint3_ZERO;
            tmp[1] = g_HighProcessData_ctor_float;
            tmp[2] = g_HighProcessData_ctor_float_2;
            tmp[3] = 0.0f;
            skinInstance->UpdateModelBound(tmp);
            float scale = base->world.scale;  // src: GUESS (medium) world scale
            float w = tmp[3];  // src: GUESS (low)
            float x = tmp[0];
            float y = tmp[1];
            float z = tmp[2];
            float boundX = ((y * base->world.rotate.entry[0][1] + x * base->world.rotate.entry[0][0]) + z * base->world.rotate.entry[0][2]) * scale;  // src: GUESS (medium)
            float boundZ = (y * base->world.rotate.entry[2][1] + x * base->world.rotate.entry[2][0]) + z * base->world.rotate.entry[2][2];  // src: GUESS (low)
            float boundY = (y * base->world.rotate.entry[1][1] + x * base->world.rotate.entry[1][0]) + z * base->world.rotate.entry[1][2];  // src: GUESS (low)
            *bound = boundX;
            float scaledZ = boundZ * scale;  // src: GUESS (low)
            float scaledY = boundY * scale;  // src: GUESS (low)
            bound[2] = scaledZ;
            bound[1] = scaledY;
            *bound = boundX + base->world.translate.x;
            bound[1] = scaledY + base->world.translate.y;
            bound[2] = scaledZ + base->world.translate.z;
            bound[3] = w * base->world.scale;
        } else {
            NiBound_Update(bound, (float*)&this->spModelData->bound, (float*)&base->world);
        }
        unsigned int flagsNow = this->flags;  // src: GUESS (medium)
        retval = flagsNow >> 0x16;
        if (flagsNow & 0x400000) {
            unsigned int newFlags;  // src: GUESS (medium) flag bit 22 result
            // keep bit 22 set only while the bound still matches the original center/radius
            if (centerX == bound[0] && centerY == bound[1] && centerZ == bound[2] && radiusCopy == bound[3])
                newFlags = flagsNow | 0x400000;
            else
                newFlags = flagsNow & 0xFFBFFFFF;
            this->flags = newFlags;
        }
    }
    return retval;  // src: GUESS (low)
}

// sub_140f0cab0  name: NiGeometry::~NiGeometry  // src: COMMONLIB (vtable slot 0x0: ~NiGeometry() override)
NiGeometry* NiGeometry::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140f0cab0);
    NiObject* obj;  // src: GUESS (medium)
    (*(void**)this) = NiGeometry_vftable;
    // release the model data, then the skin instance, then property state (refcounted NiPointers)
    obj = this->spModelData;
    if (obj) {
        this->spModelData = 0;
        if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
            ((NiRefObject*)obj)->DeleteThis();
    }
    obj = this->spSkinInstance;
    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
        ((NiRefObject*)obj)->DeleteThis();
    obj = this->spModelData;
    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
        ((NiRefObject*)obj)->DeleteThis();
    // array dtor over the two NiPointers at 0x110/0x118, element release via sub_140321bb0
    CRT_EHVectorDestructorIterator(&this->spPropertyState, 8, 2, ReleaseRefCountedObject_21bb0);
    this->NiAVObject::Destruct();
    // freeFlags bit 0: sized delete of the 0x138-byte object
    if (freeFlags & 1)
        operator_delete_sized(this, 0x138);
    return this;
}

// sub_140f0cb90  name: NiGeometry::AttachProperty  // src: COMMONLIB (vtable slot 0x27: void AttachProperty(NiAlphaProperty* a_property) override)
// sub_140f0cb90: refcounted pointer assign at +0x110 (addref new, release old via vtbl slot 1 on last ref).
long long NiGeometry::AttachProperty_140f0cb90(NiAlphaProperty* property) {
    SKD_FN(140f0cb90);
    NiProperty* oldProperty = this->spPropertyState;  // src: GUESS (low)
    if (oldProperty != (NiProperty*)property) {
        if (property)
            _InterlockedIncrement((volatile long*)&property->_refCount);  // addref new state
        this->spPropertyState = property;
        if (oldProperty) {
            if (_InterlockedExchangeAdd((volatile long*)&oldProperty->_refCount, -1) == 1)  // last ref: vtbl slot 1 (DeleteThis)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)oldProperty)->DeleteThis)(oldProperty);
        }
    }
    return (long long)this;
}

// sub_14101b640  name: CopySkinnedGeometryToTriShape  // src: GUESS (confidence: low) (copies skin vertex/normal/index buffers into a new TriShape data block and attaches it to pair targe)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14101b640: clones geometry skin/morph data buffer and attaches it to target entries
BSGeometry* NiGeometry::sub_14101b640(char* triData /* src: GUESS (low) (output object created when null) */, void* pairs__p, unsigned int pairCount /* src: GUESS (medium) */) {
    SKD_FN(14101b640);
    PairEntry* pairs /* src: GUESS (medium) (array walked with count) */ = (PairEntry*)pairs__p;
    if (pairCount) {
        size_t count = pairCount;  // src: GUESS (medium) (loop counter)
        do {
            if (((char*)this) == (char*)pairs->key) {
                Struct_14101b640_geomData* geomData = (Struct_14101b640_geomData*)this->spModelData;  // src: GUESS (medium) (triangle shape data)
                unsigned int numVerts = geomData->numVerts;  // src: GUESS (medium) (vertex count)
                unsigned int numIndices = geomData->numIndices;  // src: GUESS (medium) (index count)
                unsigned int vert6 = numVerts * 6;  // src: GUESS (low) (stride-6 section size)

                // buffer: header word, then vertex/normal/triangle sections
                uint16_t* buf = (uint16_t*)new ShortBufElem[numIndices + 2 + vert6];  // src: GUESS (medium)
                *(uint32_t*)buf = 1;

                uint16_t* vertexHalves = buf + 2;  // src: GUESS (medium) (vertex section)
                unsigned int vert3 = numVerts * 3;  // src: GUESS (low) (stride-3 section size)
                uint16_t* normalHalves = vertexHalves + vert3;  // src: GUESS (medium) (normal section)
                uint16_t* triangleHalves = vertexHalves + vert6;  // src: GUESS (medium) (triangle section)

                NiGeometryData* sourceData = this->spModelData;  // src: GUESS (medium)
                float* verts = (float*)sourceData->vertex;  // src: GUESS (medium)
                void* norms = sourceData->normal;  // src: GUESS (medium)

                ConvertFloatToHalfStream(vertexHalves, 2, verts, 4, vert3);
                ConvertFloatToHalfStream(normalHalves, 2, norms, 4, vert3);

                const Opaque_14101b640_tris* tris = (Opaque_14101b640_tris*)NiTriShapeData_GetTriList((char*)this->spModelData);  // src: GUESS (medium)
                size_t triBytes = (size_t)numIndices * 2;  // src: GUESS (medium) (16-bit indices)
                inline_memcpy_s(triangleHalves, triBytes, tris, triBytes);

                if (!triData) {
                    triData = (char*)new TriDataObj((uint16_t)numVerts, (uint16_t)(numIndices / 3));
                }

                ((Struct_14101b640_triData*)triData)->vertexBuffer = buf;
                NiBound_ComputeFromData((float*)&((Struct_14101b640_triData*)triData)->bound[0], numVerts, verts);
                NiPSysMeshEmitter_AddGeometryEmitter(pairs->target, triData);
            }
            ++pairs;
        } while (--count);
    }
    return (BSGeometry*)triData;
}

// sub_140f0a970  name: NiGeometry::CopyMembers  // src: FO4_PDB (NiGeometry::CopyMembers, Diaphora partial match (Same rare KOKA hash, ratio 0.805), agrees with candidate rank 1)
__int64 NiGeometry::CopyMembers_140f0a970(void* pkDest__p, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f0a970);
    NiGeometry* src /* src: GUESS (medium) */ = this;
    Struct_140f0a970_dst* pkDest /* name src: FO4_PDB */ = (Struct_140f0a970_dst*)pkDest__p;
    __int64 retval = 0;  // src: GUESS (medium)
    (*(void (**)(void*, void*))(pkDest->vtbl)->unk1B8)(pkDest, src->spModelData);
    NiAVObject_CopyMembers((NiAVObject*)src, (NiAVObject*)pkDest, kCloning);
    NiObject* refSlot = (NiObject*)src->spEffectState;  // src: GUESS (medium)
    if (refSlot) {
        retval = (__int64)refSlot->CreateSharedClone((clib::BSTScatterTable*)kCloning);  // src: GUESS (low)
        volatile long* oldSlot = (volatile long*)pkDest->retval;  // src: GUESS (medium)
        if (oldSlot != (volatile long*)retval) {
            if (retval)
                _InterlockedIncrement((volatile long*)(retval + 8));
            *(long long*)&pkDest->retval = retval;
            if (oldSlot) {
                // release the previous reference; free it when the count drops to zero
                retval = (unsigned int)_InterlockedExchangeAdd(oldSlot + 2, -1);
                if ((int)retval == 1)
                    retval = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldSlot)->DeleteThis)(oldSlot);
            }
        }
    }
    NiObject* cacheObj = (NiObject*)src->spPropertyState;  // src: GUESS (medium)
    if (cacheObj) {
        char* dstVtbl = (char*)pkDest->vtbl;  // src: GUESS (medium)
        NiObject* resolved = cacheObj->CreateSharedClone((clib::BSTScatterTable*)kCloning);  // src: GUESS (medium)
        return ((long long (*)(void*, void*))((const NiGeometry_vtbl*)dstVtbl)->AttachProperty)(pkDest, resolved);
    }
    return retval;  // src: GUESS (low)
}

// sub_140f0b7d0  name: NiGeometry::SetGeometryData  // src: COMMONLIB (vtable slot 0x39)
void NiGeometry::SetGeometryData_140f0b7d0() {
    SKD_FN(140f0b7d0);
    void*** o = (void***)this->spModelData;
    ((void (*)(void*))(*o)[41])(o);
}

// sub_140f0c340  name: NiGeometry::AllocSkinDeformationRecords  // src: GUESS (confidence: low) (reads skin instance count, allocates 12-byte records via MM, zeroes them, then notifies a callback w)
// sub_140f0c340: allocate+zero (count) 12-byte records from MM singleton, then notify via off_1420CF150.
char* NiGeometry::AllocSkinDeformationRecords() {
    SKD_FN(140f0c340);
    unsigned short recordCount = this->spModelData->vertices;  // src: GUESS (medium)
    if (!recordCount)
        return nullptr;
    u64 count = recordCount;  // src: GUESS (medium)
    u64 mulHi;  // src: GUESS (low)
    unsigned long long mulLo = _umul128(12, count, &mulHi);
    u64 allocSize = mulHi ? ~0ULL : mulLo;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140f0c340_records* records = (Struct_140f0c340_records*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);  // src: GUESS (medium)
    if (records) {
        char* cursor = (char*)&records->unk08;  // src: GUESS (medium)
        u64 remaining = count;  // src: GUESS (medium)
        do {
            *(unsigned long long*)(cursor - 8) = 0;
            *(unsigned*)cursor = 0;
            cursor += 12;
            --remaining;
        } while (remaining);
    } else {
        records = nullptr;
    }
    // notify callback with count, record block, and this object's world transform
    (*(void (**)(unsigned int, char*, char*, char*))g_NiMatrix_SelectTransformFunctions_ptr)(
        recordCount, (char*)this->spModelData->normal, (char*)records, (char*)&this->world);
    return (char*)records;  // src: GUESS (low)
}

// sub_14101b070  name: NiGeometry::BuildRenderGeometry  // src: GUESS (confidence: medium) (builds TriShape/DynamicTriShape/SubIndex output from source node, adds default BSEffectShaderPropert)
// sub_14101b070 -- build the render geometry object for a source node: this->vt[15]() = node (v4); if the node has
// no shader property (+0x118) create a default BSEffectShaderProperty (flags 0x1f/0x20) from a stack material
// initialised via sub_1415560a0; then create the output geometry (BSDynamicTriShape / BSTriShape / BSSubIndexTriShape
// variants depending on a2, node->vt[10]() and node+0x128), hook up the property refs and call vt[39]/vt[40] hooks.
BSTriShape* NiGeometry::BuildRenderGeometry(char isSubIndex /* src: GUESS (low) (selects TriShape variant) */) {
    SKD_FN(14101b070);
    BSLODTriShape* self = (BSLODTriShape*)this;
    NiGeometry* const geom = self;  // src: GUESS (low)
    long long subIndexData = 0;  // src: GUESS (low) (set only on sub-index path)
    Struct_14101b070_node* node = (Struct_14101b070_node*)((VFn1)vslot((char*)self, SlotOf(BSLODTriShape, AsNiTriShape)))((char*)self);  // src: GUESS (medium) (vt[15] result)
    if (!node)
        return nullptr;
    if (!node->shaderProperty) {
        char* raw = (char*)allocObj(0xa0);
        BSShaderProperty* prop = (BSShaderProperty*)(raw ? (char*)BSEffectShaderProperty_ctor(raw) : 0);  // src: GUESS (medium) (new BSEffectShaderProperty)
        prop->SetFlags(0x1f, 1);
        prop->SetFlags(0x20, 1);
        alignas(16) char mat[0x90];  // retail room 0x98; ctor sub_1415560a0 writes up to +0x82
        BSEffectShaderMaterial_ctor(mat);
        _mm_storeu_si128((__m128i*)&((BSEffectShaderMaterial*)mat)->baseColor.red, _mm_loadu_si128((const __m128i*)g_BSGeometry_BuildRenderGeometry_vector));
        prop->SetMaterial((BSShaderMaterial*)mat, false);
        setRef((char**)&node->shaderProperty, (char*)prop, true);
        BSEffectShaderMaterial_dtor_56130((void**)mat);
    }
    NiGeometryData* geomData = (NiGeometryData*)node->geometryData;  // src: GUESS (low) (skin/geometry data at +0x120)
    long long vertexData = (long long)geomData->vertex;  // src: GUESS (low)
    long long indexData = (long long)geomData->texture;  // src: GUESS (low)
    long long triData = (long long)geomData->normal;  // src: GUESS (low)
    long long partEnd = 0;  // src: GUESS (low) (end of part table)
    long long partEnd2 = 0;  // src: GUESS (low)
    if ((geomData->dataFlags & 0xf000) && triData) {
        unsigned long long cnt = geomData->vertices;
        partEnd = triData + 12 * cnt;
        partEnd2 = triData + 12ULL * (unsigned)(2 * cnt);
    }
    long long extraData = (long long)geomData->color;  // src: GUESS (low)
    Opaque_14101b070_modelData* modelData = (Opaque_14101b070_modelData*)node->modelData;  // src: GUESS (high) (NiGeometryData at +0x128)
    Struct_14101b070_outGeom* outGeom;  // src: GUESS (low)
    if (modelData) {
        BSDynamicTriShape* dataBuf = 0;  // src: GUESS (low) [retyped dataBuf -> BSDynamicTriShape: GUESS (confidence: medium), read off the code]
        if (isSubIndex) {
            BSDynamicTriShape* raw = (BSDynamicTriShape*)allocObj(0x180);
            if (raw) {
                unsigned cnt = node->geometryData->unk10;
                dataBuf = (BSDynamicTriShape*)BSDynamicTriShape_ctor_fd540(raw, 0, cnt, 0, cnt << 4);  // src: GUESS (low)
            } else {
                dataBuf = 0;
            }
            subIndexData = BSDynamicTriShape_LockDynamicDataForRead(dataBuf);  // src: GUESS (low)
            outGeom = (Struct_14101b070_outGeom*)dataBuf;
        } else {
            char* raw = (char*)allocObj(0x160);
            outGeom = (Struct_14101b070_outGeom*)(raw ? (char*)BSTriShape_ctor_f2250(raw) : 0);  // src: GUESS (low)
        }
        long long bindResult = BuildSkinPartitionVertexBuffer(self, subIndexData);  // src: GUESS (low)
        setRef((char**)&outGeom->skinInstance, (char*)modelData, false);
        outGeom->bindResult = bindResult;
        if (isSubIndex && dataBuf) {
            BSDynamicTriShape_UpdateDynamicPositions(dataBuf, vertexData, 1);  // src: GUESS (low)
            BSDynamicTriShape_Unlock(dataBuf);  // src: GUESS (low)
        }
    } else {
        Opaque_14101b070_skinCheck* skinCheck = (Opaque_14101b070_skinCheck*)((VFn1)vslot((char*)node, SlotOf(NiObject, AsSegmentedTriShape)))((char*)node);  // src: GUESS (low) (vt[10] test); class: GUESS (confidence: medium) (read, not recorded)
        NiTriShapeData* srcData = (NiTriShapeData*)node->geometryData;  // src: GUESS (low)
        if (skinCheck) {
            unsigned vertexCount = srcData->vertices;  // src: GUESS (low)
            const Opaque_141018210_srcData* vertexBuf = (Opaque_141018210_srcData*)NiTriShapeData_GetTriList((char*)srcData);  // src: GUESS (low)
            unsigned flagArg = 1;  // src: GUESS (low)
            if (!node->unk149)
                flagArg = node->unk140;
            outGeom = (Struct_14101b070_outGeom*)sub_141018210(node->geometryData->unk68, flagArg, vertexBuf, vertexCount,  // src: GUESS (low)
                                                               vertexData, indexData, 0, triData, partEnd, partEnd2, extraData, 0, 0, 0, 0, 0);
            for (unsigned i = 0; i < sub_14101bd00((char*)node); ++i) {
                char* entries = (char*)node->entries;  // src: GUESS (low)
                unsigned entryCount = *(unsigned*)&((Struct_14101b070_entries_el*)entries)[i].triangleCount;  // src: GUESS (low)
                if (entryCount) {
                    unsigned entryFlag = 0;  // src: GUESS (low)
                    if (!node->unk149)
                        entryFlag = *(unsigned*)&((Struct_14101b070_entries_el*)entries)[i].startIndex;
                    BSSubIndexTriShape_SetSegment((char*)outGeom, i, entryFlag, entryCount, ((Struct_14101b070_entries_el*)entries)[i].unk08,  // src: GUESS (low)
                                  ((Struct_14101b070_entries_el*)entries)[i].unk10);
                } else {
                    sub_140ff6730((char*)outGeom, (char*)(unsigned long long)i);  // src: GUESS (low)
                }
            }
            BSSubIndexTriShape_ResetSegmentTable((char*)outGeom);  // src: GUESS (low)
        } else {
            unsigned vertexCount2 = srcData->vertices;  // src: GUESS (low)
            const Opaque_14101b070_vertexBuf2* vertexBuf2 = (Opaque_14101b070_vertexBuf2*)NiTriShapeData_GetTriList((char*)srcData);  // src: GUESS (low)
            NiTriShapeData* skinSrc = (NiTriShapeData*)node->geometryData;  // src: GUESS (low)
            if (isSubIndex) {
                outGeom = (Struct_14101b070_outGeom*)BSTriShape_CreateFromVertexData(1, skinSrc->triangles, vertexBuf2, vertexCount2, vertexData,  // src: GUESS (low)
                                                                                     indexData, 0, triData, partEnd, partEnd2, extraData, 0, 0, 0, 0, 0);
                BSDynamicTriShape* subData = (BSDynamicTriShape*)(((VFn1)vslot((char*)outGeom, SlotOf(NiObject, AsDynamicTriShape)))((char*)outGeom));  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                BSDynamicTriShape_LockDynamicDataForRead(subData);
                BSDynamicTriShape_UpdateDynamicPositions(subData, vertexData, 0);
                BSDynamicTriShape_Unlock(subData);
            } else {
                outGeom = (Struct_14101b070_outGeom*)BSTriShape_Create(skinSrc->triangles, vertexBuf2, vertexCount2, vertexData,  // src: GUESS (low)
                                                                       indexData, 0, triData, partEnd, partEnd2, extraData, 0, 0, 0, 0, 0);
            }
        }
    }
    ((VFn2)(*(const BSGeometry_vtbl**)((char*)outGeom))->AttachProperty)((char*)outGeom, (long long)geom->spPropertyState);  // class: GUESS (confidence: medium) (read, not recorded)
    NiObjectNET* effectNode = (NiObjectNET*)geom->spEffectState;  // src: GUESS (medium) (NiProperty at +0x118)
    if (effectNode)
        ((VFn2)(*(const BSGeometry_vtbl**)((char*)effectNode))->AttachProperty)((char*)effectNode, (long long)outGeom);  // class: GUESS (confidence: medium) (read, not recorded)
    setRef((char**)&outGeom->effectState, (char*)effectNode, true);
    NiObjectNET* effectNode2 = (NiObjectNET*)geom->spEffectState;  // src: GUESS (medium)
    if (effectNode2)
        ((VFn2)(*(const BSShaderProperty_vtbl**)((char*)effectNode2))->FinishSetupGeometry)((char*)effectNode2, (long long)outGeom);  // class: GUESS (confidence: low) (read, not recorded)
    return (BSTriShape*)outGeom;  // src: GUESS (low)
}
