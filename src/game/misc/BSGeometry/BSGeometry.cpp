// BSGeometry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGeometry.h
#include "types/BSParticleShaderProperty.h"
#include "types/NiObject.h"
#include "types/BSSkinnedDecalTriShape.h"
#include "types/BSGraphicsBufferPairRecord.h"
#include "types/NiShadeProperty.h"
#include "types/BSDismemberSkinInstance.h"
#include "types/NiCloningProcess.h"
#include "types/NiUpdateData.h"
#include "types/NiRefObject.h"
#include "types/TESRace.h"
#include "types/NiAVObject.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/BSGeometry.h"
#include <string.h>
#include "types/NiSkinInstance.h"
#include "types/BSShaderProperty.h"
#include <intrin.h>
#include <windows.h>
#include "types/NiAlphaProperty.h"
#include <stdint.h>
#include "types/NiCullingProcess.h"
#include "types/NiObjectNET.h"
#include "skd_ints.h"
#include "types/NiCamera.h"
#include <math.h>
#include <xmmintrin.h>
#include "types/Struct_140194c20.h"
#include "types/Struct_140efc040.h"
#include "types/Struct_14100bac0.h"
#include "types/NiSkinPartition.h"
#include "types/MemoryManager.h"
#include "types/BSTriShape.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140fea5d0_cur2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140fea5d0_cur2 {
    unsigned short* vertexMap;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    unsigned short vertexCount;               // 20  src: GUESS (medium)
    unsigned char _pad_22[0xE];         // 22
};
}

namespace {
// Struct_140fea5d0_cur2_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fea5d0_cur2_b {
    unsigned short* vertexMap;              // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];         // 08
};
}

namespace {
// Struct_140fea5d0_dst: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140fea5d0_dst {
    unsigned char _pad_0[0x4];
    unsigned char y[0x4];           // 04  src: GUESS (medium)
    unsigned char z[0x8];           // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140efc290_newShaderProperty: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140efc290_newShaderProperty {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140efc290_newShaderProperty) == 0xC, "Struct_140efc290_newShaderProperty layout");
}

namespace {
// Struct_140efc290_newSkinInstance: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140efc290_newSkinInstance {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of NiSkinInstance)
};
static_assert(sizeof(Struct_140efc290_newSkinInstance) == 0xC, "Struct_140efc290_newSkinInstance layout");
}

namespace {
// Struct_1403cc770_partitions: the part of an object this function uses; src: SHAPE (a view, used as DismemberPartitionEntry by the code it comes from or goes to, field names from there)
struct Struct_1403cc770_partitions {
    unsigned char _pad_0[0x2];
    unsigned short bodyPart;  // 02
};
static_assert(sizeof(Struct_1403cc770_partitions) == 0x4, "Struct_1403cc770_partitions layout");
}

namespace {
// Struct_1403cc770_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403cc770_rtti {
    unsigned char _pad_0[0x8];
    Struct_1403cc770_rtti* baseRTTI;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403cc770_rtti) == 0x10, "Struct_1403cc770_rtti layout");
}
struct Opaque_140efc980_tlsBlock;

// Opaque_140efc980_alphaGroupIndex: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140efc980_alphaGroupIndex;

// Opaque_140efc290_tailArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140efc290_tailArg;

namespace {
// Struct_140efc810_subDecal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140efc810_subDecal {
    unsigned char _pad_0[0x160];
    void* unk160;  // 160
};
static_assert(sizeof(Struct_140efc810_subDecal) == 0x168, "Struct_140efc810_subDecal layout");
}

// Opaque_140efc6e0_baseResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140efc6e0_baseResult;

namespace {
// Struct_1403cc770_matched: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403cc770_matched {
    void* unk00;  // 00
    unsigned char _pad_8[0x80];
    unsigned int unk88;  // 88
    unsigned char _pad_8C[0x4];
    void* unk90;  // 90
};
static_assert(sizeof(Struct_1403cc770_matched) == 0x98, "Struct_1403cc770_matched layout");
}

namespace {
// Struct_140efc810_decalSrc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140efc810_decalSrc {
    unsigned char _pad_0[0xE4];
    unsigned int centerX;                 // E4  src: GUESS (low)
    unsigned int centerY;                 // E8  src: GUESS (low)
    unsigned int centerZ;                 // EC  src: GUESS (low)
    float radius;                        // F0  src: GUESS (medium)
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_140efc810_decalSrc) == 0xF8, "Struct_140efc810_decalSrc layout");
}
extern "C" char DAT_14331d760[];
extern "C" void BSDismemberSkinInstance_UpdateDismemberPartion(void*, unsigned, unsigned char);  // 14021fe10
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
extern "C" void NiBound_LoadBinary(char* self, NiStream* stream);  // 140eff4a0
extern "C" __declspec(dllimport) short _fdtest(float* p);
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
struct NiStream;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" void NiBound_SaveBinary(char* self, NiStream* stream);  // 140eff500
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void __cdecl NiPointer_NiProperty_ctor(void* p);  // 140efce00
extern "C" void __cdecl ReleaseRefCountedObject_21bb0(void* p);  // 140321bb0
extern "C" char DAT_141a4a138[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void* NiAVObject_UpdateDownwardPass(NiAVObject* self, void* ctx);  // 140ee0b30
extern "C" void* NiAVObject_UpdateSelectedDownwardPass(NiAVObject* self, void* ctx);  // 140ee0bb0
extern "C" void NiBound_Update(void* dst, void* src, void* aux);  // 140efcf20
namespace {
struct Loc {
    float a;
    float b;
    float c;
    unsigned d;
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned saved;
    explicit TagScope(unsigned v) : slot(&core1_tlsAllocTag), saved(*slot) { *slot = v; }
    ~TagScope() { *slot = saved; }
};
}
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void NiObjectNET_PostLinkObject(NiObjectNET* self);  // 140eeb800
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};
}
struct NiCloningProcess;
struct NiObject;
namespace {
// Struct_140efc040_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140efc040_vt {
    unsigned char _pad_0[0x138];
    unsigned char unk138[0x8];  // 138  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140efc040_vt) == 0x140, "Struct_140efc040_vt layout");
}
extern "C" NiObject* NiObject_CreateSharedClone(NiObject* p, NiCloningProcess* ctx);  // 140edc970
extern "C" char vtbl_141a4a138[];
extern "C" void NiAVObject_dtor_e0890(void* self);  // 140ee0890
// 1415a7e5c
namespace {

struct BaseObj {
    void* vtbl;
    char pad[0x118];
    ~BaseObj() { NiAVObject_dtor_e0890(this); }
};

struct PropArray {
    void* items[2];
    ~PropArray() {
        CRT_EHVectorDestructorIterator(items, 8, 2, reinterpret_cast<void (*)(void*)>(&ReleaseRefCountedObject_21bb0));
    }
};

struct RefObj_140efce40 {
    void (**vtbl)(RefObj_140efce40*);
    volatile long refCount;
    int pad;
};

struct BSGeometry_140efce40 : BaseObj {
    PropArray props;
    RefObj_140efce40* skinInstance;
    void* unk138;
    volatile long* rendererData;
    char pad148[0x10];

    static void operator delete(void* p) noexcept {
        ((void (*)(__int64 aw1))operator_delete_sized)(reinterpret_cast<__int64>(p));
    }

    __forceinline ~BSGeometry_140efce40() {
        vtbl = vtbl_141a4a138;
        volatile long* rd = rendererData;
        if (rd && _InterlockedExchangeAdd(rd, -1) == 1) {
            ((void (*)(__int64 aw1))operator_delete_sized)(reinterpret_cast<__int64>(rendererData));
            rendererData = nullptr;
        }
        RefObj_140efce40* skin = skinInstance;
        if (skin && _InterlockedExchangeAdd(&skin->refCount, -1) == 1) {
            ((NiRefObject*)skin)->DeleteThis();  // class: GUESS (confidence: high) (read, not recorded)
        }
    }
};

}
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c4a8[];
extern "C" char DAT_14331d7c8[];
namespace {
// Struct_140fea5d0_AllocPair_streamObj: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140fea5d0_AllocPair_streamObj {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_140fea5d0_AllocPair_streamObj) == 0x30, "Struct_140fea5d0_AllocPair_streamObj layout");
}
namespace {
// Struct_140fea5d0_parts1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fea5d0_parts1 {
    unsigned long long description;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x40];
    unsigned char rendererData[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140fea5d0_parts1) == 0x50, "Struct_140fea5d0_parts1 layout");
}
namespace {
// Struct_140fea5d0_parts2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fea5d0_parts2 {
    unsigned char _pad_0[0x48];
    unsigned char rendererData[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140fea5d0_parts2) == 0x50, "Struct_140fea5d0_parts2 layout");
}
// Opaque_140fea5d0_s2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fea5d0_s2;
namespace {
// Struct_140fea5d0_s1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fea5d0_s1 {
    unsigned char _pad_0[0x10];
    unsigned long long vertexDesc;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fea5d0_s1) == 0x18, "Struct_140fea5d0_s1 layout");
}
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void sub_140feaf60(void* unused, void** dst, void** src);
extern "C" Struct_14100bac0* BSGraphics_Renderer_CreateVertexBuffer(char* self, unsigned size, void* src, unsigned stride, unsigned long long desc, bool flag);  // 14100d6f0
extern "C" void DestroySkinPartitionNode(void* a1, long long* node);  // 14100d8d0
extern "C" char DAT_143331f40[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct StreamPair {
    void* data;
    void* extra;
};

__forceinline StreamPair* AllocPair(void* streamObjArg) {
    Struct_140fea5d0_AllocPair_streamObj* streamObj = (Struct_140fea5d0_AllocPair_streamObj*)streamObjArg;
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    StreamPair* p = (StreamPair*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);
    p->data = streamObj->unk20;
    p->extra = streamObj->unk28;
    return p;
}

struct PartEntry {
    unsigned long long desc;            // +0x00
    unsigned long long pad08;           // +0x08
    unsigned short* indices;            // +0x18 (at +0x48 - 0x30)
    unsigned long long pad10;
    unsigned long long pad20;
    unsigned long long pad28;
    unsigned long long pad30;
    unsigned short count;  // +0x38 (at +0x48 - 0x10)
    unsigned short pad3a[7];
    void* stream;  // +0x48
};

}
extern "C" char NiSkinPartition_GetLevelActive(void* p, unsigned edx, unsigned r8);  // 140f085b0
extern "C" int BSLODMultiIndexTriShape_GetNumPrimitivesAtLodMode(BSGeometry* self, unsigned mode, unsigned indexSet);  // 14158a970

// sub_1403cc770  name: HideHeadPartGeometry  // src: GUESS (confidence: medium) (hides geometry, or only its hair partition when dismemberable; inlined in LE map's HideHeadPartFunctor, same three arguments)
// sub_1403cc770 -- if the object at this+0x130 derives from the class identified by DAT_14331d760 (RTTI chain via vcall 0x10), call sub_14021fe10 for each (code - bias) entry in its list with a flag derived from `flag` and other+0x130+0x1e; else toggle bit 0 of this+0xf4.
void BSGeometry::HideHeadPartGeometry(TESRace* other /* src: GUESS (medium) form whose +0x130 value is compared */, unsigned char flag /* src: GUESS (low) set/clear selector */) {
    SKD_FN(1403cc770);
    BSGeometry* self /* src: GUESS (high) object whose flags are toggled */ = this;
    if (self && ((NiAVObject*)self)->AsGeometry() != 0) {  // vslot 007 (AsGeometry) gates the update
        Struct_1403cc770_matched* attachedObj = (Struct_1403cc770_matched*)self->skinInstance;  // src: GUESS (medium) object at this+0x130
        if (attachedObj) {
            bool derives = false;  // src: GUESS (medium) RTTI match result
            for (Struct_1403cc770_rtti* rtti = (Struct_1403cc770_rtti*)(char*)((NiObject*)attachedObj)->GetRTTI(); rtti;  // src: GUESS (medium) RTTI chain cursor
                 rtti = rtti->baseRTTI) {
                if ((char*)rtti == BSDismemberSkinInstance_ms_RTTI) {
                    derives = true;
                    break;
                }
            }
            BSDismemberSkinInstance* matched = 0;  // src: GUESS (medium) attachedObj if it derives from the target class
            if (derives) matched = (BSDismemberSkinInstance*)attachedObj;
            if (!matched) {
                unsigned newFlags;  // src: GUESS (medium) toggled flags value
                if (flag == 0)
                    newFlags = self->flags & 0xfffffffeu;
                else
                    newFlags = self->flags | 1u;  // src: GUESS (low)
                self->flags = newFlags;
            } else if ((unsigned int)matched->numPartitions != 0) {
                unsigned short* entry = &((Struct_1403cc770_partitions*)matched->partitions)->bodyPart;  // src: GUESS (medium) list entry cursor
                unsigned long long remaining = (unsigned int)matched->numPartitions;  // src: GUESS (medium) entries left
                do {
                    unsigned short code = *entry;  // src: GUESS (medium) raw entry code
                    unsigned short adjusted;  // src: GUESS (medium) code minus bias
                    if ((unsigned short)(code - 0x82) < 0x20) {
                        adjusted = code - 100;
                    } else {
                        adjusted = code;
                        if ((unsigned short)(code - 0xe6) < 0x20) adjusted = code - 200;
                    }
                    unsigned char flagArg = flag ^ 1;  // src: GUESS (medium) per-entry flag
                    if ((unsigned)adjusted != other->data.hairObject + 0x1eu) flagArg = 1;
                    BSDismemberSkinInstance_UpdateDismemberPartion(matched, code, flagArg);
                    entry += 2;
                    remaining--;
                } while (remaining != 0);
            }
        }
    }
}

// sub_140efc150  name: BSGeometry::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140efc150: refresh vec3 at +0x110 if any component fails _fdtest, flush stream, dispatch via a2->+0x298.
void BSGeometry::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140efc150);
    float px;  // src: GUESS (low)
    this->NiAVObject::LoadBinary(stream);
    NiBound_LoadBinary((char*)&this->modelBound, stream);
    px = this->modelBound.center.x;
    if (_fdtest(&px) == 2) goto reset;
    px = this->modelBound.center.y;
    if (_fdtest(&px) == 2) goto reset;
    px = this->modelBound.center.z;
    if (_fdtest(&px) == 2) goto reset;
    px = this->modelBound.radius;
    if (_fdtest(&px) == 2) goto reset;
    goto done;
reset:
    this->modelBound.center.x = NiPoint3_ZERO;
    this->modelBound.center.y = g_HighProcessData_ctor_float;
    this->modelBound.center.z = g_HighProcessData_ctor_float_2;
    *(int*)&this->modelBound.radius = 0;
done:
    NiStream_ReadLinkID((char*)stream);
    NiStream_ReadLinkID((char*)stream);
    NiStream_ReadLinkID((char*)stream);
    {
        NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium) (stream->iStr, dispatched on below)
        *(int*)&px = 8;
        int result = ((int (*)(char*, char*, unsigned int, float*, int))binStream->_readFn)((char*)binStream, (char*)&this->vertexDesc, 8, &px, 1);  // src: GUESS (low) (return value of stream dispatch)
        *(int*)&binStream->_absoluteCurrentPos += result;
        return;
    }
}

// sub_140efc290  name: BSGeometry::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
void BSGeometry::LinkObject(NiStream* stream) {
    SKD_FN(140efc290);
    this->NiAVObject::LinkObject(stream);
    Struct_140efc290_newSkinInstance* newSkinInstance = (Struct_140efc290_newSkinInstance*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium) resolved skin instance from stream
    NiSkinInstance* oldSkinInstance = this->skinInstance;  // src: GUESS (medium) previously held skin instance
    if (((volatile long*)oldSkinInstance) != (volatile long*)newSkinInstance) {
        if (newSkinInstance)
            _InterlockedIncrement((volatile long*)&newSkinInstance->_refCount);
        *(char**)&this->skinInstance = (char*)newSkinInstance;
        if (oldSkinInstance && _InterlockedExchangeAdd((volatile long*)oldSkinInstance + 2, -1) == 1)
            oldSkinInstance->DeleteThis();
    }
    Struct_140efc290_newShaderProperty* newShaderProperty = (Struct_140efc290_newShaderProperty*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium) resolved shader property from stream
    if (newShaderProperty)
        ((NiShadeProperty*)newShaderProperty)->SetupGeometry(this);
    BSShaderProperty* oldShaderProperty = this->shaderProperty;  // src: GUESS (medium) previously held shader property
    if (((volatile long*)oldShaderProperty) != (volatile long*)newShaderProperty) {
        if (newShaderProperty)
            _InterlockedIncrement((volatile long*)&newShaderProperty->refCount);
        *(char**)&this->shaderProperty = (char*)newShaderProperty;
        if (oldShaderProperty && _InterlockedExchangeAdd((volatile long*)oldShaderProperty + 2, -1) == 1)
            oldShaderProperty->DeleteThis();
    }
    char* vtable = *(char**)this;  // src: GUESS (high) object vtable pointer
    Opaque_140efc290_tailArg* tailArg = (Opaque_140efc290_tailArg*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (low) argument passed to vfunc 0x138
    return (void)(((long long (*)(char*, void*))((const BSGeometry_vtbl*)vtable)->AttachProperty)((char*)this, tailArg));
}

// sub_140efc380  name: BSGeometry::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
bool BSGeometry::RegisterStreamables(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140efc380);
    bool registered = this->NiAVObject::RegisterStreamables(kStream);  // src: GUESS (medium)
    if (registered) {
        // Each attached property/skin instance gets the same streamable call (vtbl slot 0x1A = 0xD0)
        void* obj = this->skinInstance;  // src: GUESS (medium)
        if (obj)
            ((void (*)(void*, void*))(*(NiSkinInstance_vtbl**)obj)->RegisterStreamables)(obj, kStream);
        obj = this->shaderProperty;
        if (obj)
            ((void (*)(void*, void*))(*(NiSkinInstance_vtbl**)obj)->RegisterStreamables)(obj, kStream);
        obj = this->alphaProperty;
        if (obj)
            ((void (*)(void*, void*))(*(NiSkinInstance_vtbl**)obj)->RegisterStreamables)(obj, kStream);
        return true;
    }
    return registered;  // src: GUESS (low)
}

// sub_140efc400  name: BSGeometry::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140efc400: init helper calls, three vtable dispatches on a2, then a counted virtual call at a2->+0x2a0.
void BSGeometry::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140efc400);
    this->NiAVObject::SaveBinary(kStream);
    NiBound_SaveBinary((char*)&this->modelBound, kStream);
    kStream->SaveLinkID(this->skinInstance);
    kStream->SaveLinkID((NiObject*)this->shaderProperty);
    kStream->SaveLinkID((NiObject*)this->alphaProperty);
    NiBinaryStream* binStream = kStream->oStr;  // src: GUESS (low)
    int ioSize = 8;  // src: GUESS (low)
    // write-function slot of the output stream, called with the vertex descriptor bytes
    int result = ((int (*)(void*, void*, unsigned long long, int*, int))binStream->_writeFn)(binStream, &this->vertexDesc, 8, &ioSize, 1);  // src: GUESS (medium)
    *(int*)&binStream->_absoluteCurrentPos += result;
    return;
}

// sub_140efc4b0  name: BSGeometry::BSGeometry  // src: FO4_PDB (BSGeometry::BSGeometry, grow rv6 G1)
// BSGeometry-like object ctor: base init, vtable + defaults, sub-object init, zero fields, release two refcounted members, clear flag bit 3 at +0x109.
BSGeometry* BSGeometry::Construct_140efc4b0() {
    SKD_FN(140efc4b0);
    this->Construct_140ee10b0();
    *(void**)this = BSGeometry_vftable;
    this->modelBound.center.x = NiPoint3_ZERO;
    this->modelBound.center.y = g_HighProcessData_ctor_float;
    this->modelBound.center.z = g_HighProcessData_ctor_float_2;
    *(int*)&this->modelBound.radius = 0;
    EHVectorConstructorIterator(&this->alphaProperty, 8, 2, NiPointer_NiProperty_ctor, ReleaseRefCountedObject_21bb0);
    this->skinInstance = 0;
    this->rendererData = 0;
    this->particleDataBlock = 0;
    *(void**)&this->vertexDesc.desc = 0;
    this->type = 0;
    {
        // release shader property ref (refcount at +8)
        BSShaderProperty* shaderProp = this->shaderProperty;  // src: GUESS (low)
        if (shaderProp) {
            this->shaderProperty = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&shaderProp->_refCount, -1) == 1)
                shaderProp->DeleteThis();
        }
    }
    {
        // release alpha property ref (refcount at +8)
        NiAlphaProperty* alphaProp = this->alphaProperty;  // src: GUESS (low)
        if (alphaProp) {
            this->alphaProperty = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&alphaProp->_refCount, -1) == 1)
                alphaProp->DeleteThis();
        }
    }
    this->flags02 &= (unsigned char)~8u;
    return this;
}

// sub_140efc5d0  name: BSGeometry::~BSGeometry  // src: FO4_PDB (BSGeometry::~BSGeometry, grow rv6 G3)
void BSGeometry::Destruct() {
    SKD_FN(140efc5d0);
    (*(void**)this) = BSGeometry_vftable;
    volatile long* ref140 = (volatile long*)this->particleDataBlock;  // src: GUESS (low)
    if (ref140 && _InterlockedExchangeAdd(ref140, -1) == 1) {
        operator_delete_sized(this->particleDataBlock, 2);
        this->particleDataBlock = 0;
    }
    NiSkinInstance* ref130 = this->skinInstance;  // src: GUESS (low)
    if (ref130 && _InterlockedExchangeAdd((volatile long*)ref130 + 2, -1) == 1)
        ref130->DeleteThis();
    // array of two 8-byte pointers at 0x120 (alphaProperty, shaderProperty)
    CRT_EHVectorDestructorIterator(&this->alphaProperty, 8, 2, ReleaseRefCountedObject_21bb0);
    this->NiAVObject::Destruct();
}

// sub_140efc680  name: BSGeometry::SetSelectiveUpdateFlags  // src: COMMONLIB (vtable slot 0x2b: void SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid) override)
// sub_140efc680: forwards to sub_140ee0a60, then if this->+0x130 is set, sets flag bits in +0xF4 and writes *a2=1, *a4=0.
long long BSGeometry::SetSelectiveUpdateFlags_140efc680(bool* selectiveUpdate /* src: GUESS (high) */, char selectiveUpdateTransforms /* src: GUESS (high) */, char* rigid /* src: GUESS (high) */) {
    SKD_FN(140efc680);
    long long returnValue;  // src: GUESS (low) (never written, returned as-is)
    // base NiAVObject::SetSelectiveUpdateFlags runs first
    this->NiAVObject::SetSelectiveUpdateFlags(selectiveUpdate, selectiveUpdateTransforms, rigid);
    // skinned geometry (skinInstance at +0x130) gets the extra flag bits and clears the out-flags
    if (this->skinInstance) {
        this->flags |= 4u;
        *selectiveUpdate = 1;
        this->flags |= 2u;
        *rigid = 0;
    }
    return returnValue;  // src: GUESS (low)
}

// sub_140efc6e0  name: BSGeometry::UpdateDownwardPass  // src: COMMONLIB (vtable slot 0x2c: void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override)
// sub_140efc6e0: calls sub_140ee0b30; if (ctx->flags4 & 1) tail-returns sub_140efc7a0, else returns first result.
void BSGeometry::UpdateDownwardPass(NiUpdateData* ctx /* src: GUESS (low) */, uint32_t arg2) {
    SKD_FN(140efc6e0);
    // base NiAVObject pass result; returned unless the flag below redirects
    Opaque_140efc6e0_baseResult* baseResult = (Opaque_140efc6e0_baseResult*)NiAVObject_UpdateDownwardPass(this, ctx);  // src: GUESS (medium)
    // bit 0 of the context byte at +4 selects the properties pass (sub_140efc7a0)
    if (*((unsigned char*)&ctx->flags) & 1)
        return (void)(this->UpdatePropertyControllers(ctx));
    return;  // src: GUESS (low)
}

// sub_140efc720  name: BSGeometry::UpdateSelectedDownwardPass  // src: COMMONLIB (vtable slot 0x2d: void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override)
// sub_140efc720: calls sub_140ee0bb0; if bit 3 of dword[+0xf4] is set returns sub_140efc7a0(self, ctx), else returns dword>>3.
unsigned int BSGeometry::UpdateSelectedDownwardPass(NiUpdateData* ctx /* src: GUESS (medium) */) {
    SKD_FN(140efc720);
    NiAVObject_UpdateSelectedDownwardPass(this, ctx);
    unsigned int flags = this->flags;  // src: GUESS (medium)
    unsigned int shifted = flags >> 3;  // src: GUESS (medium)
    // bit 3 of the shifted value selects the secondary path
    if ((unsigned char)shifted & 1)
        return this->UpdatePropertyControllers(ctx);
    return shifted;  // src: GUESS (low)
}

// sub_140efc760  name: BSGeometry::UpdateRigidDownwardPass  // src: COMMONLIB (vtable slot 0x2e: void UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override)
// sub_140efc760: calls sub_140ee0c90, then returns (*(u32*)(self+0xf4))>>3, or sub_140efc7a0 if bit 3 set.
unsigned int BSGeometry::UpdateRigidDownwardPass_140efc760(NiUpdateData* ctx /* src: GUESS (low) */) {
    SKD_FN(140efc760);
    this->NiAVObject::UpdateRigidDownwardPass(ctx);
    unsigned int flags = this->flags;  // src: GUESS (high) // REX::TEnumSet read at +0xF4
    if ((flags & 8) != 0)
        return this->UpdatePropertyControllers(ctx);
    return flags >> 3;
}

// sub_140efc810  name: BSGeometry::UpdateWorldBound  // src: COMMONLIB (vtable slot 0x2f: void UpdateWorldBound() override)
// Refreshes cached vec4 at +0xE4 (vtable hook or fallback helpers) and updates flag bit 22 on change.
long long BSGeometry::UpdateWorldBound_140efc810() {
    SKD_FN(140efc810);
    float radius = this->worldBound.radius;  // src: GUESS (medium) current bound radius
    float origRadius = radius;  // src: GUESS (medium) radius snapshot for change check
    float origCenterZ = this->worldBound.center.z;  // src: GUESS (medium) center.z snapshot
    float origCenterY = this->worldBound.center.y;  // src: GUESS (medium) center.y snapshot
    unsigned flags = this->flags;
    s64 ret = flags >> 0xd;  // src: GUESS (low) return value, bit-shifted flags
    float origCenterX = this->worldBound.center.x;  // src: GUESS (medium) center.x snapshot
    if ((flags & 0x2000) != 0 && radius != 0.0f)
        return ret;  // src: GUESS (low)
    if (this->skinInstance) {
        BSSkinnedDecalTriShape* subDecal = this->AsSkinnedDecalTriShape();  // src: GUESS (medium) skinned decal shape
        if (subDecal) {
            Struct_140efc810_decalSrc* decalSrc = (Struct_140efc810_decalSrc*)subDecal->eometry;  // src: GUESS (low) source block for bound copy
            *(unsigned*)&this->worldBound.center.x = decalSrc->centerX;
            *(unsigned*)&this->worldBound.center.y = decalSrc->centerY;
            *(unsigned*)&this->worldBound.center.z = decalSrc->centerZ;
            this->worldBound.radius = decalSrc->radius;
        } else {
            Loc loc;
            loc.a = NiPoint3_ZERO;
            loc.c = g_HighProcessData_ctor_float_2;
            loc.b = g_HighProcessData_ctor_float;
            loc.d = 0u;
            this->skinInstance->UpdateModelBound((float*)&loc);
            NiBound_Update(&this->worldBound, &loc, &this->world);
        }
    } else {
        NiBound_Update(&this->worldBound, &this->modelBound, &this->world);
    }
    unsigned flagsNow = this->flags;  // src: GUESS (medium) flags re-read after bound update
    ret = flagsNow >> 0x16;
    if ((flagsNow & 0x400000) != 0) {
        unsigned newFlags;  // src: GUESS (high) bit 22 set when bound unchanged
        if (origCenterX == this->worldBound.center.x && origCenterY == this->worldBound.center.y &&
            origCenterZ == this->worldBound.center.z && origRadius == this->worldBound.radius)
            newFlags = flagsNow | 0x400000;
        else
            newFlags = flagsNow & 0xFFBFFFFF;
        this->flags = newFlags;
    }
    return ret;  // src: GUESS (low)
}

// sub_140efc980  name: BSGeometry::OnVisible  // src: COMMONLIB (vtable slot 0x34: void OnVisible(NiCullingProcess& a_process, std::int32_t a_alphaGroupIndex) override)
// sub_140efc980: TLS alloc-tag scope (0x43), conditional vfunc+0xC0 dispatch on a2, restore tag.
// Retail never writes r8 before the vcall (it loads the TLS index into r9), so the caller's third argument reaches
// a2->vfunc[0xC0](a2, a1, a3) untouched. Our build loaded _tls_index into r8 and passed it as that argument.
void* BSGeometry::OnVisible(NiCullingProcess* process /* src: GUESS (high) */, Opaque_140efc980_alphaGroupIndex* alphaGroupIndex /* src: GUESS (medium) */) {
    SKD_FN(140efc980);
    TagScope allocTag(0x43);  // src: GUESS (medium) (alloc-tag scope for the TLS slot)
    Opaque_140efc980_tlsBlock* tlsBlock = (Opaque_140efc980_tlsBlock*)__readgsqword(0x58);  // src: GUESS (low) (gs:[0x58] TLS block pointer)
    // vtbl slot 0x18 (AppendVirtual, +0xC0); cast keeps the raw void* return the caller expects
    if (this->shaderProperty)
        tlsBlock = (Opaque_140efc980_tlsBlock*)(((void* (*)(void*, void*, void*))(*(NiCullingProcess_vtbl**)(process))->AppendVirtual)(process, this, alphaGroupIndex));
    return tlsBlock;  // src: GUESS (low)
}

// Struct_140efc9f0_node: one 0x18-byte hash-chain slot of the clone map: key, value, next; src: SHAPE (class not known)
struct Struct_140efc9f0_node {
    void* unk00;
    void* unk08;
    Struct_140efc9f0_node* unk10;
};
static_assert(sizeof(Struct_140efc9f0_node) == 0x18, "Struct_140efc9f0_node layout");

// sub_140efc9f0  name: BSGeometry::ProcessClone  // src: COMMONLIB (vtable slot 0x1d: void ProcessClone(NiCloningProcess& a_cloning) override)
// sub_140efc9f0: hash-map lookup of a1 in a2; rebinds cached ref at a1+0x130 and tail-dispatches via vtbl+0x138.
long long BSGeometry::ProcessClone(NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140efc9f0);
    NiCloningProcess* map = kCloning;  // src: GUESS (medium) clone-lookup hash map
    unsigned keyHash;  // src: GUESS (medium) CRC32 of this object's address
    unsigned skinHash;  // src: GUESS (medium) CRC32 of the skin instance address
    BSGeometry* entry;  // src: GUESS (medium) map entry for this object
    Struct_140efc9f0_node* node;  // src: GUESS (medium) current hash-chain node
    Struct_140efc9f0_node* skinBucket;  // src: GUESS (low) bucket for the skin instance
    Struct_140efc9f0_node* skinBuckets;  // src: GUESS (low) bucket array for the skin lookup
    NiSkinInstance* skinInstance;  // src: GUESS (high) copy of this->skinInstance
    NiSkinInstance* oldRef;  // src: GUESS (medium) previously cached ref
    NiSkinInstance* prevRef;  // src: GUESS (medium) previously cached ref (fallback path)
    NiSkinInstance* skinObj;  // src: GUESS (medium) skin instance used for fallback clone
    NiObject* newRef;  // src: GUESS (medium) freshly obtained ref
    BSShaderProperty* shaderProp;  // src: GUESS (medium) shader property of this
    void* result;  // src: GUESS (medium) return value

    this->NiAVObject::ProcessClone((long long)kCloning);
    entry = 0;
    BSCRC32_CRC_8Bytes(&keyHash, (unsigned long long)this);
    {
        Struct_140efc9f0_node* buckets = (Struct_140efc9f0_node*)map->cloneMap.entries;
        if (buckets) {
            unsigned bucketIdx = keyHash & (map->cloneMap.capacity - 1);  // src: GUESS (low)
            Struct_140efc9f0_node* bucket = &buckets[bucketIdx];  // src: GUESS (low)
            if (bucket->unk10) {
                node = bucket;
                while (node->unk00 != (void*)this) {
                    node = node->unk10;
                    if ((char*)node == (char*)map->cloneMap.sentinel) goto L7;
                }
                entry = (BSGeometry*)node->unk08;
            }
        }
    }
L7:
    skinInstance = this->skinInstance;
    if (skinInstance) {
        BSCRC32_CRC_8Bytes(&skinHash, (unsigned long long)skinInstance);
        skinBuckets = (Struct_140efc9f0_node*)map->cloneMap.entries;
        if (skinBuckets && (skinBucket = &skinBuckets[skinHash & (map->cloneMap.capacity - 1)],
                            skinBucket->unk10 != 0)) {
            node = skinBucket;
            while (node->unk00 != skinInstance) {
                node = node->unk10;
                if ((char*)node == (char*)map->cloneMap.sentinel) goto L12;
            }
            result = node->unk08;
            oldRef = entry->skinInstance;
            if ((void*)oldRef != result) {
                if (result) _InterlockedIncrement((volatile long*)&((NiRefObject*)result)->_refCount);
                *(void**)&entry->skinInstance = result;
                if (oldRef) {
                    result = (void*)(unsigned long long)(unsigned)_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1);
                    if ((unsigned)(unsigned long long)result == 1)
                        result = (void*)((s64(*)(NiRefObject*))(*(const NiRefObject_vtbl**)oldRef)->DeleteThis)(oldRef);
                }
            }
        } else {
        L12:
            skinObj = this->skinInstance;
            newRef = skinObj->CreateClone(map);
            prevRef = entry->skinInstance;
            if ((char*)prevRef != (char*)newRef) {
                if (newRef) _InterlockedIncrement((volatile long*)&newRef->_refCount);
                *(long long*)&entry->skinInstance = (long long)newRef;
                if (prevRef && _InterlockedExchangeAdd((volatile long*)&prevRef->_refCount, -1) == 1)
                    ((NiRefObject*)prevRef)->DeleteThis();
            }
            result = (void*)((long long (*)(void*, void*))(*(const NiSkinInstance_vtbl**)this->skinInstance)->ProcessClone)(this->skinInstance, map);
        }
    }
    shaderProp = entry->shaderProperty;
    if (shaderProp)
        return ((long long (*)(void*, void*))(*(BSShaderProperty_vtbl**)shaderProp)->SetupGeometry)(shaderProp, this);
    return (long long)result;
}

// sub_140efcb70  name: BSGeometry::PostLinkObject  // src: COMMONLIB (vtable slot 0x1e: void PostLinkObject(NiStream& a_stream) override)
// sub_140efcb70: post-init flag setup on self, then tail-dispatch vslot 0x140 of self->shaderProperty.
void BSGeometry::PostLinkObject(NiStream* stream) {
    SKD_FN(140efcb70);
    NiObjectNET_PostLinkObject(this);
    NiShadeProperty* shaderProperty = this->shaderProperty;
    if (shaderProperty && shaderProperty->controllers)
        this->flags |= 0x40000u;
    NiObjectNET* alphaProperty = (NiObjectNET*)this->alphaProperty;
    if (alphaProperty && alphaProperty->controllers)
        this->flags |= 0x40000u;
    // slot 0x140 = vtable index 0x28, not declared in NiObjectNET_vtbl; left as raw call
    if (shaderProperty)
        return (void)(((long long (*)(void*, void*))(*(const NiShadeProperty_vtbl**)shaderProperty)->FinishSetupGeometry)(shaderProperty, this));
    return (void)((long long)(char*)alphaProperty);
}

// sub_140efcbe0  name: BSGeometry::BSGeometry  // src: FO4_PDB (BSGeometry::BSGeometry, grow rv6 G1)
// BSGeometry-derived ctor: base init, vtable/float defaults, sub-array init, release of two refcounted slots.
BSGeometry* BSGeometry::Construct_140efcbe0(BSGraphicsBufferPairRecord* rendererData /* src: GUESS (medium) */, void* vertexDesc /* src: GUESS (medium) */) {
    SKD_FN(140efcbe0);
    this->Construct_140ee10b0();
    (*(void**)this) = BSGeometry_vftable;
    this->modelBound.center.x = NiPoint3_ZERO;
    this->modelBound.center.y = g_HighProcessData_ctor_float;
    this->modelBound.center.z = g_HighProcessData_ctor_float_2;
    *(unsigned int*)&this->modelBound.radius = 0;
    EHVectorConstructorIterator(&this->alphaProperty, 8, 2, NiPointer_NiProperty_ctor, ReleaseRefCountedObject_21bb0);
    this->skinInstance = 0;
    *(void**)&this->rendererData = rendererData;
    this->particleDataBlock = 0;
    *(void**)&this->vertexDesc.desc = vertexDesc;

    // release shaderProperty ref
    BSShaderProperty* shaderProp = this->shaderProperty;  // src: GUESS (low)
    if (shaderProp) {
        this->shaderProperty = 0;
        if (_InterlockedExchangeAdd((volatile long*)shaderProp + 2, -1) == 1)
            shaderProp->DeleteThis();
    }
    // release alphaProperty ref
    NiAlphaProperty* alphaProp = this->alphaProperty;  // src: GUESS (low)
    if (alphaProp) {
        this->alphaProperty = 0;
        if (_InterlockedExchangeAdd((volatile long*)alphaProp + 2, -1) == 1)
            alphaProp->DeleteThis();
    }
    this->flags02 &= ~8u;
    return this;
}

// sub_141517610  name: BSGeometry::ClearShaderPropertyPasses  // src: GUESS (confidence: low) (reads shader property at this+0x128, calls its virtual slot +0x1a0 if non-null, returns 0)
// Calls virtual slot +0x1a0 on the object at this+0x128 if non-null; returns 0.
long long BSGeometry::ClearShaderPropertyPasses() {
    SKD_FN(141517610);
    BSShaderProperty* obj = this->shaderProperty;  // src: GUESS (medium) shader property held at +0x128
    if (obj)
        obj->DoClearRenderPasses();  // slot 0x34 (+0x1a0) is DoClearRenderPasses
    return 0;
}

// sub_14026d430  name: BSGeometry::AttachProperty  // src: COMMONLIB (vtable slot 0x27: void AttachProperty(NiAlphaProperty* a_property) override)
// sub_14026d430 -- BSGeometry vslot 0x27 (SetAlphaProperty): refcounted-pointer assign into
// geometry+0x120. If the new value differs: AddRef it (lock inc [p+8]), store, then Release the
// old one (lock xadd -1; when it was 1 tail-call the object's vtable[1] -- deleting dtor).
// Returns this on the early/equal paths; otherwise passes through the xadd result / dtor return.
long long BSGeometry::AttachProperty_14026d430(void* p__p) {
    SKD_FN(14026d430);
    RefObj* p = (RefObj*)p__p;
    RefObj* old = (RefObj*)this->alphaProperty;
    if (old != p) {
        if (p) _InterlockedIncrement(&p->rc);
        *(RefObj**)&this->alphaProperty = p;
        if (old) {
            unsigned r = _InterlockedExchangeAdd(&old->rc, -1);
            if (r == 1) return ((long long (*)(RefObj*))(*(const NiRefObject_vtbl**)old)->DeleteThis)(old);
            return r;
        }
    }
    return (long long)this;
}

// sub_140efc040  name: BSGeometry::CopyMembers  // src: FO4_PDB (?CopyMembers@BSGeometry@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.4, gap 15.4)
void* BSGeometry::CopyMembers_140efc040(BSGeometry* dst /* src: GUESS (medium) */, NiCloningProcess* ctx /* src: GUESS (medium) */) {
    SKD_FN(140efc040);
    this->CopyMembers(dst, ctx);
    (dst->vertexDesc.desc) = (long long)this->vertexDesc.desc;
    if (this->shaderProperty) {
        // Resolve the source reference to its clone, then swap it in with refcount handling.
        NiObject* newRef = NiObject_CreateSharedClone((NiObject*)this->shaderProperty, ctx);  // this: GUESS (medium)
        NiRefObject* oldRef = (NiRefObject*)(dst->shaderProperty);  // this: GUESS (medium)
        if ((char*)oldRef != (char*)newRef) {
            if (newRef)
                _InterlockedIncrement((volatile long*)&newRef->_refCount);
            (*(void**)&dst->shaderProperty) = newRef;
            // Release the old reference; the last owner runs its destructor slot.
            if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                oldRef->DeleteThis();
        }
    }
    if (this->alphaProperty) {
        Struct_140efc040_vt* vt = (Struct_140efc040_vt*)((*(void**)dst));  // this: GUESS (low)
        NiObject* resolved = NiObject_CreateSharedClone((NiObject*)this->alphaProperty, ctx);  // this: GUESS (low)
        // Virtual setter on the clone, slot at +0x138.
        ((void (*)(char*, char*))((const BSGeometry_vtbl*)vt)->AttachProperty)((char*)dst, (char*)resolved);
    }
    float scaleValue = this->modelBound.radius;  // this: GUESS (low)
    dst->modelBound.center.x = this->modelBound.center.x;
    dst->modelBound.center.y = this->modelBound.center.y;
    dst->modelBound.center.z = this->modelBound.center.z;
    (dst->modelBound.radius) = scaleValue;
    void* shared = this->particleDataBlock;  // this: GUESS (low)
    if (shared) {
        // Share the object by taking an extra reference, then re-read the field before storing.
        _InterlockedIncrement((volatile long*)shared);
        shared = this->particleDataBlock;
        (dst->particleDataBlock) = shared;
    }
    return shared;  // this: GUESS (low)
}

// sub_140efce40  name: BSGeometry::~BSGeometry  // src: COMMONLIB (vtable slot 0x0: ~BSGeometry() override)
// sub_140efce40: BSGeometry scalar deleting destructor
void* BSGeometry::Destruct_140efce40(unsigned int flags) {
    SKD_FN(140efce40);
    BSGeometry_140efce40* self = (BSGeometry_140efce40*)this;
    self->BSGeometry_140efce40::~BSGeometry_140efce40();
    if (flags & 1) {
        BSGeometry_140efce40::operator delete(self);
    }
    return self;
}

// sub_1400e5260  name: BSGeometry::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI for "BSGeometry" with parent via NiRTTI::NiRTTI)
// sub_1400e5260 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331d7c8 = { "BSGeometry", parent DAT_14331c4a8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
// static
void* BSGeometry::InitRTTI() {
    SKD_FN(1400e5260);
    return NiRTTI_ctor(BSGeometry_ms_RTTI, "BSGeometry", NiAVObject_ms_RTTI);
}

// sub_140fea5d0  name: BSGeometry::InterpolateSkinPartitions  // src: GUESS (confidence: medium) (lerps vertex streams of two skin partitions by weight, masked per part, then rebuilds the buffer nod)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140fea5d0: interpolates vertex stream data between two geometry objects by factor a3 under part mask a4
bool BSGeometry::InterpolateSkinPartitions(BSGeometry* other /* src: GUESS (medium) */, float weight /* src: GUESS (high) */, unsigned int partMask /* src: GUESS (high) */) {
    SKD_FN(140fea5d0);
    BSTriShape* self /* src: GUESS (medium) */ = (BSTriShape*)this;
    BSGeometry* const selfGeom = self;  // src: GUESS (medium)
    if (self && weight > 0.0f && weight <= 1.0f && other) {
        NiSkinInstance* selfSkin = selfGeom->skinInstance;  // src: GUESS (medium)
        NiSkinInstance* otherSkin = other->skinInstance;  // src: GUESS (medium)
        if (selfSkin && otherSkin) {
            NiSkinPartition* selfData = selfSkin->skinPartition;  // src: GUESS (medium)
            NiSkinPartition* otherData = otherSkin->skinPartition;  // src: GUESS (medium)
            Struct_140fea5d0_parts1* parts1 = (Struct_140fea5d0_parts1*)selfData->partitions.unk00;  // src: GUESS (medium)
            Struct_140fea5d0_parts2* parts2 = (Struct_140fea5d0_parts2*)otherData->partitions.unk00;  // src: GUESS (medium)
            unsigned int count = otherData->numPartitions;  // src: GUESS (medium)
            if (selfData->numPartitions < count) {
                count = selfData->numPartitions;
            }
            unsigned long long desc = parts1->description;
            unsigned long long stride = (desc * 4) & 0x3C;
            unsigned int totalSize = selfData->vertexCount * (unsigned int)stride;

            ScrapBuf buf(totalSize, 8);

            void** pStream1 = (void**)&parts1->rendererData;
            StreamPair* initPair = AllocPair(*pStream1);
            crt_memcpy_s_0c240((void*)buf.ptr, totalSize, initPair->data, totalSize);
            ((void (*)(void* p, unsigned long long size))operator_delete_sized)(initPair, 0x10);

            unsigned int mask = 1;
            if (count) {
                char* cur2 = (char*)&parts2->rendererData;
                ptrdiff_t diff = (char*)parts1 - (char*)parts2;
                unsigned long long rem = count;
                do {
                    if (partMask & mask) {
                        Struct_140fea5d0_s1* selfPartition = (Struct_140fea5d0_s1*)*(void**)(cur2 + diff);
                        Opaque_140fea5d0_s2* otherPartition = (Opaque_140fea5d0_s2*)*(void**)cur2;
                        StreamPair* pair1 = AllocPair(selfPartition);
                        StreamPair* pair2 = AllocPair(otherPartition);

                        char* base1 = (char*)pair1->data;
                        char* base2 = (char*)pair2->data;
                        unsigned int elemStride = (selfPartition->vertexDesc << 2) & 0x3C;
                        unsigned int idx = 0;
                        if (((Struct_140fea5d0_cur2*)((char*)cur2 + diff))[-1].vertexCount > 0) {
                            unsigned short* idx2 = ((Struct_140fea5d0_cur2_b*)cur2)[-1].vertexMap;
                            __m128 otherWeight = _mm_set_ss(1.0f - weight);
                            otherWeight = _mm_shuffle_ps(otherWeight, otherWeight, 0);
                            __m128 selfWeight = _mm_set_ss(weight);
                            selfWeight = _mm_shuffle_ps(selfWeight, selfWeight, 0);
                            do {
                                unsigned short* idx1 = ((Struct_140fea5d0_cur2*)((char*)cur2 + diff))[-1].vertexMap;
                                unsigned int off1 = (unsigned int)idx1[idx] * elemStride;
                                unsigned int off2 = (unsigned int)idx2[idx] * elemStride;
                                __m128 vecA = _mm_loadu_ps((const float*)(base1 + off1));  // src: GUESS (confidence: low)
                                __m128 vecB = _mm_loadu_ps((const float*)(base2 + off2));  // src: GUESS (confidence: low)
                                __m128 res = _mm_add_ps(_mm_mul_ps(selfWeight, vecA), _mm_mul_ps(otherWeight, vecB));
                                char* dst = (char*)buf.ptr + off1;
                                _mm_store_ss((float*)dst, res);
                                _mm_store_ss((float*)&((Struct_140fea5d0_dst*)dst)->y[0], _mm_shuffle_ps(res, res, 0x55));
                                _mm_store_ss((float*)&((Struct_140fea5d0_dst*)dst)->z[0], _mm_shuffle_ps(res, res, 0xAA));
                                ++idx;
                            } while (idx < ((Struct_140fea5d0_cur2*)((char*)cur2 + diff))[-1].vertexCount);
                        }
                        ((void (*)(void* p, unsigned long long size))operator_delete_sized)(pair1, 0x10);
                        ((void (*)(void* p, unsigned long long size))operator_delete_sized)(pair2, 0x10);
                    }
                    mask += mask;
                    cur2 += 0x50;
                } while (--rem);
            }

            Struct_14100bac0* node = BSGraphics_Renderer_CreateVertexBuffer(BSGraphics_gRenderer, totalSize, (void*)buf.ptr, stride, desc, true);
            if (count) {
                unsigned long long rem = count;
                do {
                    sub_140feaf60(BSGraphics_gRenderer, (void**)*pStream1, (void**)node);
                    pStream1 += 10;
                } while (--rem);
            }
            DestroySkinPartitionNode(BSGraphics_gRenderer, (long long*)node);
        }
    }
    return true;
}

// sub_14158a710  name: BSLODMultiIndexTriShape::HasDrawableLOD  // src: COMMUNITY (CrashLogger; the code agrees: tests primitives at LOD level; called by BSLODMultiIndexTriShape)
// sub_14158a710: returns (test(a2) || (a5 && test(a3))), where test() dispatches via this+0x130 or sub_14158a970.
bool BSGeometry::HasDrawableLOD(unsigned flagsFirst /* src: GUESS (medium) */, unsigned flagsSecond /* src: GUESS (medium) */, unsigned ctx /* src: GUESS (low) */, char checkSecond /* src: GUESS (medium) */) {
    SKD_FN(14158a710);
    char firstHit;  // src: GUESS (low)
    // skinInstance at 0x130 selects the skin-based test, otherwise the generic one
    NiSkinInstance* skin = this->skinInstance;  // src: GUESS (low)
    if (skin)
        firstHit = NiSkinPartition_GetLevelActive(skin->skinPartition, (flagsFirst >> 7) & 1, flagsFirst & 0xFFFFFF7Fu);  // src: GUESS (low)
    else
        firstHit = BSLODMultiIndexTriShape_GetNumPrimitivesAtLodMode(this, flagsFirst, ctx) != 0;  // src: GUESS (low)
    char secondHit = checkSecond;  // src: GUESS (low)
    if (checkSecond) {
        NiSkinInstance* skin2 = this->skinInstance;  // src: GUESS (low)
        if (skin2)
            secondHit = NiSkinPartition_GetLevelActive(skin2->skinPartition, (flagsSecond >> 7) & 1, flagsSecond & 0xFFFFFF7Fu);  // src: GUESS (low)
        else
            secondHit = BSLODMultiIndexTriShape_GetNumPrimitivesAtLodMode(this, flagsSecond, ctx) != 0;  // src: GUESS (low)
    }
    return firstHit || secondHit != 0;
}
