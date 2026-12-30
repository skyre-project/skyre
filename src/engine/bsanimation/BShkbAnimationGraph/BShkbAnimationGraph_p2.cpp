// BShkbAnimationGraph: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BShkbAnimationGraph.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BShkbAnimationGraph.cpp.
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "types/bhkWorld.h"
#include "types/BShkbAnimationGraph.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/Struct_140bcd150.h"
#include "types/ShkbGraphVariableStore.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bd0660_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bd0660_a1_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140bd3b70_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bd3b70_record {
    unsigned char _pad_0[0x14];
    short transformOffset;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140bd3b70_record) == 0x16, "Struct_140bd3b70_record layout");
}

namespace {
// Struct_140bd3b70_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bd3b70_p {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x2A];
    short boneCount;                        // 32  src: GUESS (medium)
    short poseOffset;                        // 34  src: GUESS (medium)
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_140bd3b70_p) == 0x38, "Struct_140bd3b70_p layout");
}

// Opaque_140bd3b70_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bd3b70_base;

// Opaque_140bd3b70_world2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bd3b70_world2;

namespace {
// Struct_140bd3b70_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd3b70_tlsData {
    unsigned char _pad_0[0x58];
    void* heapAllocator;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd3b70_tlsData) == 0x60, "Struct_140bd3b70_tlsData layout");
}
extern "C" char DAT_14325a844[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void hkString_memCpy(void* a, const char* b, void* c);  // 140aa5f70
extern "C" char* hkbContext_ctor(void* a, void* b, void* c, void* d, unsigned long long e);  // 140acae30
extern "C" void* hkbCharacter_accessPoseLocal(char* self);  // 140ad7d00
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" char* hkbGeneratorOutput_hkbGeneratorOutput_ForCharacter(char* self, char* character, unsigned long long behaviorGraph, char* outputBuf);  // 140bd72c0
extern "C" void* hkbRagdollDriver_driveToPose(char* self, float t, void* a, void* b);  // 140ac6fb0
extern "C" void hkMemoryAllocator_SizedHeaderFree(void* obj, void* p);  // 140aa3a70
namespace {
struct Guard {
    char* p;
    unsigned char f;
};
}
namespace {
// Struct_140bcd150_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bcd150_a1 {
    unsigned char _pad_0[0x1E8];
    unsigned int unk1E8;                // 1E8
    unsigned int unk1EC;                // 1EC
    unsigned char _pad_1F0[0x30];
    void* unk220;                       // 220
    void* unk228;                       // 228
    unsigned long long unk230;          // 230
};
static_assert(sizeof(Struct_140bcd150_a1) == 0x238, "Struct_140bcd150_a1 layout");
}
namespace {
struct Entry {
    uint16_t f0;
    uint16_t f2;
    uint32_t f4;
    uint32_t f8;
    uint8_t fC;
    uint8_t pad[3];
};

struct Data {
    uint32_t f0;
    int32_t count;
    uint64_t f8;
    Entry entries[1];
};

struct Holder {
    Data* data;
};
}
extern "C" void* GetGlobal_c5160();

// sub_140bd3b70  name: BShkbAnimationGraph::InitRagdollImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of BSIRagdollDriver; the LE vtable of the class has the same number of slots and this function there)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140bd3b70: guarded record copy into heap block, helper dispatch, TLS-tagged release path.
void* BShkbAnimationGraph::InitRagdollImpl() {
    SKD_FN(140bd3b70);
    void* result = _AddressOfReturnAddress();  // src: GUESS (low) decompiler return-address seed
    if (this->characterInstance.unk30 && this->characterInstance.unk50) {
        this->ResetRagdoll();
        Guard outputGuard;  // src: GUESS (low) guarded alloc result holder
        hkbGeneratorOutput_hkbGeneratorOutput_ForCharacter((char*)&outputGuard, (char*)&this->characterInstance, (unsigned long long)this->behaviorGraph, 0);
        char* record = outputGuard.p;  // src: GUESS (medium) heap block returned by the guarded alloc
        Guard poseBuf;  // src: GUESS (low) guard for the written block
        poseBuf.p = record;
        poseBuf.f = 0;
        char* src = (char*)this->characterInstance.unk88;  // src: GUESS (medium) source record copied in
        short offset = ((Struct_140bd3b70_record*)record)->transformOffset;  // src: GUESS (medium) write offset inside block
        _mm_storeu_si128((__m128i*)(record + offset), _mm_loadu_si128((const __m128i*)src));
        _mm_storeu_si128((__m128i*)(record + offset + 0x10), _mm_loadu_si128((const __m128i*)(src + 0x10)));
        _mm_storeu_si128((__m128i*)(record + offset + 0x20), _mm_loadu_si128((const __m128i*)(src + 0x20)));
        int count;  // src: GUESS (medium) entry count, zero when header count <= 2
        if (((Struct_140bd3b70_p*)poseBuf.p)->trackCount <= 2)
            count = 0;
        else
            count = ((Struct_140bd3b70_p*)poseBuf.p)->boneCount;
        char* dst = poseBuf.p + ((Struct_140bd3b70_p*)poseBuf.p)->poseOffset;  // src: GUESS (medium) destination inside block
        unsigned int byteCount = 0x30 * count;  // src: GUESS (medium) 0x30-byte entries
        Opaque_140bd3b70_base* base = (Opaque_140bd3b70_base*)hkbCharacter_accessPoseLocal((char*)&this->characterInstance);  // src: GUESS (low) base pointer from helper
        hkString_memCpy(dst, (char*)base, (char*)(unsigned long long)byteCount);
        bhkWorld* world = this->physicsWorld;  // src: GUESS (low) physics world of the graph
        Opaque_140bd3b70_world2* world2;  // src: GUESS (medium) world from GetWorld2 slot, null-guarded
        if (world)
            world2 = (Opaque_140bd3b70_world2*)world->GetWorld2();
        else
            world2 = 0;
        char buffer[0x50];  // src: GUESS (low) stack struct passed to sub_140acae30
        hkbContext_ctor(buffer, &this->characterInstance, world2, 0, 0);
        result = hkbRagdollDriver_driveToPose((char*)this->characterInstance.unk30, 0.0f, buffer, &poseBuf);
        if (poseBuf.f) {
            char* tagged = poseBuf.p;  // src: GUESS (medium) block to release on TLS path
            Struct_140bd3b70_tlsData* tlsData = (Struct_140bd3b70_tlsData*)TlsGetValue(*(unsigned int*)hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) per-thread data
            hkMemoryAllocator_SizedHeaderFree(tlsData->heapAllocator, tagged);
        }
        if (!outputGuard.f) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium) memory manager heap, ScrapHeap::Deallocate target
            heap->Deallocate((unsigned long long)record);
        }
    }
    return result;
}

// sub_140bcd150  name: BShkbAnimationGraph::ResetRagdollState  // src: GUESS (confidence: medium) (resets two sentinel floats -FLT_MAX, clears per-entry flags in two arrays, sits beside AddRagdollToW)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bcd150: resets state fields and clears entry flags in the two arrays at +0x220 and +0x228
void BShkbAnimationGraph::ResetRagdollState() {
    SKD_FN(140bcd150);
    Holder* firstOutput = (Holder*)(this->generatorOutputs[0]);
    (*(uint32_t*)&this->interpolationTimeOffsets[0]) = 0xFF7FFFFFu;
    (*(uint32_t*)&this->interpolationTimeOffsets[1]) = 0xFF7FFFFFu;
    (*(uint64_t*)&this->interpolationAmounts) = 0;

    if (firstOutput && this->generatorOutputs[1]) {
        for (int i = 0; i < firstOutput->data->count; ++i) {
            firstOutput->data->entries[i].f8 = 0;
            firstOutput->data->entries[i].fC &= ~1u;
            if ((firstOutput->data->entries[i].fC & 6u) != 0) {
                firstOutput->data->entries[i].f2 = 0;
            }
        }
        *(uint16_t*)((char*)(((Holder*)(this->generatorOutputs[0])))->data + 0x32) = 0;

        Holder* secondOutput = (Holder*)(this->generatorOutputs[1]);
        for (int i = 0; i < secondOutput->data->count; ++i) {
            secondOutput->data->entries[i].f8 = 0;
            secondOutput->data->entries[i].fC &= ~1u;
            if ((secondOutput->data->entries[i].fC & 6u) != 0) {
                secondOutput->data->entries[i].f2 = 0;
            }
        }
        *(uint16_t*)((char*)(((Holder*)(this->generatorOutputs[1])))->data + 0x32) = 0;
    }
}

// sub_140bd02e0  name: BShkbAnimationGraph::GetRootNode  // src: GUESS (confidence: high) (reads the field at that offset; nothing else happens)
BSFadeNode* BShkbAnimationGraph::GetRootNode() {
    SKD_FN(140bd02e0);
    return this->rootNode;
}

// sub_140bd0660  name: BShkbAnimationGraph::GetProjectDBEntry  // src: GUESS (confidence: medium) (takes int16 index, bounds-checks against projectDBData count at +0x50, returns 32-byte element from )
// Bounds-checked lookup of a 32-byte element in the array at *(a1 + 0x200) + 0x40.
void* BShkbAnimationGraph::GetProjectDBEntry(int16_t slotIndex /* src: GUESS (medium) */) {
    SKD_FN(140bd0660);
    if (slotIndex >= 0) {
        ShkbGraphVariableStore* arr = (ShkbGraphVariableStore*)this->projectDBData;
        if ((uint32_t)(int32_t)slotIndex < arr->animationSlots.size) {
            return (char*)&((Struct_140bd0660_a1_el*)arr->animationSlots.data)[(uint64_t)(uint32_t)(int32_t)slotIndex];
        }
    }
    return GetGlobal_c5160();
}
