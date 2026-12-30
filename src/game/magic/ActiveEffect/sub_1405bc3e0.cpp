// name: ActiveEffect::LoadActiveEffectList  // src: GUESS (confidence: medium) (clears the existing effect list, then reads effect records from the save buffer and inserts each int)
// sub_1405bc3e0: loads active magic effects from a save game stream into a sorted BSSimpleList
#include "types/Struct_1405baa30.h"
#include "types/MemoryManager.h"
#include "types/MagicItem.h"
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/ActiveEffect.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
struct ActiveEffect;
struct Actor;
struct BGSLoadGameBuffer;
struct MagicItem;
struct MemoryManager;
struct TESBoundObject;
struct TESForm;

namespace {
// Struct_1405bc3e0_baseEffect: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405bc3e0_baseEffect {
    unsigned char _pad_0[0xC0];
    unsigned int actualArch;  // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1405bc3e0_baseEffect) == 0xC4, "Struct_1405bc3e0_baseEffect layout");
}

// Opaque_1405bc3e0_currItem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405bc3e0_currItem;

struct SpellItem;
struct TESObjectARMO;
struct TESObjectREFR;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" ActiveEffect* ActiveEffectFactory_Activate(Actor* ctx, int tagValue, MagicItem* aux, void* source, TESBoundObject* extra, bool flag);  // 1405d0c20
extern "C" int sub_1405d3e00(void*, void*);
extern "C" void SaveGameWarning(void* a, ...);  // 140614100
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* s, void* dst, unsigned int n, int count);  // 140637e70
extern "C" void TaskQueueInterface_QueueDeleteActiveEffect(void* disp, ActiveEffect* obj);  // 140668f70
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c
extern "C" void* RTDynamicCast_a97da(void* ptr, long offset, void* fromType, void* toType, int isReference);  // 1415a97da

extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dba60[];
extern "C" void* DAT_143242650;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct ListNode {
    void* item;
    ListNode* next;

    __forceinline ListNode(void* a_item) : item(a_item), next(nullptr) {}

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }
};

}  // namespace

extern "C" void sub_1405bc3e0(BGSLoadGameBuffer* self, ListNode* effectList /* src: GUESS (medium) pending effect list head */) {
    BGSLoadGameBuffer* stream = self;  // src: GUESS (medium) same memory as self, used for char* helpers
    for (ActiveEffect* item = (ActiveEffect*)effectList->item; item != nullptr; item = (ActiveEffect*)effectList->item) {
        (*(const ActiveEffect_vtbl**)item)->Revert(item, stream);
        ListNode* nextNode = effectList->next;
        if (nextNode) {
            effectList->next = nextNode->next;
            effectList->item = nextNode->item;
            nextNode->next = nullptr;
            nextNode->item = nullptr;
            delete nextNode;
        } else {
            effectList->item = nullptr;
        }
        TaskQueueInterface_QueueDeleteActiveEffect(TaskQueueInterface_pInstance, item);
    }

    unsigned count = stream->ReadVarCount();
    if (!count) {
        return;
    }

    size_t remaining = count;
    do {
        int formId = 0;
        stream->ReadTag3(&formId);
        TESForm* form = TESForm_GetFormByNumericID(formId);
        MagicItem* magicItem = (MagicItem*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dba60, 0);

        uint8_t effectIdx = 0;
        BGSLoadGameBuffer_LoadDataEndian(stream, &effectIdx, 1, 1);
        unsigned archId = stream->ReadVarCount();

        Struct_1405baa30* effectItem = nullptr;
        unsigned actualArch = 0xFFFFFFFFu;
        if (magicItem && (unsigned)effectIdx < magicItem->effects.size) {
            effectItem = (Struct_1405baa30*)((char**)magicItem->effects.data)[effectIdx];
            if (effectItem) {
                Struct_1405bc3e0_baseEffect* baseEffect = (Struct_1405bc3e0_baseEffect*)effectItem->effectSetting;
                actualArch = baseEffect->actualArch;
            }
        } else {
            effectItem = nullptr;
        }

        ActiveEffect* activeEffect = nullptr;  // src: GUESS (medium) created via sub_1405d0c20 for this archetype
        unsigned dataSize = stream->ReadVarCount();
        unsigned curOffset = self->bufferPosition;
        unsigned newOffset = curOffset;

        if (actualArch == archId) {
            activeEffect = ActiveEffectFactory_Activate(nullptr, 4, magicItem, effectItem, nullptr, false);
            activeEffect->LoadGame(self);
            newOffset = self->bufferPosition;
        }

        unsigned expectedEnd = curOffset + dataSize;
        stream = self;
        if (newOffset < expectedEnd) {
            self->bufferPosition = expectedEnd;
        }

        if (activeEffect) {
            ListNode* curr = effectList;
            ListNode* prev = nullptr;
            bool inserted = false;
            do {
                if (inserted) {
                    break;
                }
                Opaque_1405bc3e0_currItem* currItem = (Opaque_1405bc3e0_currItem*)curr->item;
                if (!currItem) {
                    curr->item = activeEffect;
                    inserted = true;
                } else {
                    int cmp = sub_1405d3e00(activeEffect, currItem);
                    if (cmp <= 0) {
                        if (prev) {
                            ListNode* n = new ListNode(activeEffect);
                            prev->next = n;
                            n->next = curr;
                        } else {
                            if (effectList->item != nullptr) {
                                ListNode* n = new ListNode(effectList->item);
                                n->next = effectList->next;
                                effectList->next = n;
                            }
                            effectList->item = activeEffect;
                        }
                        inserted = true;
                    } else if (!curr->next) {
                        curr->next = new ListNode(activeEffect);
                        inserted = true;
                    }
                }
                prev = curr;
                curr = curr->next;
            } while (curr);
        } else {
            SaveGameWarning("Could not load active effect with effect index %i, and archetype ID %i", (unsigned)effectIdx, archId);
        }

        --remaining;
    } while (remaining);
}
