// BSQueuedResourceCollection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSQueuedResourceCollection.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSQueuedResourceCollection.cpp.
#include "types/BSResource__IEntryDB.h"
#include "types/BSQueuedResourceCollection.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14019e7f0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019e7f0_this {
    unsigned char _pad_0[0x300];
    unsigned int entryCount;  // 300  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019e7f0_this) == 0x304, "Struct_14019e7f0_this layout");
}

namespace {
// Struct_14019e7f0_resourceCtx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019e7f0_resourceCtx {
    unsigned char _pad_0[0xD0];
    unsigned char loadQueue[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14019e7f0_resourceCtx) == 0xD8, "Struct_14019e7f0_resourceCtx layout");
}

namespace {
// Struct_14019e7f0_entrySlot_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14019e7f0_entrySlot::unk00; class not known)
struct Struct_14019e7f0_entrySlot_unk00 {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_14019e7f0_entrySlot_unk00) == 0x10, "Struct_14019e7f0_entrySlot_unk00 layout");
}

namespace {
// Struct_14019e7f0_entrySlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019e7f0_entrySlot {
    Struct_14019e7f0_entrySlot_unk00* handle;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019e7f0_entrySlot) == 0x8, "Struct_14019e7f0_entrySlot layout");
}

extern "C" void BSQueuedResourceCollection_ProcessDeferredJobs(void* ctx, int arg);  // 140ecd910
extern "C" void BSQueuedResourceCollection_ProcessRequest(void* lock, void* req);  // 140152b50
extern "C" void* DAT_14219dee8;

// sub_14019e7f0  name: BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>,41>::Run  // src: LE_MAP (?Run@?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@$0CJ@@@UAEXXZ, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: BSQueuedResourceCollection<$0CK::BSResource::V?$EntryDB@UDBTraits@BSModelDB@@>::Run (src: FNV_XBOX_PDB))
// sub_14019e7f0 -- for each entry of the small-buffer pointer array at self+0x60 (count at +0x300, flag at +0x58),
// spin on the entry's flag word (bits 28-30) with up to 8 sub_140ecd910 retries then sub_140152b50 waits, then clear self+0x50.
void BSQueuedResourceCollection::Run_14019e7f0() {
    SKD_FN(14019e7f0);
    unsigned int entryCount = ((Struct_14019e7f0_this*)this)->entryCount;  // src: GUESS (medium)
    if (entryCount != 0) {
        unsigned long long byteOffset = 0;  // src: GUESS (medium)
        u64 remaining = entryCount;  // src: GUESS (medium)
        do {
            BSResource__IEntryDB* resourceCtx = (BSResource__IEntryDB*)BSResource_EntryDB_BSModelDB_D_pInstance;  // src: GUESS (low)
            // flag at +0x58 selects inline buffer (this+0x60) or heap pointer at this+0x60
            char* entryArray = (this->entryCapacity < 0) ? ((char*)&this->entryData) : (char*)this->entryData;  // src: GUESS (medium)
            Struct_14019e7f0_entrySlot* entrySlot = (Struct_14019e7f0_entrySlot*)(entryArray + byteOffset);  // src: GUESS (medium)
            if (entrySlot->handle != nullptr) {
                int spinRetries = 8;  // src: GUESS (medium)
                unsigned int flagBits = entrySlot->handle->unk0C & 0x70000000u;  // src: GUESS (medium)
                while (flagBits != 0 && flagBits != 0x30000000u && flagBits != 0x40000000u && flagBits != 0x50000000u) {
                    if (spinRetries == 0) {
                        BSQueuedResourceCollection_ProcessRequest(((Struct_14019e7f0_resourceCtx*)resourceCtx)->loadQueue, entrySlot->handle);
                    } else {
                        BSQueuedResourceCollection_ProcessDeferredJobs(resourceCtx, 0);
                        --spinRetries;
                    }
                    flagBits = entrySlot->handle->unk0C & 0x70000000u;
                }
            }
            byteOffset += 0x10;
            --remaining;
        } while (remaining != 0);
    }
    this->busyCount = 0;  // unk50 is the 32-bit int at +0x50
}
