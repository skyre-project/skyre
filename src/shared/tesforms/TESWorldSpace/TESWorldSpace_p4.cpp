// TESWorldSpace: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESWorldSpace.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with TESWorldSpace.cpp.
#include "types/Struct_14030ebe0.h"
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include "ref_ptr_recursive_lock_release.h"
#include <string.h>
#include "global_names.h"  // global names
struct TESObjectCELL;
struct TESWorldSpace;

namespace {
// Struct_14030ebe0_c: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14030ebe0_c {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14030ebe0_c) == 0x18, "Struct_14030ebe0_c layout");
}

namespace {
// Struct_14030ebe0_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14030ebe0_e {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* cell;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14030ebe0_e) == 0x18, "Struct_14030ebe0_e layout");
}
extern "C" char DAT_1431df4d0[];
extern "C" unsigned int TESObjectCELL_GetDataXandY(TESObjectCELL*, void*, void*);  // 1402bc660
extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520
extern "C" void BSCRC32_CRC_4Bytes(int*, unsigned);  // 140ce2570
extern "C" void TESObjectCELL_SetWorldSpace(TESObjectCELL* a, TESWorldSpace* b);  // 1402c39b0
namespace {
struct WrG {
    void* l;
    __forceinline WrG(void* p) : l(p) { BSReadWriteLock_LockForWrite(l); }
    __forceinline ~WrG() { BSReadWriteLock_UnlockForWrite(l); }
};
}

// sub_14030ebe0  name: TESWorldSpace::ReleaseCell  // src: LE_MAP (?ReleaseCell@TESWorldSpace@@QAEXPAVTESObjectCELL@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14030ebe0 -- under alloc-tag 0x6b: unregister `obj` from the keyed chained hash table
// owned by `self` (buckets at +0x80, capacity at +0x64, end sentinel at +0x70, entry count at
// +0x68; 0x18-byte entries {key, value, next}).  The key is built from the two halves
// sub_1402bc660 reports for the object; the removal happens under the global write lock
// 0x1431df4d0 and only when the stored value is exactly `obj` (flag bit 0 at +0x40 skips
// the object).  The unlinked entry is back-filled from its successor via a checked copy.
void TESWorldSpace::ReleaseCell(TESObjectCELL* obj) {
    SKD_FN(14030ebe0);
    AutoMemContext tag(MC_GAME_WORLD);  // src: GUESS (medium)
    if (obj && !((*(unsigned char*)&obj->cellFlags) & 1)) {
        int hi;  // sub_1402bc660 stores dwords (low words used)  // src: GUESS (medium)
        unsigned lo;  // src: GUESS (medium)
        TESObjectCELL_GetDataXandY(obj, &hi, &lo);
        unsigned key = (unsigned)((short)hi << 16) | (unsigned short)lo;  // src: GUESS (medium)
        WrG lk(CellMapLock);  // src: GUESS (medium)
        int h;  // bucket hash of key  // src: GUESS (medium)
        BSCRC32_CRC_4Bytes(&h, key);
        char* base = ((char*)this->cellMap.entries);  // src: GUESS (medium)
        if (base) {
            Struct_14030ebe0_e* e = (Struct_14030ebe0_e*)(base + 0x18ull * ((unsigned)h & (this->cellMap.capacity - 1)));  // src: GUESS (medium)
            for (bool z = e->next == nullptr; !z; z = ((char*)e == ((char*)this->cellMap.sentinel))) {  // src: GUESS (low)
                if (e->key == key) {
                    if (((char*)obj) == (char*)e->cell) {
                        BSCRC32_CRC_4Bytes(&h, key);
                        char* bucketHead = ((char*)this->cellMap.entries);  // src: GUESS (low)
                        if (bucketHead) {
                            Struct_14030ebe0_c* c = (Struct_14030ebe0_c*)(bucketHead + 0x18ull * ((unsigned)h & (this->cellMap.capacity - 1)));  // src: GUESS (medium)
                            if (c->next) {
                                Struct_14030ebe0_c* prev = 0;  // src: GUESS (medium)
                                while (c->key != key) {
                                    prev = c;
                                    c = (Struct_14030ebe0_c*)c->next;
                                    if ((char*)c == ((char*)this->cellMap.sentinel)) goto done;
                                }
                                Struct_14030ebe0* nx = (Struct_14030ebe0*)c->next;  // successor entry  // src: GUESS (medium)
                                Struct_14030ebe0* sent = ((Struct_14030ebe0*)this->cellMap.sentinel);  // src: GUESS (medium)
                                if (nx == sent) {
                                    if (prev) prev->next = sent;
                                    c->next = 0;
                                } else {
                                    c->next = 0;
                                    memcpy_s(c, 0x18, nx, 0x18);
                                    nx->unk10 = 0;
                                }
                                ++this->cellMap.free;
                            }
                        }
                    done:
                        TESObjectCELL_SetWorldSpace(obj, 0);
                    }
                    break;
                }
                e = (Struct_14030ebe0_e*)e->next;
            }
        }
    }
}
