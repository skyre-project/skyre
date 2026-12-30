// Explosion: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Explosion.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with Explosion.cpp.
#include "types/MemoryManager.h"
#include "types/ActorCause.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/Explosion.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BGSLoadGameBuffer;
struct MemoryManager;
struct NonActorMagicCaster;
struct TESForm;
struct TESObjectREFR;

namespace {
// Struct_1407e53d0_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e53d0_newObj {
    unsigned char _pad_0[0x14];
    int refCount;  // 14  src: GUESS (low) (field of ActorCause)
};
static_assert(sizeof(Struct_1407e53d0_newObj) == 0x18, "Struct_1407e53d0_newObj layout");
}

namespace {
// Struct_1407e53d0_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e53d0_sub {
    unsigned char _pad_0[0x10];
    unsigned char magicCaster[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e53d0_sub) == 0x18, "Struct_1407e53d0_sub layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420df648[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* ActorCause_GetActorCauseByID(int a1);  // 140441fb0
extern "C" NonActorMagicCaster* NonActorMagicCaster_ctor_d8d90(NonActorMagicCaster* self, TESObjectREFR* a2);  // 1405d8d90
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* s, void* dst, unsigned int n, int);  // 140637e70
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* RTDynamicCast_a97da(void* ptr, long vfDelta, void* srcType, void* dstType, int isReference);  // 1415a97da
namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        unsigned* p = &core1_tlsAllocTag;
        slot = p;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct SubObj68 {
    char pad[0x68];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline SubObj68(char* owner) {
        NonActorMagicCaster_ctor_d8d90((NonActorMagicCaster*)this, (TESObjectREFR*)owner);
    }
};

}

// sub_1407e53d0  name: Explosion::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1407e53d0: loads/deserializes projectile state from stream (tag 0x60)
void Explosion::LoadGame(BGSLoadFormBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1407e53d0);
    TagScope tag(0x60);

    this->TESObjectREFR::LoadGame(buf);
    BGSLoadGameBuffer_LoadDataEndian((BGSLoadGameBuffer*)buf, &this->age, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian((BGSLoadGameBuffer*)buf, &this->lifetime, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian((BGSLoadGameBuffer*)buf, &this->radius, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian((BGSLoadGameBuffer*)buf, &this->imodRadius, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian((BGSLoadGameBuffer*)buf, &this->flags, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian((BGSLoadGameBuffer*)buf, &this->frameCount, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian((BGSLoadGameBuffer*)buf, &this->hitTime, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian((BGSLoadGameBuffer*)buf, &this->damageMult, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian((BGSLoadGameBuffer*)buf, &this->closestPoint, 0xC, 4);
    BGSLoadGameBuffer_LoadDataEndian((BGSLoadGameBuffer*)buf, &this->negativeVelocity, 0xC, 4);
    BGSLoadGameBuffer_LoadDataEndian((BGSLoadGameBuffer*)buf, &this->damage, 4, 4);

    ((BGSLoadGameBuffer*)buf)->LoadFormID_14017a940(&this->actorOwner);
    ((BGSLoadGameBuffer*)buf)->LoadFormID_14017a940(&this->explodedRefHandle);
    ((BGSLoadGameBuffer*)buf)->LoadFormID_14017a940(&this->createdRefHandle);

    int formId = 0;  // src: GUESS (medium)
    ((BGSLoadGameBuffer*)buf)->ReadTag3(&formId);
    TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
    *(void**)&this->weaponSource = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420df648, 0);

    BGSLoadGameBuffer_LoadDataEndian((BGSLoadGameBuffer*)buf, &this->scale, 4, 4);

    int unkId = -1;  // src: GUESS (low)
    BGSLoadGameBuffer_LoadDataEndian((BGSLoadGameBuffer*)buf, &unkId, 4, 4);
    Struct_1407e53d0_newObj* newObj = (Struct_1407e53d0_newObj*)ActorCause_GetActorCauseByID(unkId);  // src: GUESS (low)
    ActorCause* oldObj = this->actorCause;  // src: GUESS (low)
    if (((char*)oldObj) != (char*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->refCount);
        *(char**)&((NonActorMagicCaster*)this->actorCause) = (char*)newObj;
        if (oldObj)
            oldObj->DecRefCount();
    }

    char hasSub = 1;  // src: GUESS (medium)
    BGSLoadGameBuffer_LoadDataEndian((BGSLoadGameBuffer*)buf, &hasSub, 1, 1);
    if (hasSub) {
        Struct_1407e53d0_sub* sub = (Struct_1407e53d0_sub*)this->magicCaster;  // src: GUESS (medium)
        if (!sub) {
            sub = (Struct_1407e53d0_sub*)new SubObj68((char*)this);
            *(char**)&((TESObjectWEAP*)this->magicCaster) = (char*)sub;
        }
        char* iface = (char*)&sub->magicCaster;  // src: GUESS (low)
        (*(void (**)(char*, char*))(*(char**)iface + 0xC8))(iface, (char*)buf);
    }

    if ((int)this->frameCount > 0)
        this->flags |= 0xEu;
}
