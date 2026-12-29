// MagicFavorites: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicFavorites.h
#include "types/BGSSaveGameBuffer.h"
#include "types/MagicFavorites.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "skd_ints.h"
struct TESForm;

extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* buf, unsigned v);  // 140639cd0
extern "C" bool BSTArray_SetCount_7fe90(void* arr, unsigned int want);  // 14017fe90
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void QuickSortKeys64(void* keys, void* a2, unsigned int lo, unsigned int hi);  // 140951920
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

// sub_140951590  name: MagicFavorites::SaveGame  // src: LE_MAP (?SaveGame@MagicFavorites@@QAEXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.8, gap 7.7)
// sub_140951590: emit count-prefixed pointer-array entries (two passes) into buf a2 via sub_140639b00/cd0.
void MagicFavorites::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(140951590);
    unsigned long long spellCount;  // src: GUESS (medium)
    unsigned long long entryOff;  // src: GUESS (medium)
    unsigned hotkeyCount;  // src: GUESS (medium)

    // Pass 1: spells array, count-prefixed.
    if ((&this->spells) == nullptr)
        spellCount = 0;
    else
        spellCount = this->spells.size;
    BGSSaveGameBuffer_SaveVariableSizedValue(buf, spellCount);
    if ((unsigned)spellCount) {
        entryOff = 0;
        do {
            buf->WriteTag3(*(unsigned long long*)(entryOff + (unsigned long long)this->spells.data));
            entryOff += 8;
            --spellCount;
        } while (spellCount);
    }

    // Pass 2: hotkeys array, count-prefixed.
    if ((&this->hotkeys) == nullptr)
        hotkeyCount = 0;
    else
        hotkeyCount = this->hotkeys.size;
    BGSSaveGameBuffer_SaveVariableSizedValue(buf, hotkeyCount);
    if (hotkeyCount) {
        entryOff = 0;
        do {
            buf->WriteTag3(*(unsigned long long*)((unsigned long long)this->hotkeys.data + entryOff));
            entryOff += 8;
            --hotkeyCount;
        } while (hotkeyCount);
    }
}

// sub_140951650  name: MagicFavorites::LoadGame  // src: LE_MAP (?LoadGame@MagicFavorites@@QAEXPAVBGSLoadGameBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 3.0 above the next one)
// Deserializes and resolves two pointer arrays from a stream, sorting the first array.
void MagicFavorites::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (low) */) {
    SKD_FN(140951650);
    int key = 0;  // src: GUESS (medium) scratch id read from stream
    unsigned int spellCount = stream->ReadVarCount();  // src: GUESS (medium) element count
    BSTArray_SetCount_7fe90(&this->spells, spellCount);
    if (spellCount) {
        size_t offset = 0;  // src: GUESS (medium) byte offset into spells data
        size_t rem = spellCount;  // src: GUESS (medium) remaining count
        do {
            char* base = (char*)this->spells.data;  // src: GUESS (medium) spells data base
            key = 0;
            stream->ReadTag3(&key);
            *(void**)(base + offset) = TESForm_GetFormByNumericID(key);
            offset += 8;
            --rem;
        } while (rem);
    }

    unsigned int spellSize = this->spells.size;  // src: GUESS (medium) current spell count
    if (spellSize > 1) {
        unsigned int lastIdx = spellSize - 1;  // src: GUESS (medium) last valid index
        if (lastIdx) {
            u64* firstPtr = (u64*)this->spells.data;  // src: GUESS (medium) pivot slot
            unsigned int lo = 0;  // src: GUESS (medium) partition low index
            unsigned int hi = lastIdx;  // src: GUESS (medium) partition high index
            uintptr_t* data;  // src: GUESS (medium) spells array base
            for (;;) {
                data = (uintptr_t*)this->spells.data;
                uintptr_t pivot = *firstPtr;  // src: GUESS (medium) partition pivot value
                while (data[hi] > pivot) {
                    --hi;
                    if (lo >= hi)
                        goto partition_done;
                }
                for (;;) {
                    uintptr_t val = data[lo];  // src: GUESS (medium) value at low index
                    if (val > pivot) {
                        data[lo] = data[hi];
                        data[hi] = val;
                        break;
                    }
                    ++lo;
                    if (lo >= hi)
                        goto partition_done;
                }
            }
        partition_done:
            uintptr_t firstVal = *data;  // src: GUESS (medium) saved first element
            u64* hiSlot = &data[hi];  // src: GUESS (medium) slot at high index
            *data = *hiSlot;
            *hiSlot = firstVal;
            if (hi)
                QuickSortKeys64(&this->spells, &key, 0, hi - 1);
            if (hi < this->spells.size - 1)
                QuickSortKeys64(&this->spells, &key, hi + 1, lastIdx);
        }
    }

    unsigned int hotkeyCount = stream->ReadVarCount();  // src: GUESS (medium) element count
    void** arr2 = (void**)&this->hotkeys;  // src: GUESS (medium) hotkeys array base
    if (hotkeyCount == 0) {
        this->hotkeys.size = 0;
    } else {
        unsigned int curSize = this->hotkeys.size;  // src: GUESS (medium) current hotkey count
        if (hotkeyCount == curSize) {
            this->hotkeys.size = hotkeyCount;
        } else {
            unsigned int cap = this->hotkeys.capacity;  // src: GUESS (medium) current capacity
            if (hotkeyCount <= cap) {
                this->hotkeys.size = hotkeyCount;
            } else {
                bool ok;  // src: GUESS (medium) resize succeeded
                if (cap != 0)
                    ok = BSTArrayHeapAllocator_Reallocate(arr2, hotkeyCount, curSize, 0, 0, 8);
                else
                    ok = BSTArrayHeapAllocator_Allocate(arr2, hotkeyCount, 8);
                if (ok)
                    this->hotkeys.size = hotkeyCount;
            }
        }
    }

    if (hotkeyCount) {
        size_t offset = 0;  // src: GUESS (medium) byte offset into hotkeys data
        size_t rem = hotkeyCount;  // src: GUESS (medium) remaining count
        do {
            char* base = (char*)*arr2;  // src: GUESS (medium) hotkeys data base
            key = 0;
            stream->ReadTag3(&key);
            *(void**)(base + offset) = TESForm_GetFormByNumericID(key);
            offset += 8;
            --rem;
        } while (rem);
    }
}
