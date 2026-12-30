// NiPointLight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPointLight.h
#include "types/MemoryManager.h"
#include "types/NiObject.h"
#include "types/TES.h"
#include <windows.h>
#include "types/NiLight.h"
#include <stddef.h>
#include <stdint.h>
#include "types/NiBinaryStream.h"
#include "types/NiPointLight.h"
#include "types/NiStream.h"
#include "global_names.h"  // global names
#include "types/NiCloningProcess.h"

namespace {
// Struct_140efe090_clone: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140efe090_clone {
    unsigned char _pad_0[0x140];
    unsigned int constAttenuation;                // 140  src: GUESS (low) (field of NiPointLight)
    unsigned int linearAttenuation;                // 144  src: GUESS (low) (field of NiPointLight)
    unsigned int quadraticAttenuation;                // 148  src: GUESS (low) (field of NiPointLight)
};
static_assert(sizeof(Struct_140efe090_clone) == 0x14C, "Struct_140efe090_clone layout");
}

namespace {
// Struct_140275600_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140275600_rtti {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140275600_rtti) == 0x10, "Struct_140275600_rtti layout");
}

namespace {
// Struct_140275600_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140275600_target {
    unsigned char _pad_0[0x140];
    unsigned int constValue;                // 140  src: GUESS (low)
    float linearAttenuation;                       // 144  src: GUESS (medium)
    float quadraticAttenuation;                       // 148  src: GUESS (medium)
    unsigned char _pad_14C[0x4];
};
static_assert(sizeof(Struct_140275600_target) == 0x150, "Struct_140275600_target layout");
}
extern "C" char DAT_14331d7f0[];
extern "C" unsigned char DAT_1431a5498;
extern "C" unsigned DAT_14207ad80;
extern "C" unsigned DAT_14207ad20;
extern "C" unsigned DAT_14207ad50;
extern "C" unsigned DAT_14207ad98;
extern "C" unsigned DAT_14207adb0;
extern "C" unsigned DAT_14207ad38;
extern "C" unsigned DAT_14207adc8;
extern "C" unsigned DAT_14207ad68;
extern "C" unsigned DAT_141b5bdd0;
extern "C" TES* DAT_1432303b8;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141a4a658[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" NiLight* NiLight_ctor(char* self);  // 140eed140
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct NiPointLight_140efe090 {
    char pad[0x150];

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline NiPointLight_140efe090() {
        NiLight_ctor((char*)this);
        *(void**)this = vtbl_141a4a658;
        *(uint32_t*)((char*)this + 0x140) = 0;
        *(uint64_t*)((char*)this + 0x144) = 0x3F800000ULL;
    }
};

}
extern "C" void NiLight_dtor_ed1f0(void** a);  // 140eed1f0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
extern "C" char DAT_141a4a658[];
namespace {
struct TagScope_140efe420 {
    unsigned* slot;
    unsigned old;
    TagScope_140efe420(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140efe420() { *slot = old; }
};
}

// sub_140275600  name: SetLightAttenuation  // src: FO4_PDB (?SetLightAttenuation@@YAXPEAVNiLight@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: NiPointLight::SetLightAttenuation)
// Walks a list from a vtable getter, then fills float config fields at +0x140/+0x144/+0x148 on the matched object.
void NiPointLight::SetLightAttenuation(int level /* src: GUESS (low) */) {
    SKD_FN(140275600);
    NiObject* self /* src: GUESS (high) */ = this;
    if (!self)
        return;
    Struct_140275600_rtti* rtti = (Struct_140275600_rtti*)self->GetRTTI();  // src: GUESS (medium)
    bool hasMatch = false;  // src: GUESS (medium)
    if (rtti) {
        for (;;) {
            if ((char*)rtti == NiPointLight_ms_RTTI) {
                hasMatch = true;
                break;
            }
            rtti = (Struct_140275600_rtti*)rtti->next;
            if (!rtti)
                break;
        }
    }
    Struct_140275600_target* target = (Struct_140275600_target*)(hasMatch ? ((char*)self) : 0);  // src: GUESS (medium)
    if (target) {
        unsigned constValue;  // src: GUESS (low)
        if (g_TESObjectLIGH_GenDynamic_flag & 1)
            constValue = fConstantValue_bLightAttenuation;
        else
            constValue = 0;
        target->constValue = constValue;
        float defaultFloat = *(float*)&kFloat_0p01_copy3;  // src: GUESS (low)
        *(unsigned long long*)&target->linearAttenuation = 0;
        // Flag bit 2 or (interior-cell check with mode 1) selects the distance-based branch.
        if ((g_TESObjectLIGH_GenDynamic_flag & 2) ||
            (g_tes->interiorCell && bOutQuadInLin_bLightAttenuation == 1)) {
            float scaledA = (float)level * *(float*)&fLinearRadiusMult_bLightAttenuation;  // src: GUESS (low)
            if (uLinearMethod_bLightAttenuation == 0) {
                *(unsigned int*)&target->linearAttenuation = fLinearValue_bLightAttenuation;
                goto L24;
            }
            if (uLinearMethod_bLightAttenuation == 2) {
                if (scaledA != 0.0f) {
                    target->linearAttenuation = *(float*)&fLinearValue_bLightAttenuation / (scaledA * scaledA);
                    goto L24;
                }
            } else if (scaledA != 0.0f) {
                target->linearAttenuation = *(float*)&fLinearValue_bLightAttenuation / scaledA;
                goto L24;
            }
            target->linearAttenuation = defaultFloat;
        }
    L24:
        // Flag bit 4 or (no interior cell with mode 1) selects the second attenuation branch.
        if ((g_TESObjectLIGH_GenDynamic_flag & 4) ||
            (!g_tes->interiorCell && bOutQuadInLin_bLightAttenuation == 1)) {
            float scaledB = (float)level * *(float*)&fQuadraticRadiusMult_bLightAttenuation;  // src: GUESS (low)
            if (uQuadraticMethod_bLightAttenuation == 0) {
                *(unsigned int*)&target->quadraticAttenuation = fQuadraticValue_bLightAttenuation;
            } else if (uQuadraticMethod_bLightAttenuation == 1) {
                if (scaledB != 0.0f)
                    target->quadraticAttenuation = *(float*)&fQuadraticValue_bLightAttenuation / (float)level;
                else
                    target->quadraticAttenuation = defaultFloat;
            } else {
                if (scaledB != 0.0f)
                    target->quadraticAttenuation = *(float*)&fQuadraticValue_bLightAttenuation / (scaledB * scaledB);
                else
                    target->quadraticAttenuation = defaultFloat;
            }
        }
    }
}

// sub_140efe090  name: NiPointLight::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// NiPointLight::CreateClone (0x140efe090)
NiObject* NiPointLight::CreateClone(void* cloning /* src: GUESS (high) */) {
    SKD_FN(140efe090);
    TagScope scope(0x3D);  // src: GUESS (low) -- allocation tag for the clone
    NiPointLight_140efe090* clone = new NiPointLight_140efe090();  // src: GUESS (high)
    this->CopyMembers((char*)clone, cloning);
    ((Struct_140efe090_clone*)clone)->constAttenuation = *(uint32_t*)&this->constAttenuation;
    ((Struct_140efe090_clone*)clone)->linearAttenuation = *(uint32_t*)&this->linearAttenuation;
    ((Struct_140efe090_clone*)clone)->quadraticAttenuation = *(uint32_t*)&this->quadraticAttenuation;
    return (NiObject*)(clone);
}

// sub_140efe1f0  name: NiPointLight::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140efe1f0: calls sub_140eecf00, then three indirect calls via obj+0x10 on stream->0x298, accumulating results into obj+8.
void NiPointLight::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140efe1f0);
    int size;  // src: GUESS (medium) (in/out byte count passed to the stream read)
    // base NiLight load first
    this->NiLight::LoadBinary(stream);
    // each read goes through the binary stream's read callback at +0x10; byte count accumulates at +8
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (low)
    size = 4;
    int bytesRead = ((int (*)(char*, char*, int, int*, int))binStream->_readFn)((char*)binStream, (char*)&this->constAttenuation, 4, &size, 1);  // src: GUESS (medium)
    size = 4;
    *(int*)&binStream->_absoluteCurrentPos += bytesRead;
    NiBinaryStream* binStream2 = stream->iStr;  // src: GUESS (medium)
    int bytesRead2 = ((int (*)(char*, char*, int, int*, int))binStream2->_readFn)((char*)binStream2, (char*)&this->linearAttenuation, 4, &size, 1);  // src: GUESS (medium)
    size = 4;
    *(int*)&binStream2->_absoluteCurrentPos += bytesRead2;
    NiBinaryStream* binStream3 = stream->iStr;  // src: GUESS (medium)
    int lastBytesRead = ((int (*)(char*, char*, int, int*, int))binStream3->_readFn)((char*)binStream3, (char*)&this->quadraticAttenuation, 4, &size, 1);  // src: GUESS (medium)
    *(int*)&binStream3->_absoluteCurrentPos += lastBytesRead;
    return;  // src: GUESS (low)
}

// sub_140efe2e0  name: NiPointLight::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140efe2e0: calls sub_140eecfb0, then three stream fn-ptr reads at a1+0x140/0x144/0x148, accumulating into stream+8.
void NiPointLight::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140efe2e0);
    this->NiLight::SaveBinary(stream);
    NiBinaryStream* binStream = stream->oStr;  // src: GUESS (medium) oStr is the write-side stream object
    int count = 4;  // src: GUESS (medium) in/out byte count for the write call
    int written = ((int (*)(void*, void*, int, int*, int))binStream->_writeFn)(binStream, &this->constAttenuation, 4, &count, 1);  // src: GUESS (medium)
    count = 4;
    binStream->_absoluteCurrentPos += written;  // accumulate bytes written into the stream position
    NiBinaryStream* binStream2 = stream->oStr;  // src: GUESS (medium) second write reuses oStr
    int written2 = ((int (*)(void*, void*, int, int*, int))binStream2->_writeFn)(binStream2, &this->linearAttenuation, 4, &count, 1);  // src: GUESS (medium)
    count = 4;
    binStream2->_absoluteCurrentPos += written2;  // accumulate bytes written into the stream position
    NiBinaryStream* binStream3 = stream->oStr;  // src: GUESS (medium) third write reuses oStr
    written = ((int (*)(void*, void*, int, int*, int))binStream3->_writeFn)(binStream3, &this->quadraticAttenuation, 4, &count, 1);  // src: GUESS (medium)
    binStream3->_absoluteCurrentPos += written;  // accumulate bytes written into the stream position
    return;  // src: GUESS (low)
}

// sub_140efe3b0  name: NiPointLight::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_140efe3b0: returns true when sub_140eed040(a1,a2) holds and a2[0x50..0x52] equal a1[0x50..0x52].
bool NiPointLight::IsEqual(NiObject* object) {
    SKD_FN(140efe3b0);
    return this->NiLight::IsEqual(object) && ((float*)object)[0x50] == this->constAttenuation && ((float*)object)[0x51] == this->linearAttenuation && ((float*)object)[0x52] == this->quadraticAttenuation;
}

// sub_140efe4e0  name: NiPointLight::NiPointLight  // src: FO4_PDB (NiPointLight::NiPointLight, Diaphora partial match (Same low complexity and names, ratio 0.777), agrees with candidate rank 1)
NiPointLight* NiPointLight::Construct_140efe4e0() {
    SKD_FN(140efe4e0);
    this->Construct();
    // 0x144 is linearAttenuation; the 8-byte store also zeroes quadraticAttenuation
    *(unsigned long long*)&this->linearAttenuation = 0x3f800000ull;
    (*(void**)this) = vtbl_141a4a658;
    *(int*)&this->constAttenuation = 0;
    return this;
}

// sub_140efe5f0  name: NiPointLight::~NiPointLight  // src: COMMONLIB (vtable slot 0x0: ~NiPointLight() override)
// sub_140efe5f0: scalar deleting destructor for a 0x150-byte object (runs base dtor, frees if flags&1), returns this.
NiPointLight* NiPointLight::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140efe5f0);
    NiLight_dtor_ed1f0((void**)this);
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x150);
    return this;
}

// sub_140efe1a0  name: NiPointLight::CopyMembers  // src: FO4_PDB (NiPointLight::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
unsigned int NiPointLight::CopyMembers_140efe1a0(NiPointLight* pDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140efe1a0);
    this->CopyMembers((char*)pDest, kCloning);
    pDest->constAttenuation = this->constAttenuation;
    pDest->linearAttenuation = this->linearAttenuation;
    unsigned int quadratic = *(unsigned int*)&this->quadraticAttenuation;  // this: GUESS (medium)
    *(unsigned int*)&pDest->quadraticAttenuation = quadratic;
    return quadratic;  // this: GUESS (low)
}

// sub_140efe420  name: NiPointLight::CreateObject  // src: GUESS (confidence: medium) (allocates 0x150 bytes, runs base ctor, sets vtable, returns new object factory)
// sub_140efe420: NiObject factory for NiPointLight: alloc 0x150 bytes under alloc tag 0x3d, run base ctor, set vtable + defaults.
// static
NiPointLight* NiPointLight::CreateObject() {
    SKD_FN(140efe420);
    TagScope_140efe420 g(&core1_tlsAllocTag, 0x3d);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPointLight* obj = (NiPointLight*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x150, 0, 0);  // src: GUESS (medium)
    if (obj) {
        obj->Construct();
        (*(void**)obj) = NiPointLight_vftable;
        *(unsigned int*)&obj->constAttenuation = 0;  // constAttenuation slot, zeroed as integer
        *(unsigned long long*)&obj->linearAttenuation = 0x3f800000ULL;  // +0x144 = 1.0f, +0x148 = 0
    }
    return obj;
}
