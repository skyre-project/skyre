// LipSynchAnimDB__LipAudioInterface: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LipSynchAnimDB__LipAudioInterface.h
#include "types/LipSynchAnimDB__LipAudioInterface.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140242d90_HandleGuard_v7: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140242d90_HandleGuard_v7 {
    unsigned char _pad_0[0x1F8];
    unsigned char unk1F8[0x30];         // 1F8
    unsigned int unk228;                // 228
};
static_assert(sizeof(Struct_140242d90_HandleGuard_v7) == 0x22C, "Struct_140242d90_HandleGuard_v7 layout");
}

namespace {
// Struct_140242d90_dataPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140242d90_dataPtr {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140242d90_dataPtr) == 0x2C, "Struct_140242d90_dataPtr layout");
}
extern "C" int LipSynchAnimDB_Request_42910(void* p, void* arg);  // 140242910
extern "C" void BSResource_QueueEntryForDeferredRelease(void* param_1, void* param_2, unsigned int param_3);  // 140246e80
extern "C" long long DAT_1431a4300;
namespace {
struct HandleEntry {
    char pad0[0xC];
    volatile long state;
    char pad10[0x18];
    char* data;
};

struct HandleGuard {
    HandleEntry* entry;
    __forceinline HandleGuard() : entry(nullptr) {}
    // Drop the handle reference; state 0x30000001 marks the last ref, so it goes to deferred release.
    __forceinline ~HandleGuard() {
        HandleEntry* v5 = entry;
        if (v5) {
            Struct_140242d90_HandleGuard_v7* v7 = (Struct_140242d90_HandleGuard_v7*)BSResource_EntryDB_LipSynchAnim_pInstance;
            unsigned int v8 = v5->state;
            for (;;) {
                unsigned int v9 = v8;
                if (v8 == 0x30000001u) {
                    v8 = _InterlockedCompareExchange(&v5->state, 0x40000000, 0x30000001);
                    if (v8 == 0x30000001u) {
                        BSResource_QueueEntryForDeferredRelease((void*)v7->unk1F8, entry, v7->unk228 + 1);
                        break;
                    }
                } else {
                    v8 = _InterlockedCompareExchange(&v5->state, v8 - 1, v8);
                    if (v8 == v9)
                        break;
                }
            }
        }
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141805db8[];

// sub_140242d90  name: LipSynchAnimDB::LipAudioInterface::Request  // src: LE_MAP (?Request@LipAudioInterface@LipSynchAnimDB@@UBE?AW4ErrorCode@BSResource@@ABUID@4@AAPAUExternalLoad@BSExternalAudioIO@@@Z, matched by vtable slot 0x1 of LipSynchAnimDB::LipAudioInterface)
// Acquire handle data and release handle reference
int LipSynchAnimDB__LipAudioInterface::sub_140242d90(unsigned* handleKey /* src: GUESS (medium) */, void** outPtr /* src: GUESS (medium) */) {
    SKD_FN(140242d90);
    (void)((void*)this);
    HandleGuard guard;
    int status = LipSynchAnimDB_Request_42910(handleKey, &guard.entry);  // src: GUESS (medium)
    if (!status) {
        HandleEntry* entry = guard.entry;  // src: GUESS (high)
        if (entry) {
            if (((entry->state & 0x70000000) - 0x30000000 & 0xEFFFFFFF) == 0) {
                Struct_140242d90_dataPtr* dataPtr = (Struct_140242d90_dataPtr*)guard.entry->data;  // src: GUESS (medium)
                if (dataPtr) {
                    _InterlockedIncrement((volatile long*)&dataPtr->refCount);
                    *outPtr = guard.entry->data + 0x28;
                }
            }
        }
    }
    return status;  // src: GUESS (low)
}

// sub_140244650  name: LipSynchAnimDB::LipAudioInterface::`scalar deleting destructor'  // src: LE_MAP (??_GLipAudioInterface@LipSynchAnimDB@@UAEPAXI@Z, matched by vtable slot 0x0 of LipSynchAnimDB::LipAudioInterface)
// sub_140244650: BSExternalAudioIO::ExternalIOInterface scalar deleting destructor (sets vftable, optional free).
LipSynchAnimDB__LipAudioInterface* LipSynchAnimDB__LipAudioInterface::Destruct_140244650(char flags) {
    SKD_FN(140244650);
    *(void**)this = BSExternalAudioIO_ExternalIOInterface_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}
