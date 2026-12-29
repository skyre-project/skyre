// ActiveEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActiveEffect.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with ActiveEffect.cpp.
#include "types/UI.h"
#include "types/ReferenceEffectController.h"
#include "types/ModelReferenceEffect.h"
#include "types/ReferenceEffect.h"
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/ShaderReferenceEffect.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/ActiveEffect.h"
#include "types/Actor.h"
#include "task_msg_ref28_spin_guard.h"
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* stream, void* dst, unsigned size, unsigned size2);  // 140637e70
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned formId);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long vfDelta, void* from, void* to, int isRef);  // 1415a97da
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* out, TESObjectREFR* actor);  // 14017e4b0
extern "C" void* MagicTarget_GetMagicTargetByNumericID(unsigned id);  // 1405d2e80
extern "C" ShaderReferenceEffect* ShaderReferenceEffect_ctor_de270(void* mem, void* owner);  // 1405de270
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405bbc00_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405bbc00_vftable {
    unsigned char _pad_0[0x110];
    unsigned char unk110[0x8];  // 110  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405bbc00_vftable) == 0x118, "Struct_1405bbc00_vftable layout");
}
extern "C" void SaveGameWarning(const char* fmt, ...);  // 140614100
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14219e55c;
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420df628[];
extern "C" char DAT_1420dba60[];
extern "C" char DAT_1420dba80[];
namespace {
struct TagScope_1405bbc00 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_1405bbc00(unsigned tag) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = tag; }
    ~TagScope_1405bbc00() { *slot = old; }
};

__forceinline void* MMAlloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
}
}
extern "C" void* DAT_1431df300;
extern "C" char* DAT_14219e5c0;
extern "C" int DAT_1420b716c;
extern "C" Actor* MagicTarget_GetTargetAsActor(void*);  // 1405d26e0

// sub_1405bbc00  name: ActiveEffect::LoadGame  // src: COMMONLIB (vtable slot 0x9: virtual void LoadGame(BGSLoadFormBuffer* a_buf))
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1405bbc00: load-game reader for a reference-effect controller (stream a2 into object a1).
// Reads four 32-bit fields, resolves three form refs (Actor / MagicItem / TESBoundObject via
// RTTI casts), then a counted list of effect records (type 9 / 10 -> allocate + construct +
// virtual load, front-insert into the singly linked list at +0x60), then trailing fields and
// the embedded sub-object's own load (vtable +0x110). Runs under a 0x5F allocation tag scope.
void ActiveEffect::LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1405bbc00);
    TagScope_1405bbc00 scope(0x5F);  // src: GUESS (medium)
    BGSLoadGameBuffer_LoadDataEndian(buf, &this->elapsedSeconds, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(buf, &this->magnitude, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(buf, &this->duration, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(buf, &this->flags, 4, 4);

    unsigned id = 0;  // src: GUESS (medium)
    buf->ReadTag3((int*)&id);
    Actor* actor = (Actor*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(id), 0, TESForm_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium)
    unsigned handle;  // src: GUESS (medium)
    if (!actor || (actor->_refCount & 0x3FF) != 0) {
        unsigned tmp[2];  // src: GUESS (low)
        BSPointerHandleManager_GetHandle(tmp, actor);
        handle = tmp[0];
    } else {
        handle = BSUntypedPointerHandle_16_10_hNull;
    }
    this->caster = handle;

    unsigned magicTargetId = 0;  // src: GUESS (medium)
    buf->ReadTag3((int*)&magicTargetId);
    *(void**)&this->target = MagicTarget_GetMagicTargetByNumericID(magicTargetId);

    id = 0;
    buf->ReadTag3((int*)&id);
    *(void**)&this->displacementSpell = RTDynamicCast_a97da(TESForm_GetFormByNumericID(id), 0, TESForm_TypeDescriptor, MagicItem_TypeDescriptor, 0);

    id = 0;
    buf->ReadTag3((int*)&id);
    *(void**)&this->source = RTDynamicCast_a97da(TESForm_GetFormByNumericID(id), 0, TESForm_TypeDescriptor, TESBoundObject_TypeDescriptor, 0);

    unsigned long long n = buf->ReadVarCount();  // src: GUESS (medium)
    if (n) {
        do {
            unsigned char type = 0;  // src: GUESS (medium)
            BGSLoadGameBuffer_LoadDataEndian(buf, &type, 1, 1);
            ReferenceEffect* eff;  // src: GUESS (medium)
            if (type == 9) {
                ModelReferenceEffect* mem = (ModelReferenceEffect*)MMAlloc(0xD8);  // src: GUESS (low) [retyped mem -> ModelReferenceEffect (in the type-9 branch, `mem` is 0xD8 bytes); ShaderR: GUESS (confidence: medium), read off the code]
                eff = (ReferenceEffect*)(mem ? (char*)mem->Construct_1405d6890((long long*)&this->hitEffectController) : 0);
            } else if (type == 10) {
                ShaderReferenceEffect* mem = (ShaderReferenceEffect*)MMAlloc(0x138);  // src: GUESS (low)
                eff = (ReferenceEffect*)(mem ? (char*)ShaderReferenceEffect_ctor_de270(mem, &this->hitEffectController) : 0);
            } else {
                SaveGameWarning("Unknown reference effect type: %i", (unsigned)type);
                continue;
            }
            if (eff) {
                eff->LoadGame(buf);
                clib::BSSimpleList<ReferenceEffect*>* head = (clib::BSSimpleList<ReferenceEffect*>*)this->hitEffects;  // src: GUESS (medium)
                if (!head) {
                    void** node = (void**)MMAlloc(0x10);  // src: GUESS (medium)
                    if (node) {
                        node[0] = eff;
                        node[1] = 0;
                        *(void***)&this->hitEffects = node;
                    } else {
                        this->hitEffects = nullptr;
                    }
                } else {
                    if (head->item) {
                        void** node = (void**)MMAlloc(0x10);  // src: GUESS (medium)
                        if (node) {
                            node[0] = head->item;
                            node[1] = 0;
                        }
                        node[1] = head->next;
                        *(void**)&head->next = node;
                    }
                    head->item = eff;
                }
            }
        } while (--n);
    }
    BGSLoadGameBuffer_LoadDataEndian(buf, &this->conditionStatus, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(buf, &this->usUniqueID, 2, 2);
    ((ReferenceEffectController*)&this->hitEffectController)->LoadGame(buf);
    BGSLoadGameBuffer_LoadDataEndian(buf, &this->castingSource, 4, 4);
}
