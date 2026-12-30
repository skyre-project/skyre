// BSEffectShaderProperty: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSEffectShaderProperty.h
#include "types/BSShaderProperty__ForEachVisitor.h"
#include "types/MemoryManager.h"
#include "types/Struct_14151a160.h"
#include "types/NiObject.h"
#include "types/BSShaderLightData.h"
#include "types/ShadowSceneNode.h"
#include "types/NiBinaryStream.h"
#include "types/BSEffectShaderMaterial.h"
#include "types/BSRenderPass.h"
#include "types/NiRefObject.h"
#include "types/Struct_14152ac80.h"
#include "types/BSEffectShaderProperty.h"
#include <intrin.h>
#include "types/ScrapHeap.h"
#include "types/BSShaderProperty.h"
#include "types/NiStream.h"
#include <windows.h>
#include "types/BSShaderMaterial.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/NiSourceTexture.h"
#include "types/BSGeometry.h"
#include "types/NiAlphaProperty.h"
#include "types/BSShaderAccumulator.h"
#include "types/BSFadeNode.h"
#include <stdint.h>
#include "skd_ints.h"
#include "types/NiCloningProcess.h"
#include "global_names.h"  // global names

namespace {
// Struct_14152a2b0_unk158: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14152a2b0_unk158 {
    unsigned char _pad_0[0x68];
    unsigned int unk68;  // 68
};
}

namespace {
// Struct_141529790_material_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141529790_material_2 {
    unsigned char _pad_0[0x38];
    unsigned char texCoord[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141529790_material_2) == 0x40, "Struct_141529790_material_2 layout");
}

namespace {
// Struct_141529790_material: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141529790_material {
    unsigned char _pad_0[0x48];
    unsigned char baseColor[0x20];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float colorScale;                        // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
    void* texturePath;                        // 70  src: GUESS (medium)
    void* extraTexturePath;                        // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_141529790_material) == 0x80, "Struct_141529790_material layout");
}

namespace {
// Struct_141529790_matBytes: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141529790_matBytes {
    unsigned char _pad_0[0x6C];
    float floatValue;  // 6C  src: GUESS (low)
};
static_assert(sizeof(Struct_141529790_matBytes) == 0x70, "Struct_141529790_matBytes layout");
}

namespace {
// Struct_141529cb0_accumulator: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141529cb0_accumulator {
    unsigned char _pad_0[0xB9];
    bool ignoreFade;  // B9  src: GUESS (low)
};
static_assert(sizeof(Struct_141529cb0_accumulator) == 0xBA, "Struct_141529cb0_accumulator layout");
}

namespace {
// Struct_141529cb0_lightData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141529cb0_lightData {
    unsigned char _pad_0[0x20];
    unsigned char lightState;  // 20  src: GUESS (low) (field of BSShaderLightData)
};
static_assert(sizeof(Struct_141529cb0_lightData) == 0x21, "Struct_141529cb0_lightData layout");
}

namespace {
// Struct_14152a210_material: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14152a210_material {
    unsigned char _pad_0[0x58];
    void* sourceTexture;                        // 58  src: GUESS (low) (field of BSEffectShaderMaterial)
    void* greyscaleTexture;                        // 60  src: GUESS (low) (field of BSEffectShaderMaterial)
};
static_assert(sizeof(Struct_14152a210_material) == 0x68, "Struct_14152a210_material layout");
}

namespace {
// Struct_14152a7d0_geometryData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14152a7d0_geometryData {
    unsigned char _pad_0[0x30];
    unsigned short vertexFlags;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_14152a7d0_geometryData) == 0x32, "Struct_14152a7d0_geometryData layout");
}

namespace {
// Struct_14152a7d0_material: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14152a7d0_material {
    unsigned char _pad_0[0x78];
    char* texturePath;  // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_14152a7d0_material) == 0x80, "Struct_14152a7d0_material layout");
}

namespace {
// Struct_1415295f0_newRef2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415295f0_newRef2 {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int _refCount;  // 08  src: GUESS (low) (field of NiSourceTexture)
};
static_assert(sizeof(Struct_1415295f0_newRef2) == 0xC, "Struct_1415295f0_newRef2 layout");
}
struct BSEffectShader;

// Opaque_141529450_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141529450_mem;

namespace {
// Struct_1415295f0_curMaterial: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415295f0_curMaterial {
    unsigned char _pad_0[0x58];
    void* unk58;                        // 58
    void* unk60;                        // 60
    unsigned char _pad_68[0x8];
    void* unk70;                        // 70
    void* unk78;                        // 78
};
static_assert(sizeof(Struct_1415295f0_curMaterial) == 0x80, "Struct_1415295f0_curMaterial layout");
}

extern "C" int DAT_14369a278;
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q) {
        old = *p;
        *p = 0x1E;
    }
    ~TagScope() { *p = old; }
};
}
struct MemoryManager;
typedef int (*StreamReadFn)(char*, void*, unsigned int, void*, int);
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" char* BSEffectShaderMaterial_ctor(void* p);  // 1415560a0
extern "C" void BSShaderProperty_LoadBinary_e74e0(BSShaderProperty* a, NiStream* b, char* c);  // 1414e74e0
extern "C" void NiColorA_LoadBinary_f31c0(char* a, NiStream* b);  // 140ef31c0
// sub_1415295f0: release-and-rebind of two refcounted slots at this+0x58/0x60 from this+0x70/0x78 (plus the held object at this+0x78).
typedef unsigned long long u64;
extern "C" bool BSFixedString_NotEqual(const char** self, const char* other);  // 140eb12c0
extern "C" void BSShaderProperty_LinkObject(char*, void*);  // 1414e7430
extern "C" void BSShaderManager_GetTexture(char* a, bool b, volatile long** out, int c);  // 1414ec0a0
extern "C" void NiColorA_SaveBinary_f32b0(void* self, NiStream* niStream);  // 140ef32b0
extern "C" void BSShaderProperty_SetFlags(BSShaderProperty*, int, bool);  // 1414e7ef0
extern "C" char vtbl_141b40608[];
extern "C" void* DAT_1434866e0;
extern "C" char DAT_141b40608[];
extern "C" void BSShaderProperty_RenderPassArray_Clear(s64* listHead);  // 1414e77f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" NiSourceTexture* DAT_143336448;
namespace {
struct TagScope_141529b40 {
    int* slot;
    int old;
    TagScope_141529b40(int* s) : slot(s), old(*s) { *s = 0x1E; }
    ~TagScope_141529b40() { *slot = old; }
};
}
extern "C" char DAT_1420d683b[];
extern "C" char DAT_1433d4db8[];
extern "C" BSEffectShader* DAT_1434866e8;
extern "C" uint32_t BSEffectShaderProperty_DetermineTechniqueID(BSShaderProperty* self, BSGeometry* object, NiAlphaProperty* alphaProp);  // 14152a2b0
extern "C" long long BSShaderProperty_RenderPassArray_Add(long long* self, long long a2, BSShaderProperty* a3, BSGeometry* a4, int a5, char a6, long long extraArg0, long long extraArg1, long long extraArg2, long long extraArg3);  // 1414e78e0
extern "C" unsigned int sub_141569550(char* a1, void** a2, unsigned int a3, unsigned int* a4, char** a5, char* a6,
                                      char a7, char* a8, char a9, int a10);
extern "C" void BSRenderPass_SetLights(char* self, unsigned char count, char* src);  // 141555390
extern "C" void* BSShader_MakeRenderPass(void* self, BSShaderProperty* a2, void* a3, int a4, unsigned char dataCount, void* dataSrc);  // 141555820
extern "C" void BSRenderPass_SetNext(char* a, unsigned long long b);  // 141555420
namespace {
struct TagScope_141529cb0 {
    unsigned old;
    TagScope_141529cb0(unsigned v) : old(tls_memContext) { tls_memContext = v; }
    ~TagScope_141529cb0() { tls_memContext = old; }
};
typedef float (*FloatVFn)(void*);
typedef long long (*PtrVFn)(void*);
}
extern "C" long long DAT_143698b60;
namespace {
__forceinline bool test_bit16(uint16_t v, unsigned n) {
    return ((v >> n) & 1) != 0;
}
}
extern "C" short BSTHashMap_u32_u32_IncrementCount(void* p, int v);  // 1414e8390
namespace {
extern "C" __declspec(thread) unsigned tls_memContext;

struct TagScope_141529900 {
    unsigned* slot;
    unsigned old;
    TagScope_141529900(unsigned v) : slot(&tls_memContext) {
        old = *slot;
        *slot = v;
    }
    ~TagScope_141529900() { *slot = old; }
};
}
extern "C" int sub_14152ab80(void* self, float* p);
namespace {
// Struct_14152a2b0_object: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14152a2b0_object {
    unsigned char _pad_0[0x158];
    char* particleData;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_14152a2b0_object) == 0x160, "Struct_14152a2b0_object layout");
}
extern "C" uint8_t DAT_1420d6d70;
extern "C" char DAT_14331f190[];
namespace {
// Struct_14152adf0_material: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14152adf0_material {
    unsigned char _pad_0[0x54];
    float alpha;  // 54  src: GUESS (medium)
};
static_assert(sizeof(Struct_14152adf0_material) == 0x58, "Struct_14152adf0_material layout");
}
extern "C" void* BSShaderProperty_CopyMembers(BSShaderProperty* self, void* pDest, void* arCloneData);  // 1414e72d0
namespace {
struct TagScope_141529390 {
    int* slot;
    int old;
    TagScope_141529390(int* s) : slot(s), old(*s) { *s = 0x1e; }
    ~TagScope_141529390() { *slot = old; }
};
}
// 140cde250
namespace {
struct TagScope_14152a910 {
    int* slot;
    int old;
    TagScope_14152a910(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope_14152a910() { *slot = old; }
};
}
extern "C" __int64 sub_14152aa80(__int64 self, void* p);
namespace {
// Struct_14152aa00_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14152aa00_obj_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14152aa00_obj_2) == 0x18, "Struct_14152aa00_obj_2 layout");
}
namespace {
// Struct_14152aa00_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14152aa00_self {
    unsigned char _pad_0[0x298];
    char* unk298;  // 298
};
static_assert(sizeof(Struct_14152aa00_self) == 0x2A0, "Struct_14152aa00_self layout");
}
namespace {
// Struct_14152aa00_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14152aa00_obj {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_14152aa00_obj) == 0xC, "Struct_14152aa00_obj layout");
}
// Opaque_14152aa00_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14152aa00_arg;
namespace {
// Struct_14152aa40_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14152aa40_obj_2 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14152aa40_obj_2) == 0x20, "Struct_14152aa40_obj_2 layout");
}
namespace {
// Struct_14152aa40_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14152aa40_self {
    unsigned char _pad_0[0x2A0];
    char* unk2A0;  // 2A0
};
static_assert(sizeof(Struct_14152aa40_self) == 0x2A8, "Struct_14152aa40_self layout");
}
namespace {
// Struct_14152aa40_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14152aa40_obj {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_14152aa40_obj) == 0xC, "Struct_14152aa40_obj layout");
}
// Opaque_14152aa40_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14152aa40_a2;

// sub_141529260  name: BSEffectShaderProperty::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// Allocates/initializes a 0xA0-byte object under a TLS tag scope; links a 0x28-byte helper into it.
NiObject* BSEffectShaderProperty::CreateClone(NiCloningProcess* cloning) {
    SKD_FN(141529260);
    // TLS-indexed tag slot; the scope sets tag 0x1E for the duration of the allocation
    int* tagSlot = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope scope(tagSlot);
    BSEffectShaderProperty* clone;  // src: GUESS (medium) result of sub_141529a00 on the new 0xA0 allocation
    Struct_14152ac80* helper = 0;  // src: GUESS (medium) 0x28-byte helper linked into the clone
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSEffectShaderProperty* rawClone = (BSEffectShaderProperty*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA0, 0, false);  // src: GUESS (medium) raw 0xA0-byte allocation
    if (rawClone)
        clone = rawClone->Construct_141529a00();  // src: GUESS (low)
    else
        clone = 0;
    *tagSlot = 0x1E;
    this->CopyMembers((char*)clone, cloning);  // src: GUESS (low)
    if (this->lightData && !clone->lightData) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_14152ac80* helperMem = (Struct_14152ac80*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium) raw helper allocation
        if (helperMem)
            helper = helperMem->Construct();
        clone->lightData = (BSShaderPropertyLightData*)helper;
    }
    return (NiObject*)clone;  // src: GUESS (low)
}

// sub_141529450  name: BSEffectShaderProperty::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// Builds the record at self from stream: allocates the material sub-object, reads 4 flag/size fields via the stream vtable slot +0x10, and runs member init calls.
void BSEffectShaderProperty::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(141529450);
    union {
        ScrapHeap* p;
        unsigned int n;
    } scratch;  // src: GUESS (low) heap pointer, then read count
    unsigned int flags;  // src: GUESS (medium) 32-bit flag/size word read from the stream
    Opaque_141529450_mem* mem;  // src: GUESS (medium) raw allocation for the material
    BSEffectShaderMaterial* material;  // src: GUESS (medium) BSEffectShaderMaterial built from mem
    NiBinaryStream* readerA;  // src: GUESS (low) stream->iStr
    NiBinaryStream* readerB;  // src: GUESS (low) stream->iStr
    NiBinaryStream* readerC;  // src: GUESS (low) stream->iStr
    NiBinaryStream* readerD;  // src: GUESS (low) stream->iStr
    unsigned char flagsHigh;  // src: GUESS (medium) second byte of flags

    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    scratch.p = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
    mem = (Opaque_141529450_mem*)scratch.p->Allocate(0x88, 8);
    if (mem)
        material = (BSEffectShaderMaterial*)BSEffectShaderMaterial_ctor(mem);
    else
        material = 0;
    this->SetMaterial(0, false);
    this->material = material;
    BSShaderProperty_LoadBinary_e74e0(this, stream, (char*)material);
    stream->LoadCStringAsFixedString(&material->sourceTexturePath);

    readerA = stream->iStr;
    scratch.n = 4;
    *(int*)&readerA->_absoluteCurrentPos += (((StreamReadFn)readerA->_readFn))((char*)readerA, &flags, 4, &scratch, 1);
    material->effectClampMode = flags;
    flagsHigh = flags >> 8;
    if (flagsHigh)
        material->lightingInfluence = flagsHigh;

    readerB = stream->iStr;
    scratch.n = 0x10;
    *(int*)&readerB->_absoluteCurrentPos += (((StreamReadFn)readerB->_readFn))((char*)readerB, &material->falloffStartAngle, 0x10, &scratch, 1);
    NiColorA_LoadBinary_f31c0((char*)&material->baseColor, stream);

    readerC = stream->iStr;
    scratch.n = 4;
    *(int*)&readerC->_absoluteCurrentPos += (((StreamReadFn)readerC->_readFn))((char*)readerC, &material->baseColorScale, 4, &scratch, 1);

    readerD = stream->iStr;
    scratch.n = 4;
    *(int*)&readerD->_absoluteCurrentPos += (((StreamReadFn)readerD->_readFn))((char*)readerD, &material->softFalloffDepth, 4, &scratch, 1);

    stream->LoadCStringAsFixedString(&material->greyscaleTexturePath);
}

// sub_1415295f0  name: BSEffectShaderProperty::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
void BSEffectShaderProperty::LinkObject(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(1415295f0);
    BSShaderProperty_LinkObject((char*)this, kStream);
    BSShaderMaterial* material = this->material;  // src: GUESS (medium) (old material taken before it is cleared)
    this->material = nullptr;
    this->SetMaterial(material, 0);
    if (material) {
        material->~BSShaderMaterial();
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (high) (MemoryManager::GetThreadScrapHeap result is the heap passed to Deallocate)
        heap->Deallocate((u64)material);
    }
    BSEffectShaderMaterial* curMaterial = (BSEffectShaderMaterial*)this->material;  // src: GUESS (low)
    if (curMaterial) {
        if (BSFixedString_NotEqual((const char**)&curMaterial->sourceTexturePath.data, 0)) {
            volatile long* newRef = 0;  // src: GUESS (medium) (out-param of BSShaderManager::GetTexture)
            BSShaderManager_GetTexture(curMaterial->sourceTexturePath.data, true, &newRef, 0);  // src: GUESS (low)
            NiRefObject* ref = (NiRefObject*)newRef;  // src: GUESS (medium) (copy of out-param, released below)
            if (newRef) {
                NiSourceTexture* oldRef = curMaterial->sourceTexture;  // src: GUESS (medium) (previous refcounted value at +0x58)
                if ((volatile long*)oldRef != newRef) {
                    _InterlockedIncrement((volatile long*)&((NiRefObject*)newRef)->_refCount);
                    *(volatile long**)&curMaterial->sourceTexture = (volatile long*)ref;
                    if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, 0xFFFFFFFF) == 1)
                        ((NiRefObject*)oldRef)->DeleteThis();
                    ref = (NiRefObject*)newRef;
                }
            }
            if (ref && _InterlockedExchangeAdd((volatile long*)&ref->_refCount, 0xFFFFFFFF) == 1)
                ref->DeleteThis();
        }
        if (BSFixedString_NotEqual((const char**)&curMaterial->greyscaleTexturePath.data, 0)) {
            volatile Struct_1415295f0_newRef2* newRef2 = 0;  // src: GUESS (medium) (out-param of BSShaderManager::GetTexture)
            BSShaderManager_GetTexture(curMaterial->greyscaleTexturePath.data, true, (volatile long**)&newRef2, 0);  // src: GUESS (low)
            NiRefObject* ref2 = (NiRefObject*)newRef2;  // src: GUESS (medium) (copy of out-param, released below)
            if (newRef2) {
                NiSourceTexture* oldRef2 = curMaterial->greyscaleTexture;  // src: GUESS (medium) (previous refcounted value at +0x60)
                if ((volatile long*)oldRef2 != &newRef2->unk00) {
                    _InterlockedIncrement((volatile long*)&newRef2->_refCount);
                    *(volatile long**)&curMaterial->greyscaleTexture = (volatile long*)ref2;
                    if (oldRef2 && _InterlockedExchangeAdd((volatile long*)&oldRef2->_refCount, 0xFFFFFFFF) == 1)
                        ((NiRefObject*)oldRef2)->DeleteThis();
                    ref2 = (NiRefObject*)newRef2;
                }
            }
            if (ref2 && _InterlockedExchangeAdd((volatile long*)&ref2->_refCount, 0xFFFFFFFF) == 1)
                ref2->DeleteThis();
        }
    }
}

// sub_141529790  name: BSEffectShaderProperty::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_141529790: serializes sub-object state (two 16-bit/float fields, buffers) through the a2 stream vtable.
void BSEffectShaderProperty::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(141529790);
    NiStream* streamBase = stream;  // src: GUESS (low)
    this->BSShaderProperty::SaveBinary(stream);
    stream->SaveCString((const char*)((Struct_141529790_material*)this->material)->texturePath);
    Struct_141529790_matBytes* matBytes = (Struct_141529790_matBytes*)this->material;  // src: GUESS (medium)
    NiBinaryStream* outStream = streamBase->oStr;  // src: GUESS (medium)
    int dataSize = 4;  // src: GUESS (medium)
    int packedFlags = ((unsigned char)((char*)matBytes)[0x81] << 8) | (unsigned char)((char*)matBytes)[0x80];  // src: GUESS (medium)
    int written0 = (((int (*)(void*, void*, unsigned int, int*, int))outStream->_writeFn))(outStream, &packedFlags, 4, &dataSize, 1);  // src: GUESS (medium)
    dataSize = 0x10;
    *(int*)&outStream->_absoluteCurrentPos += written0;
    NiBinaryStream* outStream2 = streamBase->oStr;  // src: GUESS (medium)
    // odd-looking null-check expression on material+0x38 is kept verbatim (codegen-sensitive)
    *(int*)&outStream2->_absoluteCurrentPos += (((int (*)(void*, void*, unsigned int, int*, int))outStream2->_writeFn))(
        outStream2, *(char**)this->material + 0x38 - 0 == 0 ? 0 : (char*)((Struct_141529790_material_2*)this->material)->texCoord, 0x10, &dataSize, 1);
    NiColorA_SaveBinary_f32b0(((Struct_141529790_material*)this->material)->baseColor, stream);
    matBytes = (Struct_141529790_matBytes*)this->material;
    NiBinaryStream* outStream3 = streamBase->oStr;  // src: GUESS (medium)
    dataSize = 4;
    float floatValue = matBytes->floatValue;  // src: GUESS (medium)
    int written1 = (((int (*)(void*, void*, unsigned int, int*, int))outStream3->_writeFn))(outStream3, &floatValue, 4, &dataSize, 1);  // src: GUESS (medium)
    dataSize = 4;
    *(int*)&outStream3->_absoluteCurrentPos += written1;
    NiBinaryStream* outStream4 = streamBase->oStr;  // src: GUESS (medium)
    floatValue = ((Struct_141529790_material*)this->material)->colorScale;
    *(int*)&outStream4->_absoluteCurrentPos += (((int (*)(void*, void*, unsigned int, int*, int))outStream4->_writeFn))(outStream4, &floatValue, 4, &dataSize, 1);
    return (void)(stream->SaveCString((const char*)((Struct_141529790_material*)this->material)->extraTexturePath));
}

// sub_141529a00  name: BSEffectShaderProperty::BSEffectShaderProperty  // src: FO4_PDB (order: between 1415299a0 and 141529b40; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 93, here 121)
// sub_141529a00 -- BSEffectShaderProperty ctor: base ctor sub_1414e7590(this); vptr = vtbl_141b40608; +0x88/+0x90/+0x98 = 0;
// sub_1414e8000((BSShaderProperty*)this, DAT_1434866e0, 0); sub_1414e7ef0((BSShaderProperty*)this, 0x1f, true); sub_1414e7ef0((BSShaderProperty*)this, 0x20, true).
BSEffectShaderProperty* BSEffectShaderProperty::Construct_141529a00() {
    SKD_FN(141529a00);
    // base ctor first, then vtable
    try {
        this->Construct();
    } catch (...) { throw; }
    (*(void**)this) = vtbl_141b40608;
    this->externalEmitColor = nullptr;
    this->shadowMapRenderPassList = 0;
    this->unk98 = 0;
    // SetMaterial(this, DAT_1434866e0, 0) -- sub_1414e8000 is BSShaderProperty::SetMaterial
    this->SetMaterial((BSShaderMaterial*)BSEffectShaderMaterial_pEffectDefault, 0);
    // SetFlags(0x1f, true) and SetFlags(0x20, true) -- sub_1414e7ef0 is BSShaderProperty::SetFlags
    BSShaderProperty_SetFlags(this, 0x1f, true);
    try {
        BSShaderProperty_SetFlags(this, 0x20, true);
    } catch (...) { throw; }
    return this;
}

// sub_141529a80  name: BSEffectShaderProperty::~BSEffectShaderProperty  // src: EXE (RTTI BSEffectShaderProperty; destructor stores vtbl_141b40608)
// BSEffectShaderProperty::~BSEffectShaderProperty: resets vtable, releases +0x70 holder and +0x90 member, tail-calls base dtor.
void** BSEffectShaderProperty::Destruct() {
    SKD_FN(141529a80);
    (*(void**)this) = BSEffectShaderProperty_vftable;
    BSShaderProperty_RenderPassArray_Clear((s64*)&this->shadowMapRenderPassList);
    BSShaderLightData* holder = (BSShaderLightData*)this->lightData;  // src: GUESS (medium) holder at +0x70, first qword is its vtable
    if (holder) {
        if (holder->lightList) {
            BSTArrayHeapAllocator_Deallocate((void**)holder);
            holder->flags = 0;
        }
        BSTArrayBase_dtor_e0ca0(&holder->flags);
        BSTArrayHeapAllocator_dtor(holder);
        operator_delete_sized(holder, 0x28);
        this->lightData = nullptr;
    }
    BSShaderProperty_RenderPassArray_Clear((s64*)&this->shadowMapRenderPassList);
    return (void**)this->DestroyMembers();  // base class destructor tail call
}

// sub_141529b40  name: BSEffectShaderProperty::SetupGeometry  // src: COMMONLIB (vtable slot 0x27: bool SetupGeometry(BSGeometry* a_geometry) override)
// sub_141529b40: TLS-tagged init of a1 sub-objects from a2 chain walk; returns 1.
unsigned int BSEffectShaderProperty::SetupGeometry_141529b40(BSGeometry* geometry) {
    SKD_FN(141529b40);
    BSGeometry* cur = geometry;  // src: GUESS (medium)
    int* tagSlot = (int*)(((char**)__readgsqword(0x58))[(*(unsigned int*)&g_tls_index)] + 0x768);  // src: GUESS (medium)
    TagScope_141529b40 tag(tagSlot);  // src: GUESS (low)
    BSShaderProperty_SetFlags(this, 0x25, (((unsigned long long)*(unsigned int*)&geometry->vertexDesc.desc >> 0x16) & 0x3C) != 0);
    if ((this->flags & 0x4000000000000000ULL) > 0 && this->lightData == nullptr) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Struct_14152ac80* effectBlock = (Struct_14152ac80*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
        if (effectBlock)
            effectBlock = effectBlock->Construct();
        this->lightData = (BSShaderPropertyLightData*)effectBlock;
    }
    for (void** child = (void**)&geometry->parent; (char*)*child; child = (void**)&((BSGeometry*)(*child))->parent) {  // src: GUESS (medium)
        if (((NiObject*)cur)->AsFadeNode())
            break;
        cur = (BSGeometry*)*child;
    }
    if (BSFixedString_NotEqual((const char**)&((BSEffectShaderMaterial*)this->material)->sourceTexturePath, nullptr)) {
        BSEffectShaderMaterial* matA = (BSEffectShaderMaterial*)this->material;  // src: GUESS (medium)
        if (!matA->sourceTexture) {
            NiSourceTexture* refA = g_pNiSourceTexture_12;  // src: GUESS (low)
            if (refA) {
                _InterlockedIncrement((volatile long*)(&refA->_refCount));
                matA->sourceTexture = refA;
            }
        }
    }
    if (BSFixedString_NotEqual((const char**)&((BSEffectShaderMaterial*)this->material)->greyscaleTexturePath, nullptr)) {
        BSEffectShaderMaterial* matB = (BSEffectShaderMaterial*)this->material;  // src: GUESS (medium)
        if (!matB->greyscaleTexture) {
            NiSourceTexture* refB = g_pNiSourceTexture_12;  // src: GUESS (low)
            if (refB) {
                _InterlockedIncrement((volatile long*)(&refB->_refCount));
                matB->greyscaleTexture = refB;
            }
        }
    }
    return 1;
}

// sub_141529cb0  name: BSEffectShaderProperty::GetRenderPasses  // src: COMMONLIB (vtable slot 0x2a: RenderPassArray* GetRenderPasses(BSGeometry* a_geometry, std::uint32_t a_arg2, BSShaderAccumulator* a_accumulator) override)
// sub_141529cb0 -- BSEffectShaderProperty: (re)build the render-pass list for a geometry under alloc tag 0x1e.
// locals: src: GUESS (confidence: medium) (named from their use)
// Returns the pass-list head slot (this+0x40), or 0 for the excluded render modes (a3 in 0xc..0xf, 0x10..0x11).
void* BSEffectShaderProperty::GetRenderPasses(BSGeometry* geometry /* src: GUESS (high) */, uint32_t renderMode /* src: GUESS (high) */, BSShaderAccumulator* accumulator) {
    SKD_FN(141529cb0);
    TagScope_141529cb0 tag(0x1e);
    if ((unsigned)(renderMode - 0xc) <= 3 || (unsigned)(renderMode - 0x10) <= 1)
        return 0;

    char ch = 3;
    char fadeComplete = 0;
    if ((geometry->flags >> 27) & 1) {
        ch = BSShaderManager_ucCurrentMeshLODLevel[0];
        if ((unsigned char)ch == 0xff) {
            BSFadeNode* fadeNode = this->fadeNode;
            ch = fadeNode->meshLODLevels & 0xF;
            fadeComplete = fadeNode->fadeStateFlags >> 7;
        } else {
            fadeComplete = 1;
        }
    }
    float alphaScale;  // src: GUESS (medium)
    if (((Struct_141529cb0_accumulator*)accumulator)->ignoreFade) {
        alphaScale = this->QMaterialAlpha();
    } else {
        float currentFade = this->fadeNode->currentFade;
        alphaScale = this->QMaterialAlpha() * currentFade;
    }
    this->SetAlpha(alphaScale);

    BSShaderLightData* lightData = (BSShaderLightData*)this->lightData;
    long long* passList = (long long*)&this->renderPassList;  // src: GUESS (medium)
    if ((!lightData || !lightData->lightState) && this->lastRenderPassState != 0x7fffffff && !fadeComplete)
        return passList;  // src: GUESS (low)

    BSShaderProperty_RenderPassArray_Clear(passList);  // src: GUESS (low)
    u64 flags = this->flags;
    if ((flags & 4) != 0 && (flags & 0x8000000) != 0)
        return passList;  // src: GUESS (low)

    NiAlphaProperty* alphaProp = (NiAlphaProperty*)(*(char**)&geometry->alphaProperty);  // src: GUESS (medium)
    unsigned renderFlags = BSEffectShaderProperty_DetermineTechniqueID(this, geometry, alphaProp);  // src: GUESS (low)
    if (((Struct_141529cb0_accumulator*)accumulator)->ignoreFade)
        renderFlags &= ~0x40000u;
    BSRenderPass* pass = (BSRenderPass*)BSShaderProperty_RenderPassArray_Add(passList, (long long)BSEffectShader_pInstance, this, geometry,  // src: GUESS (low)
                                                                             renderFlags + 0x4000002C, 0, 0, 0, 0, 0);  // src: GUESS (low)
    pass->LODMode = ch;
    u64 reloadedFlags = this->flags;
    if ((reloadedFlags & 0x4000000) != 0 || (reloadedFlags & 0x8000000) != 0) {
        if (alphaProp && (*(char*)&alphaProp->alphaFlags & 1) != 0)
            pass->accumulationHint = 3;
        else
            pass->accumulationHint = 2;
    } else if ((reloadedFlags & 0x200000000000ull) != 0) {
        pass->accumulationHint = 0x12;
    } else {
        bool set1;
        if (this->alpha < 1.0f) {
            set1 = true;
        } else if (alphaProp && (*(char*)&alphaProp->alphaFlags & 1) != 0) {
            set1 = true;
        } else if ((long long)geometry->AsParticlesGeom() != 0) {
            set1 = true;
        } else {
            set1 = (renderFlags & 0x100) != 0;
        }
        if (set1)
            pass->accumulationHint = 1;
    }
    if ((renderFlags & 0x10000) != 0) {
        ShadowSceneNode* activeShadowSceneNode = accumulator->activeShadowSceneNode;
        if (activeShadowSceneNode) {
            unsigned char shadowLighting = BSEffectShaderProperty_bShadowLightingEnabled[0];
            unsigned int v34;
            char lights[40];
            unsigned char lightCount = sub_141569550((char*)this->lightData, (void**)lights, 5, &v34,
                                              (char**)activeShadowSceneNode, (char*)this, shadowLighting, (char*)&shadowLighting, 0, 0);
            BSRenderPass_SetLights((char*)pass, lightCount, lights);  // src: GUESS (low)
            ((Struct_141529cb0_lightData*)this->lightData)->lightState = 0;
        }
    }
    if (((geometry->flags >> 27) & 1) != 0 && (this->fadeNode->fadeStateFlags & 0x70) != 0x20) {
        BSRenderPass* renderPass = 0;
        BSRenderPass* previousPass = 0;
        BSRenderPass* next = (BSRenderPass*)*(char**)passList;  // src: GUESS (low)
        BSRenderPass* passToClear = 0;
        if (next) {
            do {
                BSRenderPass* newPass = (BSRenderPass*)BSShader_MakeRenderPass(BSEffectShader_pInstance, this, next->geometry, next->passEnum, 0, 0);
                newPass->extraParam = next->extraParam;
                newPass->LODMode = (this->fadeNode->meshLODLevels & 0xF) | 0x80;
                newPass->accumulationHint = 9;
                unsigned char numLights = next->numLights;
                Struct_14151a160* lightArray = (Struct_14151a160*)(numLights ? (char*)next->sceneLights : 0);
                BSRenderPass_SetLights((char*)newPass, numLights, (char*)lightArray);
                passToClear = next;
                if (!renderPass)
                    renderPass = newPass;
                if (previousPass)
                    BSRenderPass_SetNext((char*)previousPass, (unsigned long long)newPass);
                previousPass = newPass;
                next = next->next;
            } while (next);
            if (passToClear)
                BSRenderPass_SetNext((char*)passToClear, (unsigned long long)renderPass);
        }
    }
    this->lastRenderPassState = 1;
    return passList;  // src: GUESS (low)
}

// sub_14152a0a0  name: BSEffectShaderProperty::GetRenderPasses_ShadowMapOrMask  // src: COMMONLIB (vtable slot 0x2b: RenderPassArray* GetRenderPasses_ShadowMapOrMask(BSGeometry* a_geometry, std::uint32_t a_renderMode, BSShaderAccumulator* a_accumulator) override)
// Resets and conditionally initializes the subobject at a1 + 0x90.
__int64* BSEffectShaderProperty::GetRenderPasses_ShadowMapOrMask(BSGeometry* geometry /* src: GUESS (medium) */, int renderMode /* src: GUESS (high) */) {
    SKD_FN(14152a0a0);
    BSEffectShaderProperty* const prop = this;  // src: GUESS (medium)
    // index 0x12 * 8 = 0x90: the subobject reset below lives at offset 0x90
    BSShaderProperty_RenderPassArray_Clear((__int64*)this + 0x12);
    if (renderMode == 0xc) {
        uint64_t geomFlags = geometry->vertexDesc.desc;  // src: GUESS (low)
        NiAlphaProperty* alphaProp = (NiAlphaProperty*)(__int64)geometry->alphaProperty;  // src: GUESS (low)
        if ((geomFlags & 0x200800000000000ULL) != 0 && (!alphaProp || test_bit16(alphaProp->alphaFlags, 9))) {
            uint64_t propFlags = prop->flags;  // src: GUESS (low)
            if ((propFlags & 0x80000000ULL) > 0 && (propFlags & 0x100000000ULL) > 0) {
                unsigned int passFlags = 0x20002000u;  // src: GUESS (low)
                if (alphaProp && test_bit16(alphaProp->alphaFlags, 9)) {
                    passFlags = (((geomFlags & 0x802000000000000ULL) != 0) ? 1u : 0u) + 0x20002082u;
                    if (((uint8_t)propFlags & 0x20u) > 0) {
                        if (BSFixedString_NotEqual((const char**)((long long)prop->material + 0x78), nullptr)) {
                            passFlags |= 0x8000u;
                        }
                    }
                }
                unsigned int passFlagsDepth = passFlags | 4u;  // src: GUESS (low)
                if (!(__int64)geometry->skinInstance) {
                    passFlagsDepth = passFlags;
                }
                BSShaderProperty_RenderPassArray_Add((__int64*)this + 0x12, BSUtilityShader_pInstance, this, geometry, passFlagsDepth + 0x2bu, 0, 0, 0, 0, 0);
                return (__int64*)this + 0x12;
            }
        }
    }
    return nullptr;
}

// sub_14152a210  name: BSEffectShaderProperty::ForEachTexture  // src: COMMONLIB (vtable slot 0x33: std::int32_t ForEachTexture(ForEachVisitor& a_visitor) override)
// sub_14152a210: r = a2->vslot1(a1->+0x78->+0x58); if (r==1) a2->vslot1(a1->+0x78->+0x60); return r.
int BSEffectShaderProperty::ForEachTexture(void* arVisitor /* name src: FO4_PDB */) {
    SKD_FN(14152a210);
    int visitResult = ((BSShaderProperty__ForEachVisitor*)arVisitor)->Accept((NiSourceTexture*)((Struct_14152a210_material*)this->material)->sourceTexture);  // src: GUESS (medium)
    if (visitResult == 1) {
        ((BSShaderProperty__ForEachVisitor*)arVisitor)->Accept((NiSourceTexture*)((Struct_14152a210_material*)this->material)->greyscaleTexture);
    }
    return visitResult;  // src: GUESS (low)
}

// sub_14152a7d0  name: BSEffectShaderProperty::CollectShaderTechniqueIDs  // src: GUESS (confidence: medium) (vtable slot 0x3b, Unk_3B in CommonLib; counts the shader technique of this property, and its variants without flag bits, in the map used for loading shaders early)
// sub_14152a7d0: flag-dispatch helper that calls sub_1414e8390 for each set bit in sub_14152a2b0's result, with a6/a7 gating.
short BSEffectShaderProperty::Unk_3B(void* param2 /* src: GUESS (low) */, void* target /* src: GUESS (medium) */, void* targetB /* src: GUESS (medium) */, int param5 /* src: GUESS (low) */, unsigned long long* renderState /* src: GUESS (low) */, char* geometryData /* src: GUESS (low) */) {
    SKD_FN(14152a7d0);
    int flagBits = BSEffectShaderProperty_DetermineTechniqueID(this, (BSGeometry*)renderState, (NiAlphaProperty*)geometryData);  // src: GUESS (medium)
    short ret = BSTHashMap_u32_u32_IncrementCount(target, flagBits);  // src: GUESS (medium)
    if (flagBits & 0x10000)
        ret = BSTHashMap_u32_u32_IncrementCount(target, flagBits & 0xFFFEFFFF);  // src: GUESS (low)
    if (flagBits & 0x40000)
        ret = BSTHashMap_u32_u32_IncrementCount(target, flagBits & 0xFFFBFFFF);  // src: GUESS (low)
    if (renderState) {
        if (!geometryData || (ret = ((Struct_14152a7d0_geometryData*)geometryData)->vertexFlags >> 9, (((Struct_14152a7d0_geometryData*)geometryData)->vertexFlags & 0x200) != 0)) {
            unsigned long long flagsCopy = this->flags;  // src: GUESS (medium)
            ret = 0;
            if (flagsCopy & 0x80000000ULL) {
                ret = 0;
                if (flagsCopy & 0x100000000ULL) {
                    int flagValue = 0x20002000;  // src: GUESS (medium)
                    if (geometryData) {
                        if (((Struct_14152a7d0_geometryData*)geometryData)->vertexFlags & 0x200) {
                            flagValue = ((renderState[0x29] & 0x802000000000000ULL) != 0) + 0x20002082;
                            if (flagsCopy & 0x20) {
                                if (BSFixedString_NotEqual((const char**)&((Struct_14152a7d0_material*)this->material)->texturePath, nullptr))
                                    flagValue |= 0x8000;
                            }
                        }
                    }
                    int dispatchValue = flagValue | 4;  // src: GUESS (medium)
                    if (!renderState[0x26])
                        dispatchValue = flagValue;
                    return BSTHashMap_u32_u32_IncrementCount(targetB, dispatchValue);
                }
            }
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_14152acd0  name: BSEffectShaderProperty::~BSEffectShaderProperty  // src: COMMONLIB (vtable slot 0x0: ~BSEffectShaderProperty() override)
// BSEffectShaderProperty scalar deleting destructor (sub_14152acd0)
BSEffectShaderProperty* BSEffectShaderProperty::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14152acd0);
    (*(void**)this) = BSEffectShaderProperty_vftable;
    // ClearRenderPassList on the 0x90 member (known name: BSShaderProperty::ClearRenderPassList)
    BSShaderProperty_RenderPassArray_Clear((s64*)&this->shadowMapRenderPassList);  // src: GUESS (low)
    BSShaderLightData* lightData = (BSShaderLightData*)this->lightData;  // src: GUESS (low)
    if (lightData) {
        if (lightData->lightList) {
            BSTArrayHeapAllocator_Deallocate((void**)lightData);
            lightData->flags = 0;
        }
        BSTArrayBase_dtor_e0ca0(&lightData->flags);
        BSTArrayHeapAllocator_dtor(lightData);
        operator_delete_sized(lightData, 0x28u);
        this->lightData = 0;
    }
    // second clear after the light data is released (known name: BSShaderProperty::ClearRenderPassList)
    BSShaderProperty_RenderPassArray_Clear((s64*)&this->shadowMapRenderPassList);  // src: GUESS (low)
    // BSShaderProperty::DestroyMembers (known name)
    this->DestroyMembers();  // src: GUESS (low)
    if (deleteFlags & 1)
        operator_delete_sized(this, 0xA0u);
    return this;  // src: GUESS (low)
}

// sub_141529900  name: BSEffectShaderProperty::CreateObject  // src: FO4_PDB (order: between 141529790 and 1415299a0; position, no other candidate close, 1 direct neighbour paired; FO4 size 135, here 142)
// sub_141529900: set TLS tag 0x3d, lazy-init MM, allocate 0xA0 bytes, run sub_141529a00 on success, restore tag.
// static
BSEffectShaderProperty* BSEffectShaderProperty::CreateObject() {
    SKD_FN(141529900);
    TagScope_141529900 ts(0x3d);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    BSEffectShaderProperty* result = static_cast<BSEffectShaderProperty*>(((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0xa0, 0, false));  // src: GUESS (medium) raw allocation, typed as the new object
    if (result)
        result = result->Construct_141529a00();
    return result;
}

// sub_14152a290  name: BSEffectShaderProperty::SetBaseColorAlphaRecurse  // src: FO4_PDB (BSEffectShaderProperty::SetBaseColorAlphaRecurse, exact hash of the masked bytes, unique on both sides)
// static
int BSEffectShaderProperty::SetBaseColorAlphaRecurse(BSFadeNode* self /* src: GUESS (low) */, float value /* src: GUESS (medium) */) {
    SKD_FN(14152a290);
    float copy = value;  // src: GUESS (medium) -- the callee takes the value by address
    return sub_14152ab80(self, &copy);
}

// sub_14152a2b0  name: BSEffectShaderProperty::DetermineTechniqueID  // src: LE_MAP (?DetermineTechniqueID@BSEffectShaderProperty@@QBEIPAVNiGeometry@@PAVNiAlphaProperty@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14152a2b0: computes a composite status/capability bitmask from shader/material and object state flags
uint32_t BSEffectShaderProperty::DetermineTechniqueID(BSGeometry* object /* src: GUESS (low) */, NiAlphaProperty* alphaProp /* src: GUESS (medium) */) {
    SKD_FN(14152a2b0);
    BSShaderProperty* self /* src: GUESS (high) */ = (BSShaderProperty*)this;
    uint64_t flagBit37 = self->flags & 0x2000000000ULL;  // src: GUESS (low)
    bool materialCheck70 = ((bool (*)(const void* self, const char* other))BSFixedString_NotEqual)(&((BSEffectShaderMaterial*)self->material)->sourceTexturePath, nullptr);  // src: GUESS (low)
    uint64_t flagsSnapshot = self->flags;  // src: GUESS (low)
    bool objStateA = (flagsSnapshot & 2ULL) > 0 && (object->vertexDesc.desc & 0x1004000000000000ULL) != 0;  // src: GUESS (low)
    bool flagBit6 = (flagsSnapshot & 0x40ULL) > 0;  // src: GUESS (low)
    bool objNotDefault = object != nullptr  // src: GUESS (low)
                         && ((NiObject*)object)->AsParticlesGeom() != nullptr && ((NiObject*)object)->GetRTTI() != (void*)BSStripParticleSystem_ms_RTTI;  // src: GUESS (low)
    bool objIsDefault = object != nullptr  // src: GUESS (low)
                        && ((NiObject*)object)->GetRTTI() == (void*)BSStripParticleSystem_ms_RTTI;  // src: GUESS (low)
    uint64_t flags2 = self->flags;  // src: GUESS (low)
    bool flagBit62Dbg = (flags2 & 0x4000000000000000ULL) > 0 && BSEffectShaderProperty_bLightingEnabled != 0;  // src: GUESS (low)
    bool noAlphaBits = false;  // src: GUESS (low)
    uint64_t flagBit49 = flags2 & 0x2000000000000ULL;  // src: GUESS (low)
    uint64_t flagBit23 = self->flags & 0x800000ULL;  // src: GUESS (low)
    uint64_t flagBit30 = self->flags & 0x40000000ULL;  // src: GUESS (low)
    bool flagBit4Check = (flags2 & 0x10ULL) > 0  // src: GUESS (low)
                         && ((bool (*)(const void* self, const char* other))BSFixedString_NotEqual)(&((BSEffectShaderMaterial*)self->material)->greyscaleTexturePath, nullptr);  // src: GUESS (low)
    bool flagBit5Check = (self->flags & 0x20ULL) > 0  // src: GUESS (low)
                         && ((bool (*)(const void* self, const char* other))BSFixedString_NotEqual)(&((BSEffectShaderMaterial*)self->material)->greyscaleTexturePath, nullptr);  // src: GUESS (low)
    uint64_t flags3 = self->flags;  // src: GUESS (low)
    uint64_t flagBit45 = flags3 & 0x200000000000ULL;  // src: GUESS (low)
    bool objMatch = object != nullptr  // src: GUESS (low)
                    && (object->vertexDesc.desc & 0x200800000000000ULL) != 0 && (!alphaProp || (uint8_t)((alphaProp->alphaFlags >> 9) & 1) != 0) && (flags3 & 0x80000000ULL) > 0 && (flags3 & 0x100000000ULL) > 0;  // src: GUESS (low)
    bool flagNeedsRes = !objNotDefault ? flagBit6 : false;  // src: GUESS (low)
    bool hasNodeCheck = object != nullptr  // src: GUESS (low)
                        && ((NiObject*)object)->AsParticlesGeom() != nullptr && ((Struct_14152a2b0_unk158*)(((Struct_14152a2b0_object*)object)->particleData))->unk68 > 0;  // src: GUESS (low)
    bool isAlphaTypeA = false;  // src: GUESS (low)
    bool isAlphaTypeB = false;  // src: GUESS (low)
    if (alphaProp) {
        uint16_t alphaFlags = alphaProp->alphaFlags;  // src: GUESS (low)
        noAlphaBits = (alphaFlags & 0x1E0) == 0;
        if ((alphaFlags & 0x1E) == 8 && (alphaFlags & 0x1E0) == 0xE0) {
            isAlphaTypeA = true;
        } else if ((alphaFlags & 0x1E0) == 0x40) {
            isAlphaTypeB = true;
        }
    }
    bool capB = materialCheck70 ? hasNodeCheck : false;  // src: GUESS (low)
    uint32_t result = (flagBit37 != 0) ? 1u : 0u;  // src: GUESS (low)
    if (materialCheck70)
        result |= 0x42u;
    if (capB)
        result |= 0x84u;
    if (objStateA)
        result |= 0x8u;
    if (flagNeedsRes)
        result |= 0x110u;
    if (objNotDefault)
        result |= 0x1000u;
    if (objIsDefault)
        result |= 0x2013u;
    if (noAlphaBits)
        result |= 0x400u;
    if (isAlphaTypeB)
        result |= 0x800u;
    if (isAlphaTypeA)
        result |= 0x400000u;
    if (flagBit49 > 0)
        result |= 0x4000u;
    if (flagBit62Dbg)
        result |= 0x10000u;
    if (flagBit23 > 0)
        result |= 0x20012u;
    if (flagBit30 > 0)
        result |= 0x40000u;
    if (flagBit4Check)
        result |= 0x80000u;
    if (flagBit5Check)
        result |= 0x100000u;
    if (flagBit45 != 0)
        result |= 0x1000000u;
    if (objMatch)
        result |= 0x4000000u;
    return result;
}

// sub_14152adf0  name: BSEffectShaderProperty::SetMaterialAlpha  // src: COMMONLIB (vtable slot 0x31: void SetMaterialAlpha(float a_alpha) override)
// sub_14152adf0: stores max(value, 0) into the float at (*(this+0x78))+0x54.
void BSEffectShaderProperty::SetMaterialAlpha(float value /* src: GUESS (medium) */) {
    SKD_FN(14152adf0);
    BSShaderProperty* self = (BSShaderProperty*)this;
    ((Struct_14152adf0_material*)self->material)->alpha = value > 0.0f ? value : 0.0f;
}

// sub_141529390  name: BSEffectShaderProperty::CopyMembers  // src: GUESS (confidence: medium) (copies self into dest via base call, then allocates a new light-data object for dest)
// Calls sub_1414e72d0 under a TLS tag (0x1e), lazily allocating a 0x28-byte object into dest->lightData when self->lightData is set and dest->lightData is empty.
void* BSEffectShaderProperty::CopyMembers_141529390(BSEffectShaderProperty* dest /* src: GUESS (medium) */, NiCloningProcess* cloningProcess /* src: GUESS (low) */) {
    SKD_FN(141529390);
    int* tagSlot = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)(*(unsigned*)&g_tls_index) * 8) + 0x768);  // src: GUESS (medium)
    TagScope_141529390 tag(tagSlot);  // src: GUESS (low)  // RAII: restores the TLS tag on return
    Struct_14152ac80* retval = (Struct_14152ac80*)BSShaderProperty_CopyMembers(this, dest, cloningProcess);  // src: GUESS (medium)
    if (this->lightData != 0 && dest->lightData == 0) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        retval = (Struct_14152ac80*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (low)
        if (retval)
            retval = retval->Construct();  // src: GUESS (low)
        dest->lightData = (BSShaderPropertyLightData*)retval;
    }
    return retval;  // src: GUESS (low)
}

// sub_14152a910  name: BSEffectShaderProperty::Create  // src: GUESS (confidence: medium) (allocates 0xA0 bytes, the struct size, then inits)
// TLS-tagged scope: save word at module-TLS +0x768, set 0x3d, allocate 0xA0 bytes, call init on result, restore tag.
// static
BSEffectShaderProperty* BSEffectShaderProperty::Create() {
    SKD_FN(14152a910);
    unsigned long long tlsIndex = (*(unsigned int*)&g_tls_index);  // src: GUESS (medium)
    char* tebTls = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    int* tagSlot = (int*)(*(char**)(tebTls + tlsIndex * 8) + 0x768);  // src: GUESS (medium)
    TagScope_14152a910 scope(tagSlot, 0x3d);  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // 0xA0 == sizeof(BSEffectShaderProperty)
    BSEffectShaderProperty* effect = (BSEffectShaderProperty*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0xa0, 0, false);  // src: GUESS (medium)
    if (effect)
        effect = effect->Construct_141529a00();  // src: GUESS (low)
    return effect;  // src: GUESS (low)
}

// sub_14152a270  name: BSEffectShaderProperty::SetBaseColorRecurse  // src: FO4_PDB (order: between 14152a210 and 14152a290; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 24, here 24)
// sub_14152a270: forwards (a1, &local copy of a2) to sub_14152aa80 and returns its result
// static
__int64 BSEffectShaderProperty::SetBaseColorRecurse(__int64 self /* src: GUESS (low) (folder name suggests BSEffectShaderProperty) */, s64 value /* src: GUESS (medium) (copied and passed by address) */) {
    SKD_FN(14152a270);
    __int64 valueCopy = value;  // src: GUESS (medium) (local copy whose address is passed on)
    return sub_14152aa80(self, &valueCopy);
}
