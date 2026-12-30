// BGSCameraShot: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSCameraShot.h
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include "ref_release.h"
#include "types/BGSCameraShotTarget.h"
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "types/TESModel.h"
#include "types/BGSCameraShot.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/NiNode.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403194c0_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403194c0_d {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x10];          // 48  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x8];           // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403194c0_d) == 0x60, "Struct_1403194c0_d layout");
}

namespace {
// Struct_1403194c0_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403194c0_s {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    int targetHandle;                          // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403194c0_s) == 0x24, "Struct_1403194c0_s layout");
}

namespace {
// Struct_140319f60_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140319f60_a2 {
    unsigned char _pad_0[0x4];
    unsigned int y;                 // 04  src: GUESS (medium)
    unsigned int z;                 // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140319f60_a2) == 0xC, "Struct_140319f60_a2 layout");
}

// Opaque_140318ca0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140318ca0_p;
extern "C" char* TESImageSpaceModifiableForm_ctor(char* a);  // 1401e8630
extern "C" TESModel* TESModel_ctor(void** self);  // 1401ea8e0
extern "C" char DAT_14182d380[];
extern "C" char DAT_14182d560[];
extern "C" char DAT_14182d5a0[];
extern "C" unsigned int DAT_14219e55c;
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESImageSpaceModifiableForm_InitComponent(char* a, char* b);  // 1401e8670
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESModel_LoadModelChunk(long long* self, TESFile* rec);  // 1401eade0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
namespace {
struct TagScope {
    unsigned old;
    __forceinline explicit TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline explicit ScrapBuf(unsigned size) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, 8);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};
}
extern "C" int BSFixedString_length(void*);  // 140eb1380
extern "C" int crt_sprintf_s_18990(char*, size_t, const char*, ...);  // 140118990
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* NiNode_Ctor(void*, int);  // 140ee1940
extern "C" void* BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void NiObjectNET_SetName(void*, void*);  // 140eeac80
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);  // 14017ebe0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
struct RC {
    void** vt;
    volatile long rc;
};
__forceinline void release(void* p) {
    RC* o = (RC*)p;
    refs::Release((NiRefObject*)p);
}
__forceinline void assign(void** slot, void* v) {
    void* old = *slot;
    if (old != v) {
        if (v) _InterlockedIncrement(&((RC*)v)->rc);
        *slot = v;
        if (old) release(old);
    }
}
struct Node {
    char body[0x128];
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void* p, size_t n) { operator_delete_sized(p, n); }
    Node() { NiNode_Ctor(this, 0); }
};
struct Str {
    char b[16];
    ~Str() { BSFixedString_Release((clib::BSFixedString*)b); }
};
struct Ref {
    char* p;
    ~Ref() {
        if (p && (_InterlockedDecrement((volatile long*)&((TESObjectREFR*)p)->_refCount) & 0x3FF) == 0)
            ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p))->DeleteThis)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p));  // class: GUESS (confidence: medium) (read, not recorded)
    }
};
}
extern "C" void* VATS_GetTargetPercentagePos(void* a, void* b, float c);  // 140808490
extern "C" void sub_1408f9310(char* a, float x, float y, float z);
extern "C" char NiMatrix3_ToEulerAnglesXYZ(float* m, float* a, float* b, float* c);  // 140eddc30
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void* DAT_1431a5720;
extern "C" char* DAT_1431a5478;
extern "C" void BGSCameraShot_dtor_189e0(void*, unsigned int);  // 1403189e0

// sub_140318900  name: BGSCameraShot::BGSCameraShot  // src: LE_MAP (??0BGSCameraShot@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140318900: BGSCameraShot constructor (3 sub-objects at +0x0/+0x20/+0x48, field inits)
BGSCameraShot* BGSCameraShot::Construct() {
    SKD_FN(140318900);
    // base-class sub-objects: TESForm at +0x0, TESModel at +0x20, image-space modifiable at +0x48
    this->TESForm::Construct();
    TESModel_ctor((void**)&static_cast<TESModel&>(*this));
    TESImageSpaceModifiableForm_ctor((char*)&static_cast<TESImageSpaceModifiableForm&>(*this));
    *(void**)this = BGSCameraShot_vftable;
    *(void**)&static_cast<TESModel&>(*this) = BGSCameraShot_vftable_TESModel;
    *(void**)&static_cast<TESImageSpaceModifiableForm&>(*this) = BGSCameraShot_vftable_TESImageSpaceModifiableForm;
    this->locationNode = nullptr;
    this->targetNode = nullptr;
    this->targetRefHandle = BSUntypedPointerHandle_16_10_hNull;
    this->cameraNode = nullptr;
    this->avObject = nullptr;
    *(unsigned short*)&this->hasAnimatedRotation = 0xFF;
    this->cameraHandle.entry = nullptr;
    this->formType = 0x60;
    // camera-shot data block at +0x58 (CAMERA_SHOT_DATA), default values
    this->data.cameraAction = 2;
    *(long long*)&this->data.location = 2;
    *(unsigned int*)&this->data.globalTimeMult = 0x3F800000u;  // 1.0f
    *(long long*)&this->data.playerTimeMult = 0;
    this->data.flags = 3;
    *(long long*)&this->data.maxTime = 0;
    *(long long*)&this->data.targetPercentBetweenActors = 0;
    return this;
}

// sub_140318c50  name: BGSCameraShot::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140318c50: if flags bit3 clear, run sub_1401e8670, clamp float at +0x70 to >=0.0001f (set 0.1f), tail-call sub_1401e60b0(a1,1); else return flags>>3.
unsigned int BGSCameraShot::InitItemImpl_140318c50() {
    SKD_FN(140318c50);
    unsigned int r = this->formFlags >> 3;
    if ((r & 1) == 0) {
        TESImageSpaceModifiableForm_InitComponent((char*)&static_cast<TESImageSpaceModifiableForm&>(*this), (char*)this);
        if (this->data.globalTimeMult < 0.0001f)
            *(unsigned int*)&this->data.globalTimeMult = 0x3DCCCCCDu;
        return TESForm_SetInitialized((char*)this, (char*)1);
    }
    return r;
}

// sub_140318ca0  name: BGSCameraShot::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140318ca0 — TESForm subrecord loader (form type 0x60: EDID/VMAD/DATA/OBND/MODL/MODT/MNAM)
bool BGSCameraShot::Load(TESFile* mod) {
    SKD_FN(140318ca0);
    if (mod->GetTESForm() != 0x60)
        return false;

    TESForm_LoadForm((char*)this, (char*)mod);
    for (unsigned sig = mod->GetCurrentSubRecordType(); sig; sig = mod->GetCurrentSubRecordType()) {
        switch (sig) {
        case 0x44494445: {  // 'EDID'
            TagScope tag(0x65);
            ScrapBuf buf(mod->actualChunkSize);
            Opaque_140318ca0_p* p = (Opaque_140318ca0_p*)buf.ptr;
            mod->ReadData(p, 0x200);
            this->SetFormEditorID((const char*)(p));
            break;
        }
        case 0x44414D56:  // 'VMAD'
            this->LoadVMData(mod);
            break;
        case 0x41544144:  // 'DATA'
            *(unsigned long long*)&this->data.cameraAction = 0;
            *(unsigned long long*)&this->data.target = 0;
            *(unsigned long long*)&this->data.playerTimeMult = 0;
            *(unsigned long long*)&this->data.globalTimeMult = 0;
            *(unsigned long long*)&this->data.minTime = 0;
            *(unsigned int*)&this->data.nearTargetDistance = 0;
            mod->ReadData(&this->data, 0x2C);
            if (*(unsigned char*)&mod->isBigEndian) {
                *(unsigned int*)&this->data.playerTimeMult = _byteswap_ulong((*(unsigned int*)&this->data.playerTimeMult));
                *(unsigned int*)&this->data.targetTimeMult = _byteswap_ulong((*(unsigned int*)&this->data.targetTimeMult));
                *(unsigned int*)&this->data.globalTimeMult = _byteswap_ulong((*(unsigned int*)&this->data.globalTimeMult));
                this->data.cameraAction = _byteswap_ulong(this->data.cameraAction);
                this->data.location = _byteswap_ulong(this->data.location);
                this->data.target = _byteswap_ulong(this->data.target);
                this->data.flags = _byteswap_ulong(this->data.flags);
                *(unsigned int*)&this->data.maxTime = _byteswap_ulong((*(unsigned int*)&this->data.maxTime));
                *(unsigned int*)&this->data.minTime = _byteswap_ulong((*(unsigned int*)&this->data.minTime));
                *(unsigned int*)&this->data.targetPercentBetweenActors = _byteswap_ulong((*(unsigned int*)&this->data.targetPercentBetweenActors));
                *(unsigned int*)&this->data.nearTargetDistance = _byteswap_ulong((*(unsigned int*)&this->data.nearTargetDistance));
            }
            break;
        case 0x444E424F:  // 'OBND'
            this->LoadObjectBound(mod);
            break;
        case 0x4C444F4D:  // 'MODL'
        case 0x54444F4D:  // 'MODT'
            TESModel_LoadModelChunk(this ? (long long*)&static_cast<TESModel&>(*this) : nullptr, mod);
            break;
        case 0x4D414E4D: {  // 'MNAM'
            volatile unsigned int uitemp /* name src: FO4_PDB */ = 0;
            mod->ReadData((void*)&uitemp, 4);
            if (*(unsigned char*)&mod->isBigEndian)
                uitemp = _byteswap_ulong(uitemp);
            *(unsigned long long*)&this->imageSpaceModifying = uitemp;
            break;
        }
        }
        if (!mod->NextChunk())
            break;
    }
    return true;
}

// sub_140319330  name: BGSCameraShot::IsInitialized  // src: LE_MAP (?IsInitialized@BGSCameraShot@@QAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140319330 -- usable test: state (+0x58) != 3 and (sub-object check fails or a resource ptr (+0xa0) is set).
bool BGSCameraShot::IsInitialized() {
    SKD_FN(140319330);
    if ((int)this->data.cameraAction != 3) {
        int r = BSFixedString_length(&this->model);
        if (r == 0 || this->cameraNode != nullptr) return true;
    }
    return false;
}

// sub_1403194c0  name: BGSCameraShot::SetCameraLocation  // src: LE_MAP (?SetCameraLocation@BGSCameraShot@@QAEXPAVNiAVObject@@@Z, matched by unique string "Don't follow location, '%s'")
// locals: src: GUESS (confidence: low) (named from their use)
// Sets the "location" link of a node; builds a placeholder object when following is not allowed.
void BGSCameraShot::SetCameraLocation(NiNode* apLocation /* name src: FO4_PDB */) {
    SKD_FN(1403194c0);
    if (*(unsigned char*)&this->data.flags & 1) {
        assign((void**)&this->locationNode, apLocation);
    } else if (apLocation) {
        char buf[0x118];
        const char* nm = apLocation->name.data;
        crt_sprintf_s_18990(buf, 0x104, "Don't follow location, '%s'", nm ? nm : "");
        Node* n = new Node();
        assign((void**)&this->locationNode, n);
        {
            Str t;
            NiObjectNET_SetName(this->locationNode, BSFixedString_ctor_b0f90(&t, buf));
        }
        TESObjectREFR* out = 0;
        BSPointerHandleManagerInterface_GetSmartPointer(&this->targetRefHandle, &out);
        Ref g;
        g.p = (char*)out;
        if (out) {
            BGSCameraShotTarget* d = this->locationNode;
            char tmp[40];
            Struct_1403194c0_s* s = (Struct_1403194c0_s*)out->GetOrientation((Struct_1402da3d0*)tmp);
            *(__m128*)((Struct_1403194c0_d*)d)->unk48 = *(__m128*)s;
            *(__m128*)((Struct_1403194c0_d*)d)->unk58 = *(__m128*)s->unk10;
            d->targetHandle = s->targetHandle;
        }
        BGSCameraShotTarget* locationTarget = this->locationNode;
        locationTarget->target.x = apLocation->world.translate.x;
        locationTarget->target.y = apLocation->world.translate.y;
        locationTarget->target.z = apLocation->world.translate.z;
    }
}

// sub_140319f60  name: BGSCameraShot::GetTargetPos  // src: FO4_PDB (?GetTargetPos@BGSCameraShot@@QEAA?AVNiPoint3@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140319f60: fills 12-byte out-struct (outPosition) from globals / a1 fields, runs sub_140eddc30 and sub_1408f9310.
char* BGSCameraShot::GetTargetPos(char* outPosition /* src: GUESS (low) */) {
    SKD_FN(140319f60);
    float targetPercent = this->data.targetPercentBetweenActors;
    *(float*)outPosition = NiPoint3_ZERO;
    *(float*)&((Struct_140319f60_a2*)outPosition)->z = g_HighProcessData_ctor_float_2;
    *(float*)&((Struct_140319f60_a2*)outPosition)->y = g_HighProcessData_ctor_float;
    if (targetPercent > 0.0f) {
        char tmp[16];
        unsigned* p = (unsigned*)VATS_GetTargetPercentagePos(VATS_pInstance, tmp, targetPercent);
        unsigned percentX = p[0];
        unsigned percentY = p[1];
        unsigned percentZ = p[2];
        *(unsigned*)outPosition = percentX;
        ((Struct_140319f60_a2*)outPosition)->z = percentZ;
        ((Struct_140319f60_a2*)outPosition)->y = percentY;
    } else {
        NiNode* p = this->targetNode;
        if (p) {
            *(unsigned*)outPosition = (*(unsigned*)&p->world.translate.x);
            ((Struct_140319f60_a2*)outPosition)->y = (*(unsigned*)&p->world.translate.y);
            ((Struct_140319f60_a2*)outPosition)->z = (*(unsigned*)&p->world.translate.z);
        }
    }
    float rotX = 0.0f;
    float rotY = 0.0f;
    float rotZ = 0.0f;
    rotY = 0.0f;
    rotZ = 0.0f;
    rotX = 0.0f;
    if (this->hasAnimatedRotation == 1) {
        NiNode* p = this->cameraNode;
        if (p)
            NiMatrix3_ToEulerAnglesXYZ((float*)&p->local, &rotX, &rotY, &rotZ);
    }
    sub_1408f9310(PlayerCamera_pInstance, rotX, rotY, rotZ);  // retail xmm1-3 = the three floats
    return outPosition;
}

// sub_14031a0c0  name: BGSCameraShot::~BGSCameraShot  // src: COMMONLIB (vtable slot 0x0: ~BGSCameraShot() override)
// sub_14031a0c0: calls sub_1403189e0(this, flags); if (flags & 1) calls sub_1415a743c(this, 0xC0); returns this.
BGSCameraShot* BGSCameraShot::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14031a0c0);
    BGSCameraShot_dtor_189e0(this, deleteFlags);
    if (deleteFlags & 1)
        operator_delete_sized(this, 0xc0);
    return this;
}
