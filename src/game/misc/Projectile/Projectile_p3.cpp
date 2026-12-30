// Projectile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Projectile.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with Projectile.cpp.
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include "types/InventoryEntryData.h"
#include "types/NiNode.h"
#include "types/Projectile.h"
#include "mem_tag_field_vcall.h"
#include "types/ActorCause.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/BGSLoadGameBuffer.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1407fb3b0_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407fb3b0_newObj {
    unsigned char _pad_0[0x14];
    int refCount;  // 14  src: GUESS (low) (field of ActorCause)
};
static_assert(sizeof(Struct_1407fb3b0_newObj) == 0x18, "Struct_1407fb3b0_newObj layout");
}

namespace {
// Struct_1407fb3b0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407fb3b0_this {
    unsigned char _pad_0[0x1B4];
    unsigned char unk1B4[0x4];  // 1B4  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407fb3b0_this) == 0x1B8, "Struct_1407fb3b0_this layout");
}

namespace {
// Struct_1407fb3b0_impPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407fb3b0_impPtr {
    unsigned char _pad_0[0xC];
    unsigned char normal[0xC];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hitRefHandle[0x10];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* material;                        // 28  src: GUESS (medium)
    unsigned char unk30[0x4];           // 30  src: SHAPE (embedded object: address only)
    unsigned char unk34[0xC];           // 34  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x4];           // 40  src: SHAPE (embedded object: address only)
    unsigned char unk44[0x2];           // 44  src: SHAPE (embedded object: address only)
    unsigned char unk46[0x2];           // 46  src: SHAPE (embedded object: address only)
    unsigned char unk48;                // 48
    unsigned char unk49[0x7];           // 49  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407fb3b0_impPtr) == 0x50, "Struct_1407fb3b0_impPtr layout");
}
struct TESDataHandler;

namespace {
// Struct_1407f9d70_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f9d70_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1407f9d70_obj) == 0x8, "Struct_1407f9d70_obj layout");
}
struct Bits {
    unsigned pad : 25;
    unsigned f : 1;
    unsigned rest : 6;
};
extern "C" void BSSoundHandle_ClearFollowedObject(void*);  // 140cc9c10
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" char TESDataHandler_IsFormIDCreated(void*, unsigned);  // 1401c3680
extern "C" char TESObjectREFR_HasAddonFlags(void*);  // 1402e63b0
extern "C" void TESObjectREFR_RemoveMasterParticleAddonNodes(void*);  // 1402e5f10
struct Owner;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" char* sub_140227ed0(char* a);
extern "C" void InventoryEntryData_dtor(Owner* self);  // 140228110
extern "C" void LoadBoundRefWithExtraDataChain(void* entry, BGSLoadGameBuffer* stream, unsigned form);  // 14022a610
extern "C" void* ActorCause_GetActorCauseByID(int a1);  // 140441fb0
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* s, void* dst, unsigned n, unsigned elemSize);  // 140637e70
extern "C" void BGSLoadGameBuffer_LoadData(BGSLoadGameBuffer* a1, float* a2, unsigned n);  // 140637eb0
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c
extern "C" void* RTDynamicCast_a97da(void* ptr, long offset, void* fromType, void* toType, int isRef);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dba60[];
extern "C" char desc_1420dbd80[];
extern "C" char desc_1420de278[];
extern "C" char desc_1420de2c8[];
extern "C" char desc_1420df648[];
extern "C" char desc_1420e63d8[];
extern "C" unsigned DAT_14219e55c;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {

struct TagScope_1407fb3b0 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1407fb3b0(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1407fb3b0() {
        *slot = old;
    }
};

struct SubObj24 {
    void* f0;
    void* f8;
    void* f10;
    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }
    __forceinline SubObj24() {
        sub_140227ed0((char*)this);
    }
    __forceinline ~SubObj24() {
        InventoryEntryData_dtor((Owner*)this);
    }
};

struct ImpactData {
    float p0[3];
    float p1[3];
    unsigned f18;
    unsigned f1c;
    uint64_t f20;
    void* f28;
    uint32_t f30;
    uint32_t f34;
    uint64_t f38;
    uint64_t f40;
    uint16_t f48;
    uint8_t pad[6];

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }
    __forceinline ImpactData() {
        p0[0] = NiPoint3_ZERO;
        p0[1] = g_HighProcessData_ctor_float;
        p0[2] = g_HighProcessData_ctor_float_2;
        p1[0] = NiPoint3_ZERO;
        p1[1] = g_HighProcessData_ctor_float;
        p1[2] = g_HighProcessData_ctor_float_2;
        f18 = BSUntypedPointerHandle_16_10_hNull;
        f20 = 0;
        f28 = nullptr;
        f30 = 0xFFFFFFFF;
        f34 = 0;
        f38 = 0;
        f40 = 0;
        f48 = 0;
    }
};

struct ListNode {
    ImpactData* item;
    ListNode* next;

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }
    __forceinline ListNode(ImpactData* d) : item(d), next(nullptr) {}
};

}

// sub_1407f9d70  name: Projectile::Kill  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1407f9d70 -- one-shot init (flag bit 25 of +0x1d4): sub_140cc9c10(this+0x130); obj=vf[0x380](); if obj, p=obj->vf[0x18]();
// if p && sub_1402e63b0(p) -> sub_1402e5f10(p); if sub_1401c3680(DAT_14219ded8, this->+0x14) vf[0x118](1) else vf[0x448]();
// set flag bit 25; tail vf[0x540]().
void Projectile::Kill() {
    SKD_FN(1407f9d70);
    // Early out if the one-shot bit (25) is already set.
    unsigned oneShotFlags = this->flags;  // src: GUESS (medium)
    if ((unsigned char)(oneShotFlags >> 25) & 1) return;
    BSSoundHandle_ClearFollowedObject(&this->sndHandle);
    // vtable slot 0x380 is beyond the typed Projectile_vtbl, so it stays a raw call.
    Struct_1407f9d70_obj* obj = (Struct_1407f9d70_obj*)this->Get3D2();  // src: GUESS (low)
    if (obj) {
        NiNode* p = (NiNode*)((NiObject*)obj)->AsNode();  // src: GUESS (low)
        if (p && TESObjectREFR_HasAddonFlags(p)) TESObjectREFR_RemoveMasterParticleAddonNodes(p);
    }
    if (TESDataHandler_IsFormIDCreated(g_pTESDataHandler, this->formID)) {
        this->SetDelete(true);
    } else {
        this->Disable();
    }
    this->flags |= 0x2000000;
    this->OnKill();
}

// sub_1407fb3b0  name: Projectile::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1407fb3b0: deserializes Projectile data and impact list from BGSLoadFormBuffer
void Projectile::LoadGame(BGSLoadFormBuffer* buf__p /* src: GUESS (high) */) {
    SKD_FN(1407fb3b0);
    BGSLoadGameBuffer* buf = (BGSLoadGameBuffer*)buf__p;
    TagScope_1407fb3b0 tagScope(0x6D);  // src: GUESS (medium) (TLS tag for this load path)

    this->TESObjectREFR::LoadGame((BGSLoadFormBuffer*)buf);
    BGSLoadGameBuffer_LoadDataEndian(buf, &this->flags, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(buf, &this->power, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(buf, &this->range, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(buf, &this->speedMult, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(buf, &this->livingTime, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(buf, &this->weaponDamage, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(buf, &this->alpha, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(buf, &this->explosionTimer, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(buf, &this->minesBlinkSlow, 4, 4);

    int weapId = 0;  // src: GUESS (medium) (read as a form id before lookup)
    buf->ReadTag3(&weapId);
    TESForm* weapForm = TESForm_GetFormByNumericID(weapId);  // src: GUESS (medium) (form resolved from weapId)
    *(void**)&((TESAmmo*)this->weaponSource) = RTDynamicCast_a97da(weapForm, 0, desc_1420db9f8, desc_1420df648, 0);

    int ammoId = 0;  // src: GUESS (medium) (read as a form id before lookup)
    buf->ReadTag3(&ammoId);
    TESForm* ammoForm = TESForm_GetFormByNumericID(ammoId);  // src: GUESS (medium) (form resolved from ammoId)
    *(void**)&this->ammoSource = RTDynamicCast_a97da(ammoForm, 0, desc_1420db9f8, desc_1420de2c8, 0);

    buf->LoadFormID_14017a940(&this->shooter);
    buf->LoadFormID_14017a940(&this->desiredTarget);
    BGSLoadGameBuffer_LoadDataEndian(buf, &this->velocity, 0xC, 4);
    BGSLoadGameBuffer_LoadDataEndian(buf, &this->distanceMoved, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(buf, &this->decidedDecalWidth, 4, 4);
    BGSLoadGameBuffer_LoadData(buf, (float*)&this->followOffset, 0x24);
    BGSLoadGameBuffer_LoadDataEndian(buf, &this->followOffset.translate, 0xC, 4);
    BGSLoadGameBuffer_LoadDataEndian(buf, &this->followOffset.scale, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(buf, &this->spreadAngles, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(buf, ((Struct_1407fb3b0_this*)this)->unk1B4, 4, 4);

    int refVal = -1;  // src: GUESS (low) (object ref id, -1 when absent)
    BGSLoadGameBuffer_LoadDataEndian(buf, &refVal, 4, 4);
    Struct_1407fb3b0_newObj* newObj = (Struct_1407fb3b0_newObj*)ActorCause_GetActorCauseByID(refVal);  // src: GUESS (medium) (new actor cause object)
    ActorCause* oldObj = this->actorCause;  // src: GUESS (medium) (previous actor cause)
    if (((char*)oldObj) != (char*)newObj) {
        if (newObj) {
            _InterlockedIncrement((volatile long*)&newObj->refCount);
        }
        *(char**)&this->actorCause = (char*)newObj;
        if (oldObj) {
            oldObj->DecRefCount();
        }
    }

    char hasSubObj = 0;  // src: GUESS (medium) (presence flag for optional sub-object)
    BGSLoadGameBuffer_LoadDataEndian(buf, &hasSubObj, 1, 1);
    if (hasSubObj) {
        SubObj24* subObj = new SubObj24();  // src: GUESS (medium) (optional sub-object at +0x150)
        *(SubObj24**)&((BGSExplosion*)this->inventoryEntryData) = subObj;
        LoadBoundRefWithExtraDataChain(subObj, buf, 0);
        InventoryEntryData* cur = this->inventoryEntryData;  // src: GUESS (low)
        if (!cur->object) {
            cur->ClearExtraLists();
            delete (SubObj24*)this->inventoryEntryData;
            *(SubObj24**)&((BGSExplosion*)this->inventoryEntryData) = nullptr;
        }
    }

    unsigned count = buf->ReadVarCount();  // src: GUESS (high) (impact list count)
    if (count) {
        uint64_t rem = count;  // src: GUESS (medium) (remaining impacts)
        do {
            ImpactData* imp = new ImpactData();  // src: GUESS (medium) (one impact record)
            Struct_1407fb3b0_impPtr* impPtr = (Struct_1407fb3b0_impPtr*)imp;  // src: GUESS (low)
            BGSLoadGameBuffer_LoadDataEndian(buf, impPtr, 0xC, 4);
            BGSLoadGameBuffer_LoadDataEndian(buf, &impPtr->normal, 0xC, 4);

            int matId = 0;  // src: GUESS (medium) (read as a form id before lookup)
            buf->ReadTag3(&matId);
            TESForm* matForm = TESForm_GetFormByNumericID(matId);  // src: GUESS (medium) (material form)
            impPtr->material = RTDynamicCast_a97da(matForm, 0, desc_1420db9f8, desc_1420e63d8, 0);

            BGSLoadGameBuffer_LoadDataEndian(buf, &impPtr->unk30, 4, 4);
            BGSLoadGameBuffer_LoadDataEndian(buf, &impPtr->unk48, 1, 1);
            BGSLoadGameBuffer_LoadDataEndian(buf, &impPtr->unk44, 2, 2);
            BGSLoadGameBuffer_LoadDataEndian(buf, &impPtr->unk46, 2, 2);
            buf->LoadFormID_14017a940((unsigned*)&impPtr->hitRefHandle);
            BGSLoadGameBuffer_LoadDataEndian(buf, &impPtr->unk34, 4, 4);
            BGSLoadGameBuffer_LoadDataEndian(buf, &impPtr->unk40, 4, 4);
            BGSLoadGameBuffer_LoadDataEndian(buf, &impPtr->unk49, 1, 1);

            if (!this->Get3D2()) {
                impPtr->unk48 = 0;
            }

            ListNode* node = (ListNode*)&this->impacts;  // src: GUESS (medium) (list head, tail search start)
            for (ListNode* i = (ListNode*)this->impacts.next; i; i = i->next) {  // src: GUESS (medium) (list cursor)
                node = i;
            }
            if (node->item) {
                node->next = new ListNode(imp);
            } else {
                node->item = imp;
            }
            --rem;
        } while (rem);
    }

    BGSLoadGameBuffer_LoadDataEndian(buf, &this->linearVelocity, 0xC, 4);

    int expId = 0;  // src: GUESS (medium) (read as a form id before lookup)
    buf->ReadTag3(&expId);
    TESForm* expForm = TESForm_GetFormByNumericID(expId);  // src: GUESS (medium) (explosion-related form)
    *(void**)&((MagicItem*)this->explosion) = RTDynamicCast_a97da(expForm, 0, desc_1420db9f8, desc_1420dbd80, 0);

    BGSLoadGameBuffer_LoadDataEndian(buf, &this->scale, 4, 4);

    int magicId = 0;  // src: GUESS (medium) (read as a form id before lookup)
    buf->ReadTag3(&magicId);
    TESForm* magicForm = TESForm_GetFormByNumericID(magicId);  // src: GUESS (medium) (spell form)
    *(void**)&this->spell = RTDynamicCast_a97da(magicForm, 0, desc_1420db9f8, desc_1420dba60, 0);

    uint8_t ver = buf->GetVersion();  // src: GUESS (medium) (save format version)
    if (ver < 0xB) {
        unsigned tmp = 0;  // src: GUESS (low) (legacy field, moved to +0x168)
        BGSLoadGameBuffer_LoadDataEndian(buf, &tmp, 4, 4);
        int refrId = 0;  // src: GUESS (medium) (legacy ref form id)
        buf->ReadTag3(&refrId);
        TESForm* refrForm = TESForm_GetFormByNumericID(refrId);  // src: GUESS (medium) (legacy ref form)
        RTDynamicCast_a97da(refrForm, 0, desc_1420db9f8, desc_1420de278, 0);
        this->castingSource = tmp;
    } else {
        BGSLoadGameBuffer_LoadDataEndian(buf, &this->castingSource, 4, 4);
    }
}
