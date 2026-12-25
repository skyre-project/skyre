// BGSNote: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSNote.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BGSNote.cpp.
#include "types/MemoryManager.h"
#include "types/TESTexture.h"
#include "types/TESDescription.h"
#include "types/TESTopic.h"
#include "types/BGSNote.h"
#include <intrin.h>
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct TESDescription;
struct TESTexture;
extern "C" TESTexture* TESTexture_ctor(TESTexture* self);  // 1401f2950
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" TESDescription* TESDescription_ctor(TESDescription* self);  // 1401e1200
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x65; }
    ~TagScope() { *p = old; }
};
}

// sub_140394fa0  name: BGSNote::SetNoteType  // src: LE_MAP (?SetNoteType@BGSNote@@QAEXW4NOTE_TYPE@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 9.0)
// sub_140394fa0: switch per-object state (+0xB0) with TLS tag guard; (re)allocates/creates the +0x90 helper object.
TESDescription* BGSNote::SetNoteType(int newState /* src: GUESS (medium) */) {
    SKD_FN(140394fa0);
    void* retVal = (void*)__readgsqword(0x58);  // src: GUESS (medium)
    int* tagSlot = (int*)(((char**)retVal)[g_tls_index] + 0x768);  // src: GUESS (medium)
    TagScope tagGuard(tagSlot);  // src: GUESS (medium)
    int curState = this->noteType;  // src: GUESS (medium)
    if (newState != curState) {
        TESTopic* newHelper = 0;  // src: GUESS (medium)
        if ((unsigned)(curState - 1) <= 1) {
            TESTopic* oldHelper = this->topic;  // src: GUESS (medium)
            if (oldHelper)
                oldHelper->__vecDelDtor(1);
            this->topic = nullptr;
        }
        this->noteType = newState;
        int kindIdx = newState - 1;  // src: GUESS (low)
        if (!kindIdx) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            retVal = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10ull, 0u, false);  // src: GUESS (low)
            if (retVal) {
                retVal = TESDescription_ctor((TESDescription*)retVal);  // src: GUESS (low)
                newHelper = (TESTopic*)retVal;
            }
            this->topic = newHelper;
        } else if (kindIdx == 1) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            retVal = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10ull, 0u, false);  // src: GUESS (low)
            if (retVal) {
                retVal = TESTexture_ctor((TESTexture*)retVal);  // src: GUESS (low)
                newHelper = (TESTopic*)retVal;
            }
            this->topic = newHelper;
        }
    }
    return (TESDescription*)retVal;  // src: GUESS (low)
}
