// CraftingSubMenus__AlchemyMenu__LinkedEffectData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__AlchemyMenu__LinkedEffectData.h
#include "types/CraftingSubMenus__AlchemyMenu__LinkedEffectData.h"
#include "types/EffectSetting.h"
#include "types/Effect.h"
#include <stdint.h>
#include <intrin.h>
// Opaque_140922b60_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140922b60_a2;
struct IAllocatorFunctor;
extern "C" unsigned char EffectItem_IsHostile(char* a);
extern "C" char MagicItem_AddEffect_1e750(__int64* array, void* item);
extern "C" unsigned char CraftingSubMenus_AlchemyMenu_LinkedEffectData_GetHasKnownMatchedEffect(void* self, unsigned int index);
extern "C" char* BSTArrayBase_ctor(char* a);
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);
extern "C" void BSTArrayBase_dtor_e0ca0();
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);
extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417eab50;
namespace {

struct SmallHeapAlloc16 {
    int cap;
    int pad;
    union {
        unsigned int* heap;
        unsigned int local[4];
    };

    __forceinline SmallHeapAlloc16() : cap((int)0x80000000) {}
    __forceinline ~SmallHeapAlloc16() {}
};

struct ArrayBase {
    unsigned int size;

    __forceinline ArrayBase() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ArrayBase() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct AllocFunctor {
    void** vptr;
    void* alloc;

    __forceinline AllocFunctor(void* a) {
        vptr = &vtbl_1417eab50;
        alloc = a;
    }
    __forceinline ~AllocFunctor() {
        vptr = &vtbl_1417e1408;
    }
};

struct SmallArray4 : SmallHeapAlloc16, ArrayBase {
    __forceinline SmallArray4() : SmallHeapAlloc16(), ArrayBase() {
        AllocFunctor fn(static_cast<SmallHeapAlloc16*>(this));
        BSTArrayBase_InitialReserve(static_cast<ArrayBase*>(this), (void***)&fn, 4, 4);
    }

    __forceinline ~SmallArray4() {
        if (cap < 0 || heap != nullptr) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(&cap);
            size = 0;
        }
    }

    __forceinline unsigned int* data() {
        return (cap < 0) ? local : heap;
    }
};

struct Entry {
    unsigned int idx0;
    unsigned int idx1;
    unsigned int next;
};

struct SubTable {
    char pad0[0x58];
    char** items;
    char pad60[8];
    unsigned int count;
    char pad6c[0x138 - 0x6c];
    unsigned short mask;
};

struct TablePair {
    SubTable** ptr;
    void* second;
};

struct TableContainer {
    TablePair* data;
    void* unk8;
    unsigned int size;
};

struct Context {
    Entry* entries;
    void* unk8;
    unsigned int count;
    unsigned int pad14;
    TableContainer* tables;
};

}

// sub_140922b60  name: CraftingSubMenus::AlchemyMenu::LinkedEffectData::GetCreationEffects  // src: LE_MAP (?GetCreationEffects@LinkedEffectData@AlchemyMenu@CraftingSubMenus@@QAEXAAV?$BSTArray@VEffectItem@@VBSTArrayHeapAllocator@@@@_N1@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 5.9)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140922b60: collects unique active/linked entries into effectList using a local BSTSmallArray<uint32_t, 4>
// Draft fk05 checked line by line against the retail asm (2026-11-26); it was a trap stub (bit tests fixed: register bt of the 16-bit mask).
void CraftingSubMenus__AlchemyMenu__LinkedEffectData::GetCreationEffects(void* a2__p, bool useMask /* src: GUESS (medium) */, bool hostileOnly /* src: GUESS (medium) */) {
    SKD_FN(140922b60);
    Context* linkedData = (Context*)this;
    Opaque_140922b60_a2* effectList = (Opaque_140922b60_a2*)a2__p;
    if (linkedData->count == 0)
        return;

    SmallArray4 seen;
    unsigned char refFlag = 0;

    if (hostileOnly) {
        unsigned int found = 0xFFFFFFFF;
        unsigned int i = 0;
        unsigned int n = linkedData->count;
        while (i < n) {
            if ((!useMask && linkedData->entries[i].next != 0xFFFFFFFF) || CraftingSubMenus_AlchemyMenu_LinkedEffectData_GetHasKnownMatchedEffect(linkedData, i)) {
                found = i;
            }
            ++i;
            if (found != 0xFFFFFFFF)
                break;
        }
        if (found != 0xFFFFFFFF) {
            Entry* e = &linkedData->entries[found];
            TableContainer* tc = linkedData->tables;
            unsigned int tIdx = e->idx0;
            SubTable* st = (tIdx < tc->size) ? *tc->data[tIdx].ptr : nullptr;
            char* item;
            if (st && e->idx1 < st->count && (item = st->items[e->idx1]) != nullptr) {
                refFlag = EffectItem_IsHostile(item);
            } else {
                refFlag = 0;
            }
        }
    }

    unsigned int idx = 0;
    unsigned int total = linkedData->count;
    if (total != 0) {
        while (true) {
            Entry* base = linkedData->entries;
            Entry* cur = &base[idx];
            TableContainer* tc = linkedData->tables;
            unsigned int tcSize = tc->size;
            unsigned int tIdx = cur->idx0;
            SubTable* st = (tIdx < tcSize) ? *tc->data[tIdx].ptr : nullptr;
            if (st) {
                unsigned int sIdx = cur->idx1;
                if (sIdx < st->count) {
                    Effect* item = (Effect*)st->items[sIdx];  // src: GUESS (confidence: medium) (read off the code: item -> Effect)
                    if (item) {
                        unsigned int key = item->baseEffect->formID;
                        unsigned int foundIdx = 0xFFFFFFFF;
                        unsigned int j = 0;
                        if (seen.size != 0) {
                            do {
                                if (foundIdx != 0xFFFFFFFF)
                                    goto next_iter;
                                unsigned int* p = seen.data();
                                foundIdx = j;
                                if (p[j] != key)
                                    foundIdx = 0xFFFFFFFF;
                                ++j;
                            } while (j < seen.size);
                            if (foundIdx != 0xFFFFFFFF)
                                goto next_iter_reload;
                        }

                        if (useMask) {
                            bool matched = false;
                            if (idx < total) {
                                SubTable* matchTable = (tIdx < tcSize) ? *tc->data[tIdx].ptr : nullptr;
                                if (matchTable) {
                                    unsigned maskVal = matchTable->mask;
                                    if ((maskVal >> (sIdx & 31)) & 1) {
                                        unsigned int walk = cur->next;
                                        if (walk != 0xFFFFFFFF) {
                                            while (!matched) {
                                                Entry* we = &base[walk];
                                                unsigned int wtIdx = we->idx0;
                                                unsigned int wsIdx = we->idx1;
                                                SubTable* wst = (wtIdx < tcSize) ? *tc->data[wtIdx].ptr : nullptr;
                                                if (wst && (((unsigned)wst->mask >> (wsIdx & 31)) & 1)) {
                                                    matched = true;
                                                } else {
                                                    matched = false;
                                                }
                                                walk = we->next;
                                                if (walk == 0xFFFFFFFF) {
                                                    if (!matched)
                                                        goto next_iter;
                                                    break;
                                                }
                                            }
                                            if (hostileOnly && EffectItem_IsHostile((char*)item) != refFlag)
                                                goto next_iter;
                                            MagicItem_AddEffect_1e750((__int64*)effectList, item);
                                            unsigned int newKey = item->baseEffect->formID;
                                            unsigned int slot;
                                            {
                                                AllocFunctor fn(static_cast<SmallHeapAlloc16*>(&seen));
                                                unsigned int c = seen.cap;
                                                _bittestandreset((long*)&c, 31);
                                                slot = BSTArrayBase_AddUninitialized(&seen.size, (IAllocatorFunctor*)&fn, c, 4);
                                            }
                                            seen.data()[slot] = newKey;
                                            goto next_iter;
                                        }
                                    }
                                }
                            }
                        } else {
                            if (cur->next != 0xFFFFFFFF) {
                                if (!hostileOnly || EffectItem_IsHostile((char*)item) == refFlag) {
                                    MagicItem_AddEffect_1e750((__int64*)effectList, item);
                                    unsigned int newKey = item->baseEffect->formID;
                                    unsigned int slot;
                                    {
                                        AllocFunctor fn(static_cast<SmallHeapAlloc16*>(&seen));
                                        unsigned int c = seen.cap;
                                        _bittestandreset((long*)&c, 31);
                                        slot = BSTArrayBase_AddUninitialized(&seen.size, (IAllocatorFunctor*)&fn, c, 4);
                                    }
                                    seen.data()[slot] = newKey;
                                }
                                goto next_iter;
                            }
                        }
                    }
                }
            }
            goto next_iter_reload;

        next_iter:
            _ReadWriteBarrier();
        next_iter_reload:
            ++idx;
            total = linkedData->count;
            if (idx >= total)
                break;
        }
    }
}
