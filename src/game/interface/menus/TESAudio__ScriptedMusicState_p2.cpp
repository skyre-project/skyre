// TESAudio__ScriptedMusicState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESAudio__ScriptedMusicState.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESAudio__ScriptedMusicState.cpp.
#include "types/TESAudio__ScriptedMusicState.h"
#include "types/BSTEventSink.h"
#include "types/BSMusicManager.h"
#include "types/BGSMusicType.h"
#include "global_names.h"  // global names
namespace {
// Struct_1405ea010_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ea010_arr {
    int capacity;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ea010_arr) == 0x10, "Struct_1405ea010_arr layout");
}
extern "C" void BSTSmallArray_RemoveRange_eb880(void* self, int idx, int flag);  // 1405eb880
extern "C" BSMusicManager* DAT_1431a57a0;
namespace {
struct Notice {
    void* ref;
    int kind;
};
}

// sub_1405ea010  name: TESAudio::ScriptedMusicState::Remove  // src: FO4_PDB (?Remove@ScriptedMusicState@TESAudio@@QEAAXPEAVBGSMusicType@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 3.7 above the next one)
// sub_1405ea010: remove entry a2 from the pointer array at a1+0x10 (count at a1+0x28) if present, then notify the
// global manager (vtable slot 1) with a one-element record {a2 ? a2+0x20 : 0, 1}.
long long TESAudio__ScriptedMusicState::Remove(BGSMusicType* entry /* src: GUESS (medium) */) {
    SKD_FN(1405ea010);
    unsigned count = this->currentTypesSize;  // src: GUESS (medium)
    Struct_1405ea010_arr* arr = (Struct_1405ea010_arr*)&this->musicTypeCapacity;  // src: GUESS (medium)
    unsigned found = 0xFFFFFFFFu;  // src: GUESS (high)
    unsigned i = 0;  // src: GUESS (high)
    if (count) {
        while (found == 0xFFFFFFFFu) {
            // Inline storage when the flag is clear, otherwise a heap pointer.
            char* base = (arr->capacity >= 0) ? (char*)arr->entries : (char*)&arr->entries;  // src: GUESS (medium)
            unsigned cur = i++;  // src: GUESS (high)
            found = (((char**)base)[cur] == (char*)entry) ? cur : 0xFFFFFFFFu;
            if (i >= count) {
                if (found == 0xFFFFFFFFu)
                    goto notify;
                break;
            }
        }
        BSTSmallArray_RemoveRange_eb880(arr, found, 1);
    }
notify:
    Notice notice;  // src: GUESS (medium)
    notice.ref = entry ? (void*)&static_cast<BSIMusicType&>(*entry) : (void*)0;
    notice.kind = 1;
    BSMusicManager* manager = g_pBSMusicManager;  // src: GUESS (medium)
    return ((long long (*)(void*, Notice*, void*))((const BSTEventSink_vtbl*)(*(void***)manager))->ProcessEvent)(manager, &notice, 0);
}
