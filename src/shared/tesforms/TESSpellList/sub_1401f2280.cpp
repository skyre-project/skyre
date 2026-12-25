// name: TESSpellList::LoadGame  // src: LE_MAP (?LoadGame@TESSpellList@@QAEXPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401f2280: TESSpellList::LoadGame - deserialises SpellData arrays (spells, leveled spells, shouts)
#include "types/BGSLoadFormBuffer.h"
#include "types/Struct_1401ddaf0.h"
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include <stddef.h>
#include <stdint.h>
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);  // 14010ba30
extern "C" void MemoryManager_Free_0bac0(void* p);  // 14010bac0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* RTDynamicCast_a97da(void* ptr, long vfDelta, void* srctype, void* targettype, int isreference);  // 1415a97da

extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dba18[];
extern "C" char desc_1420e0570[];
extern "C" char desc_1420e0598[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct SpellSlot {
    void* p;
    static void* operator new[](size_t sz) {
        return MemoryManager_Allocate_0ba30(sz);
    }
    static void operator delete[](void* p) {
        MemoryManager_Free_0bac0(p);
    }
};

struct MMSlot {
    void* p;
    static void* operator new[](size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete[](void* p) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }
};

struct SpellData {
    SpellSlot* spells;
    MMSlot* levSpells;
    MMSlot* shouts;
    uint32_t numSpells;
    uint32_t numLevSpells;
    uint32_t numShouts;
};

struct TESSpellList {
    void* vtbl;
    SpellData* spellData;
};

}  // namespace

extern "C" void sub_1401f2280(TESSpellList* self, BGSLoadFormBuffer* stream) {
    if ((((stream->changeFlags) >> 4) & 1) != 0) {
        uint32_t count1 = stream->ReadVarCount();  // src: GUESS (medium) (spell count read from stream)
        SpellData* sd = self->spellData;  // src: GUESS (medium) (cached spellData pointer)
        if (count1 == 0) {
            if (sd) {
                MemoryManager_Free_0bac0(sd->spells);
                self->spellData->spells = nullptr;
                self->spellData->numSpells = 0;
            }
        } else {
            if (count1 != sd->numSpells) {
                MemoryManager_Free_0bac0(sd->spells);
                self->spellData->spells = new SpellSlot[count1];
                self->spellData->numSpells = count1;
            }
            for (uint32_t i = 0; i < count1; ++i) {  // src: GUESS (medium) (loop index)
                SpellSlot* arr = self->spellData->spells;  // src: GUESS (medium) (spell slot array)
                int formId = 0;  // src: GUESS (medium) (form ID read from stream)
                stream->ReadTag3(&formId);
                void* form = TESForm_GetFormByNumericID((unsigned)formId);  // src: GUESS (medium) (resolved form)
                arr[i].p = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dba18, 0);
            }
        }

        uint32_t count2 = stream->ReadVarCount();  // src: GUESS (medium) (leveled spell count read from stream)
        sd = self->spellData;
        if (count2 == 0) {
            if (sd) {
                delete[] sd->levSpells;
                self->spellData->levSpells = nullptr;
                self->spellData->numLevSpells = 0;
            }
        } else {
            if (count2 != sd->numLevSpells) {
                delete[] sd->levSpells;
                self->spellData->levSpells = new MMSlot[count2];
                self->spellData->numLevSpells = count2;
            }
            for (uint32_t i = 0; i < count2; ++i) {  // src: GUESS (medium) (loop index)
                MMSlot* arr = self->spellData->levSpells;  // src: GUESS (medium) (leveled spell array)
                int formId = 0;  // src: GUESS (medium) (form ID read from stream)
                stream->ReadTag3(&formId);
                void* form = TESForm_GetFormByNumericID((unsigned)formId);  // src: GUESS (medium) (resolved form)
                arr[i].p = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420e0570, 0);
            }
        }

        uint32_t count3 = stream->ReadVarCount();  // src: GUESS (medium) (shout count read from stream)
        sd = self->spellData;
        if (count3 == 0) {
            if (sd) {
                delete[] sd->shouts;
                self->spellData->shouts = nullptr;
                self->spellData->numShouts = 0;
            }
        } else {
            if (count3 != sd->numShouts) {
                delete[] sd->shouts;
                self->spellData->shouts = new MMSlot[count3];
                self->spellData->numShouts = count3;
            }
            for (uint32_t i = 0; i < count3; ++i) {  // src: GUESS (medium) (loop index)
                MMSlot* arr = self->spellData->shouts;  // src: GUESS (medium) (shout array)
                int formId = 0;  // src: GUESS (medium) (form ID read from stream)
                stream->ReadTag3(&formId);
                void* form = TESForm_GetFormByNumericID((unsigned)formId);  // src: GUESS (medium) (resolved form)
                arr[i].p = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420e0598, 0);
            }
        }
    }
}
