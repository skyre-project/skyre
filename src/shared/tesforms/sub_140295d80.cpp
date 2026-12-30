// name: LoadedReferenceMap::AddReference  // src: LE_MAP (matched by reading the code, confidence: high: locks, inserts form ID with reference handle if absent, counts it; LE map and FO4 PDB name)
// sub_140295d80 -- under a spin lock (+0x30), insert obj's key (+0x14) -> value into a hash table at +8 unless already present.
// Returns true if inserted, false if the key was already there.
#include "types/Struct_140295d80.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_140295d80_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140295d80_entry {
    int formId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_140295d80_entry* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140295d80_entry) == 0x10, "Struct_140295d80_entry layout");
}
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, unsigned);  // 140ce2570
extern "C" unsigned int* CreateRefHandle(void*, TESObjectREFR*);  // 14017e640
extern "C" bool BSTScatterTable_u32_u32_insert_or_assign(void*, void*, void*, void*);  // 140297930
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
extern "C" bool sub_140295d80(Struct_140295d80* self, TESObjectREFR* obj) {
    Lock lk((volatile long*)&self->unk30);  // src: GUESS (high) RAII guard for the spin lock
    int key = obj->formID;  // src: GUESS (medium) hash key taken from formID bits
    unsigned hash[2];  // src: GUESS (medium) output of sub_140ce2570
    BSCRC32_CRC_4Bytes(hash, key);
    if (self->buckets != nullptr) {
        Struct_140295d80_entry* entry = &((Struct_140295d80_entry*)self->buckets)[(unsigned long long)((self->unk0C - 1u) & hash[0])];  // src: GUESS (medium) bucket walk
        while (entry->next != 0) {
            if (entry->formId == key) return false;
            entry = entry->next;
            if ((long long*)entry == (long long*)self->endMarker) break;
        }
    }
    unsigned value = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low) default value when no ref handle is needed
    if ((obj->_refCount & 0x3ff) != 0) {
        unsigned refHandle[2];  // src: GUESS (medium) filled by CreateRefHandle
        CreateRefHandle(refHandle, obj);
        value = refHandle[0];
    }
    unsigned formId = obj->formID;  // src: GUESS (medium) key copied for the insert call
    s64 out;  // src: GUESS (low) output slot for sub_140297930
    BSTScatterTable_u32_u32_insert_or_assign(&self->unk08[0], &formId, &value, &out);
    self->entryCount = self->entryCount + 1;
    self->unk38 = appTimer;
    return true;
}
