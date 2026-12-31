// name: LoadedReferenceMap::AddReference  // src: LE_MAP (matched by reading the code, confidence: high: locks, inserts form ID with reference handle if absent, counts it; LE map and FO4 PDB name)
// Returns true if inserted, false if the key was already there.
#include "types/BGSLoadedReferenceCollection.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long) throw(...);
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, unsigned) throw(...);  // 140ce2570
extern "C" unsigned int* CreateRefHandle(void*, TESObjectREFR*) throw(...);  // 14017e640
extern "C" bool BSTScatterTable_u32_u32_insert_or_assign(void*, void*, void*, void*) throw(...);  // 140297930
extern "C" unsigned DAT_14219e55c;
extern "C" unsigned DAT_143275610;
namespace {
struct Lock {
    volatile long* p;  // src: GUESS (medium) spin lock word pointer
    __forceinline Lock(volatile long* q /* src: GUESS (medium) lock word pointer */) : p(q) {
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
extern "C" bool sub_140295d80(LoadedReferenceMap* self, TESObjectREFR* obj) throw(...) {
    Lock lk((volatile long*)&self->lock);  // src: GUESS (high) RAII guard for the spin lock
    unsigned key = obj->formID;  // src: GUESS (medium) hash key taken from formID bits
    unsigned hash;  // src: GUESS (medium) output of sub_140ce2570
    BSCRC32_CRC_4Bytes(&hash, key);
    if (LoadedReferenceMap::Entry* entries = (LoadedReferenceMap::Entry*)self->references.entries) {
        LoadedReferenceMap::Entry* entry = &entries[hash & (self->references.capacity - 1)];
        if (entry->next) {
            do {
                if (entry->formId == key)
                    return false;
                entry = entry->next;
            } while (entry != self->references.sentinel);
        }
    }
    unsigned value;
    if ((obj->_refCount & 0x3ff) == 0) {
        value = BSUntypedPointerHandle_16_10_hNull;
    } else {
        unsigned refHandle;
        CreateRefHandle(&refHandle, obj);
        value = refHandle;
    }
    unsigned formId = obj->formID;  // src: GUESS (medium) key copied for the insert call
    bool out;  // src: GUESS (low) output slot for sub_140297930
    BSTScatterTable_u32_u32_insert_or_assign(&self->references.pad08, &formId, &value, &out);
    self->referenceCount = self->referenceCount + 1;
    self->changeTime = appTimer;
    return true;
}
