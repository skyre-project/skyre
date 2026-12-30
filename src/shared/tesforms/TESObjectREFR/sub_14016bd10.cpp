// name: TESObjectREFR::SetExtraDataValue  // src: GUESS (confidence: low) (locks self+0x18, lazily allocates a 0x38-byte record tagged 0x77, then stores value into it)
// sub_14016bd10: TLS-tagged scope; ensures a per-object 0x38-byte record exists (when a2 != 0) and stores a2 into it, then releases lock at a1+0x18.
#include "types/BaseExtraList.h"
#include "types/ExtraRoomRefData.h"
#include "types/ExtraRoomRefDataBlock.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14016bd10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14016bd10_self {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14016bd10_self) == 0x20, "Struct_14016bd10_self layout");
}

namespace {
// Struct_14016bd10_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016bd10_result {
    unsigned char _pad_0[0x30];
    long long imageSpace;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14016bd10_result) == 0x38, "Struct_14016bd10_result layout");
}

namespace {
// Struct_14016bd10_newRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14016bd10_newRec {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;                    // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
    char unk20;                         // 20
    unsigned char _pad_21[0x7];
    long long unk28;                    // 28
    long long unk30;                    // 30
};
static_assert(sizeof(Struct_14016bd10_newRec) == 0x38, "Struct_14016bd10_newRec layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    __forceinline ~TagScope() { *slot = old; }
};
struct LockRel {
    char* p;
    __forceinline ~LockRel() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}

extern "C" long long sub_14016bd10(BaseExtraList* self /* src: GUESS (medium) */, long long value /* src: GUESS (medium) */) {
    unsigned tlsIndex = g_tls_index;  // src: GUESS (low)
    unsigned* tagSlot = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8) + 0x768);  // src: GUESS (low)
    TagScope tg(tagSlot, 0x61);
    char* lockPtr = (char*)((Struct_14016bd10_self*)self)->lock;  // src: GUESS (medium)
    LockRel lr = {lockPtr};
    BSReadWriteLock_LockForWrite(lockPtr);
    if (value) {
        ExtraRoomRefData* rec = (ExtraRoomRefData*)self->GetExtraByType(0x77);  // src: GUESS (medium)
        if (!rec || !rec->data) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ExtraRoomRefDataBlock* newRec = (ExtraRoomRefDataBlock*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
            if (newRec) {
                newRec->item = 0;
                newRec->next = 0;
                newRec->linkedRooms = 0;
                newRec->unk18 = 0;
                newRec->isMasterRoom = 0;
                newRec->lightingTemplate = 0;
                newRec->imageSpace = 0;
            } else {
                newRec = 0;
            }
            self->SetExtraRoomRefData(newRec);
        }
    }
    ExtraRoomRefData* found = (ExtraRoomRefData*)self->GetExtraByType(0x77);  // src: GUESS (medium)
    Struct_14016bd10_result* result = (Struct_14016bd10_result*)found;
    if (found) {
        result = (Struct_14016bd10_result*)found->data;
        result->imageSpace = value;
    }
    return (long long)result;
}
