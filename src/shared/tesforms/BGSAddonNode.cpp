// BGSAddonNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAddonNode.h
#include "types/TESModel.h"
#include "types/TESDataHandler.h"
#include "types/BGSAddonNode.h"
#include "types/TESBoundObject.h"
#include <windows.h>
#include "types/BSValueNode.h"
#include "types/NiAVObject.h"
#include <intrin.h>
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_HandleRef_mgr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_HandleRef_mgr_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_14025bac0_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14025bac0_this {
    unsigned char _pad_0[0x30];
    void* modelTextureSwap;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_14025b710_HandleRef_mgr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14025b710_HandleRef_mgr {
    unsigned char _pad_0[0x228];
    unsigned int unk228;  // 228
};
static_assert(sizeof(Struct_14025b710_HandleRef_mgr) == 0x22C, "Struct_14025b710_HandleRef_mgr layout");
}

namespace {
// Struct_14025b710_HandleRef_o: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14025b710_HandleRef_o {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
    unsigned char _pad_10[0x8];
    unsigned char unk18[0x8];  // 18
};
static_assert(sizeof(Struct_14025b710_HandleRef_o) == 0x20, "Struct_14025b710_HandleRef_o layout");
}

namespace {
// Struct_14025b710_HandleRef_q: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14025b710_HandleRef_q {
    unsigned char _pad_0[0x10];
    char** unk10;  // 10
};
static_assert(sizeof(Struct_14025b710_HandleRef_q) == 0x18, "Struct_14025b710_HandleRef_q layout");
}

struct BSParticleSystemManager;
struct TESDataHandler;

// Opaque_14025bc00_s: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14025bc00_s;
extern "C" void* BGSModelMaterialSwap_ctor(void* self);  // 1401ecce0
extern "C" TESBoundObject* TESBoundObject_ctor(char* self);  // 140276920
extern "C" char DAT_14180a8d8[];
extern "C" char DAT_14180ab78[];
namespace {
struct BaseGuard {
    char* p;
    __forceinline BaseGuard(char* s) : p(s) { TESBoundObject_ctor(s); }
    __forceinline ~BaseGuard() {}
};
}
extern "C" void BGSModelMaterialSwap_dtor(void** self);  // 1401ecd30
extern "C" void TESObject_dtor_76980(void** a);  // 140276980
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" BSParticleSystemManager* DAT_14332e308;
extern "C" char* DAT_14219dee8;
extern "C" NiAVObject* BSParticleSystemManager_GetMasterParticleSystem(void* tbl, unsigned id);  // 140ff0350
extern "C" void BSModelDB_Request(void* sub, void* out, void* rec, int flag);  // 140fc8e80
extern "C" void BSParticleSystemManager_QueueMPS(void* tbl, void* handle, bool b, unsigned id, unsigned w, void* extra);  // 140ff0110
namespace {
struct SpinGuard {
    volatile long* l;  // src: GUESS (medium)
    __forceinline SpinGuard(volatile long* p) : l(p) {
        while (_InterlockedCompareExchange(l, 1, 0) != 0) Sleep(0);
        _mm_mfence();
    }
    __forceinline ~SpinGuard() {
        if (l) {
            *l = 0;
            _mm_mfence();
        }
    }
};
struct HandleRef {
    char* obj;  // src: GUESS (medium)
    __forceinline HandleRef() : obj(0) {}
    __forceinline ~HandleRef() {
        char* o = obj;  // src: GUESS (low)
        if (!o) return;
        char* mgr = BSResource_EntryDB_BSModelDB_D_pInstance;  // src: GUESS (low)
        long cur = (volatile long)((Struct_14025b710_HandleRef_o*)o)->unk0C;  // src: GUESS (low)
        long prev;  // src: GUESS (low)
        do {
            for (;;) {
                prev = cur;
                if (cur == 0x30000001) break;
                cur = _InterlockedCompareExchange((volatile long*)&((Struct_14025b710_HandleRef_o*)o)->unk0C, cur - 1, cur);
                if (cur == prev) return;
            }
            cur = _InterlockedCompareExchange((volatile long*)&((Struct_14025b710_HandleRef_o*)o)->unk0C, 0x40000000, 0x30000001);
        } while (cur != 0x30000001);
        char* q = (char*)&((Struct_HandleRef_mgr_el*)mgr)[(long long)((((unsigned char)(unsigned)((Struct_14025b710_HandleRef_mgr*)mgr)->unk228 + 1) & 1) + 0x15)];  // src: GUESS (low)
        {
            SpinGuard lk((volatile long*)q);  // src: GUESS (low)
            **(char***)&((Struct_14025b710_HandleRef_q*)q)->unk10 = o;
            *(char**)&((Struct_14025b710_HandleRef_q*)q)->unk10 = (char*)((Struct_14025b710_HandleRef_o*)o)->unk18;
        }
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void TESModelTextureSwap_InitItem(char* a, char* b);  // 1401ed110
extern "C" unsigned long long BGSAudio_GetSoundDescriptor_59a10(unsigned int v);  // 140559a10

// sub_14025b710  name: BGSAddonNode::BGSAddonNode  // src: LE_MAP (??0BGSAddonNode@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Constructor: calls base ctor sub_140276920 (guarded), then sub_1401ecce0 on +0x30, sets vtables and fields, returns this.
BGSAddonNode* BGSAddonNode::Construct() {
    SKD_FN(14025b710);
    {
        BaseGuard g((char*)this);
    }
    BGSModelMaterialSwap_ctor(&(*(void**)&static_cast<TESModelTextureSwap&>(*this)));
    (*(void**)this) = BGSAddonNode_vftable;
    (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = BGSAddonNode_vftable_TESModelTextureSwap;
    this->index = 0xFFFFFFFFu;
    *(unsigned long long*)&this->data.masterParticleCap = 0;
    this->formType = 0x5E;
    this->sound = nullptr;
    return this;
}

// sub_14025b780  name: BGSAddonNode::~BGSAddonNode  // src: LE_MAP (??1BGSAddonNode@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// BGSAddonNode dtor: resets vtables, calls global hook, runs member dtor at +0x30, tail-calls base dtor.
void BGSAddonNode::Destruct() {
    SKD_FN(14025b780);
    ((void**)this)[0] = BGSAddonNode_vftable;
    ((void**)this)[6] = BGSAddonNode_vftable_TESModelTextureSwap;
    if (g_pTESDataHandler)
        g_pTESDataHandler->RemoveAddonNode(this);
    BGSModelMaterialSwap_dtor((void**)this + 6);
    TESObject_dtor_76980((void**)this);
}

// sub_14025bc00  name: BGSAddonNode::AddMasterParticleSystemToManager  // src: FO4_PDB (order: between 14025bac0 and 14025c170; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 352, here 399)
// sub_14025bc00 -- look up a cached object by id (+0x68) under the spin lock at +0x7c.
// On a miss it builds a new handle through the sub-object at +0x30, registers it with the
// global table, and (on return) drops the handle reference, recycling the node to the free
// queue when the count hits the 0x30000001 sentinel.
void BGSAddonNode::AddMasterParticleSystemToManager(BSValueNode* extra /* src: GUESS (medium) */) {
    SKD_FN(14025bc00);
    SpinGuard lock((volatile long*)&this->masterParticleSystemIndex);  // src: GUESS (medium) -- lock word at +0x7c
    NiAVObject* found = BSParticleSystemManager_GetMasterParticleSystem(NiPointer_BSParticleSystemManager_BSParticleSystemManager_spInstance, this->index);  // src: GUESS (medium)
    if (found) {
        if (extra) extra->ReserveAssociatedObject((BSMasterParticleSystem*)found);
    } else {
        HandleRef h;  // src: GUESS (medium)
        unsigned rec[3];  // src: GUESS (low)
        rec[0] = 0;
        rec[1] = 3;
        rec[2] = 0x1010001;
        void** sub = &(*(void**)&static_cast<TESModelTextureSwap&>(*this));  // src: GUESS (medium) -- sub-object at +0x30
        Opaque_14025bc00_s* s = (Opaque_14025bc00_s*)(void*)((TESModel*)sub)->GetModel();  // src: GUESS (low)
        BSModelDB_Request(s, &h.obj, rec, 1);
        BSParticleSystemManager_QueueMPS(NiPointer_BSParticleSystemManager_BSParticleSystemManager_spInstance, &h.obj, ((this->data.flags) >> 1) & 1,
                                         this->index, this->data.masterParticleCap, extra);
    }
}

// sub_14025c0e0  name: BGSAddonNode::~BGSAddonNode  // src: COMMONLIB (vtable slot 0x0: ~BGSAddonNode() override)
// BGSAddonNode deleting-style destructor: resets vptrs, unregisters, runs base dtors, optionally frees (flag&1).
BGSAddonNode* BGSAddonNode::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14025c0e0);
    try {
        *((void**)this) = BGSAddonNode_vftable;
        *(void**)&static_cast<TESModelTextureSwap&>(*this) = BGSAddonNode_vftable_TESModelTextureSwap;
        if (g_pTESDataHandler)
            g_pTESDataHandler->RemoveAddonNode(this);
        BGSModelMaterialSwap_dtor((void**)this + 6);
        TESObject_dtor_76980((void**)this);
        if (flags & 1)
            operator_delete_sized(this, 0x80);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_14025bac0  name: BGSAddonNode::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_14025bac0: if (flags+0x10 bit3) return flags>>3; else init sub-objects, refresh +0x70 handle, return sub_1401e60b0(this,1).
unsigned int BGSAddonNode::InitItemImpl_14025bac0() {
    SKD_FN(14025bac0);
    uint32_t flags = this->formFlags;  // src: GUESS (high) (bit 3 test on formFlags)
    if (((unsigned char)(flags >> 3) & 1) != 0)
        return flags >> 3;
    // TESModelTextureSwap sub-object at +0x30
    TESModelTextureSwap_InitItem((char*)&(((Struct_14025bac0_this*)this)->modelTextureSwap), (char*)this);
    unsigned uitemp /* name src: FO4_PDB */ = *(unsigned*)&this->sound;  // name was: soundHandle (GUESS low) (handle read from +0x70)
    if (uitemp) {
        TESFile* ctx = TESForm_GetFile(this, -1);  // src: GUESS (medium) (returned context file)
        TESForm_AddCompileIndex(&uitemp, ctx);
        *(unsigned long long*)&this->sound = BGSAudio_GetSoundDescriptor_59a10(uitemp);
    }
    return TESForm_SetInitialized((char*)this, (char*)1);
}

// sub_14025b7f0  name: BGSAddonNode::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// sub_14025b7f0: clears fields at +0x70 (qword) and +0x78 (dword) and returns 0.
uint32_t BGSAddonNode::InitializeData_14025b7f0() {
    SKD_FN(14025b7f0);
    this->sound = nullptr;
    *(uint32_t*)&this->data.masterParticleCap = 0;
    return 0;
}
