// name: CombatGroup::SetTargetRefBit  // src: GUESS (confidence: low) (locks self+0x18, ORs a per-ref bit into a hash map at self+0x20, called from CombatGroup::AddTarget)
// sub_140852960 -- under the lock at +0x18: derive a 32-bit id from `ref` (sub_14017e4b0, or a default
// when the ref's low-10-bit handle count is zero), look up its 64-bit bitmask in the hash map held at
// *(self+0x20), and OR in bit (*bitIndex & 63) if it's not already set.
#include "types/Struct_140851a00.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_140852960_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140852960_self {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* hashMap;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140852960_self) == 0x28, "Struct_140852960_self layout");
}

namespace {
// Struct_140852960_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140852960_entry {
    unsigned int refHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long bitMask;           // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140852960_entry) == 0x18, "Struct_140852960_entry layout");
}
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" void BSCRC32_CRC_4Bytes(unsigned int* out, unsigned int key);  // 140ce2570
extern "C" unsigned int* BSPointerHandleManager_GetHandle(void* out, TESObjectREFR* ref);  // 14017e4b0
extern "C" bool BSTScatterTable_int_T_insert_or_assign(void* map, const void* id, void* mask, void* hash);  // 140854650
extern "C" unsigned int DAT_14219e55c;

namespace {
struct AutoLock {
    void* p;
    explicit AutoLock(void* l) : p(l) { BSReadWriteLock_LockForWrite(l); }
    ~AutoLock() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}  // namespace

extern "C" void sub_140852960(Struct_140852960_self* self, int* bitIndex, TESObjectREFR* ref /* src: GUESS (high) */) {
    AutoLock lock((char*)&self->lock);  // src: GUESS (medium)
    unsigned int id;  // src: GUESS (medium)
    // A null ref, or one with live handle count bits, takes the id lookup path.
    if (ref == 0 || (ref->_refCount & 0x3ff) != 0)
        BSPointerHandleManager_GetHandle(&id, ref);
    else
        id = BSUntypedPointerHandle_16_10_hNull;
    Struct_140851a00* hashMap = (Struct_140851a00*)self->hashMap;  // src: GUESS (medium)
    unsigned int hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, id);
    bool found = false;  // src: GUESS (medium)
    unsigned long long val = 0;  // src: GUESS (medium)
    if (hashMap->entries != nullptr) {
        Struct_140852960_entry* entry = &((Struct_140852960_entry*)hashMap->entries)[(unsigned long long)((hashMap->capacity - 1u) & hash)];  // src: GUESS (medium)
        bool atEnd = entry->next == nullptr;  // src: GUESS (medium)
        while (val = 0, !atEnd) {
            if (entry->refHandle == id) {
                val = entry->bitMask;
                found = true;
                break;
            }
            entry = (Struct_140852960_entry*)entry->next;
            atEnd = (char*)entry == (char*)hashMap->sentinel;
        }
    }
    u64 mask = 0;  // src: GUESS (medium)
    if (found) mask = val;
    // The shift count is masked to 0..63, so the bit index wraps within one 64-bit word.
    unsigned long long bit = 1ull << ((unsigned char)*bitIndex & 0x3f);  // src: GUESS (medium)
    if ((mask & bit) == 0) {
        unsigned long long nm = bit | mask;  // src: GUESS (medium)
        BSTScatterTable_int_T_insert_or_assign((char*)&((Struct_140851a00*)self->hashMap)->targetingMap[0], &id, &nm, &hash);
    }
}
