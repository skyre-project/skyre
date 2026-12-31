// name: LoadedReferenceMap::RemoveReference  // src: LE_MAP (matched by reading the code, confidence: high: locks, removes the reference's form ID, lowers count; LE map and FO4 PDB name)
#include "types/BGSLoadedReferenceCollection.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long) throw(...);
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, unsigned) throw(...);  // 140ce2570
extern "C" unsigned DAT_143275610;
namespace {
struct Lock {
    volatile long* p;
    __forceinline Lock(volatile long* q) : p(q) {
        while (_InterlockedCompareExchange(p, 1, 0) != 0) Sleep(0);
        _mm_mfence();
    }
    __forceinline ~Lock() {
        if (p) {
            *p = 0;
            _mm_mfence();
        }
    }
};
}
extern "C" bool sub_140295e90(LoadedReferenceMap* self, TESObjectREFR* obj) throw(...) {
    typedef LoadedReferenceMap::Entry Entry;
    Lock lk((volatile long*)&self->lock);  // src: GUESS (medium) spin lock guard
    unsigned key = obj->formID;
    unsigned hash;
    BSCRC32_CRC_4Bytes(&hash, key);
    Entry* entries = (Entry*)self->references.entries;
    bool found = false;
    if (entries) {
        Entry* entry = &entries[hash & (self->references.capacity - 1)];
        if (entry->next) {
            Entry* previous = nullptr;
            do {
                if (entry->formId == key) {
                    found = true;
                    Entry* next = entry->next;
                    Entry* sentinel = (Entry*)self->references.sentinel;
                    if (next == sentinel) {
                        if (previous)
                            previous->next = sentinel;
                        entry->next = nullptr;
                    } else {
                        entry->next = nullptr;
                        if (next) {
                            *entry = *next;
                        } else {
                            memset(entry, 0, sizeof(Entry));
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        }
                        next->next = nullptr;
                    }
                    ++self->references.free;
                    --self->referenceCount;
                    self->changeTime = appTimer;
                    break;
                }
                previous = entry;
                entry = entry->next;
            } while (entry != self->references.sentinel);
        }
    }
    return found;
}
