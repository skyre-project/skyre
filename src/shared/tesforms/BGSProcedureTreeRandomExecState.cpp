// BGSProcedureTreeRandomExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureTreeRandomExecState.h
#include "types/BGSProcedureTreeRandomExecState.h"
#include <stdint.h>
#include "types/CustomActorPackageData.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BGSProcedureTreeExecStateFactory_DestroySafe(void* p);  // 14045ab50
extern "C" char DAT_1418c6bb8[];
extern "C" char DAT_1418c6910[];
extern "C" int DAT_14219f1dc;
extern "C" char DAT_14219e810[];
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" char* MersenneTwister_ctor(char* a);  // 140ce4400
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640
extern "C" void BGSProcedureTreeOneChildExecState_SaveGame(char* self, BGSSaveGameBuffer* apSaveGameBuffer, CustomActorPackageData* apCustomData);  // 14048b1e0
extern "C" void BGSProcedureTreeOneChildExecState_LoadGame(void* a, BGSLoadGameBuffer* b, CustomActorPackageData* c);  // 14048b260
extern "C" void BSTArray_unsigned_int_BSTArrayHeapAllocator_SetSize(void* p, unsigned n);  // 14048d360

// sub_140458fe0  name: BGSProcedureTreeOneChildExecState::~BGSProcedureTreeOneChildExecState  // src: EXE (RTTI BGSProcedureTreeOneChildExecState; destructor stores vtbl_1418c6bb8)
// BGSProcedureTreeOneChildExecState::~BGSProcedureTreeOneChildExecState (scalar deleting form)
BGSProcedureTreeRandomExecState* BGSProcedureTreeRandomExecState::Destruct_140458fe0(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140458fe0);
    if (*(void**)&this->permutationA) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->permutationA);  // BSTArrayBase::FreeBuffer; src: GUESS (low)
        BSTArrayBase_dtor_e0ca0(&this->permutationA.size);
        this->permutationA.size = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&this->permutationA.size);
    }
    BSTArrayHeapAllocator_dtor(&this->permutationA);
    (*(void**)this) = BGSProcedureTreeOneChildExecState_vftable;
    BGSProcedureTreeExecStateFactory_DestroySafe(this->childState);  // DispatchKeyedHandler; src: GUESS (low)
    this->childState = 0;
    (*(void**)this) = IProcedureTreeExecState_vftable;
    // scalar deleting destructor: bit 0 frees the object (size 0x30)
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_14048c7b0  name: BGSProcedureTreeRandomExecState::CreateNewPermutation  // src: LE_MAP (?CreateNewPermutation@BGSProcedureTreeRandomExecState@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 10.3)
// sub_14048c7b0: populate and shuffle index array using static PRNG
void BGSProcedureTreeRandomExecState::CreateNewPermutation() {
    SKD_FN(14048c7b0);
    this->permutationArrayIndex = 0;
    uint32_t count = this->permutationA.size;  // src: GUESS (medium) element count at +0x28
    if (count) {
        uint32_t i = 0;  // src: GUESS (high) fill loop index
        uint64_t off = 0;  // src: GUESS (medium) byte offset into index array
        do {
            *(uint32_t*)((char*)(*(void**)&this->permutationA) + off) = i;
            ++i;
            off += 4;
        } while (i < count);
    }

    uint32_t last = count - 1;  // src: GUESS (medium) last index for swap pass
    if (last != 0) {
        int* epoch = &_Init_thread_epoch;  // src: GUESS (low) thread-local guard state
        uint64_t off = (uint64_t)last * 4;  // src: GUESS (medium) byte offset of last element
        do {
            if (ImageSpaceEffectTemporalAA_Render_guard > *epoch) {
                try {
                    crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
                    if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                        MersenneTwister_ctor(g_MersenneTwister);
                        crt_atexit(AtExit_SharedRandomGenerator);
                        crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
                    }
                } catch (...) {
                    throw;
                }
            }
            // RNG::NextUInt: random index in [0, last]
            unsigned r = BSRandom_UnsignedInt((unsigned*)g_MersenneTwister, last);  // src: GUESS (medium) random index in [0, last]
            char* base = (char*)(*(void**)&this->permutationA);  // src: GUESS (medium) index array base
            uint32_t tmp = *(uint32_t*)(base + off);  // src: GUESS (medium) value being swapped out
            uint64_t rOff = (uint64_t)r * 4;  // src: GUESS (medium) byte offset of random index
            *(uint32_t*)(base + off) = *(uint32_t*)(base + rOff);
            *(uint32_t*)((char*)(*(void**)&this->permutationA) + rOff) = tmp;
            off -= 4;
            --last;
        } while (last);
    }
}

// sub_14048c8c0  name: BGSProcedureTreeRandomExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedureTreeRandomExecState@@UAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x6 of BGSProcedureTreeRandomExecState)
// sub_14048c8c0: serialize base and 4-byte element array to stream
void BGSProcedureTreeRandomExecState::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */, CustomActorPackageData* apCustomData /* name src: FO4_PDB */) {
    SKD_FN(14048c8c0);
    // base class save first
    BGSProcedureTreeOneChildExecState_SaveGame((char*)this, apSaveGameBuffer, apCustomData);
    // fixed 4-byte field at +0x10
    apSaveGameBuffer->SaveDataEndian(&this->permutationArrayIndex, 4);

    // element pointer slot at +0x18
    char** arr = (char**)&this->permutationA;  // src: GUESS (medium)
    unsigned count = arr ? this->permutationA.size : 0;  // src: GUESS (medium)
    // count prefix written before the elements
    apSaveGameBuffer->SaveVariableSizedValue(count, (void*)4, (void*)4);
    if (count) {
        uintptr_t offset = 0;  // src: GUESS (medium)
        u64 rem = count;  // src: GUESS (medium)
        do {
            apSaveGameBuffer->SaveDataEndian(*arr + offset, 4);
            offset += 4;
            --rem;
        } while (rem);
    }
}

// sub_14048c980  name: BGSProcedureTreeRandomExecState::LoadGame  // src: LE_MAP (?LoadGame@BGSProcedureTreeRandomExecState@@UAEXPAVBGSLoadFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x7 of BGSProcedureTreeRandomExecState)
// sub_14048c980: init sub-object at a1, then loop calling sub_140637e70 over the (a1+0x18) array.
void BGSProcedureTreeRandomExecState::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */, CustomActorPackageData* apCustomData /* name src: FO4_PDB */) {
    SKD_FN(14048c980);
    // base-class load (BGSProcedureTreeOneChildExecState::LoadGame)
    BGSProcedureTreeOneChildExecState_LoadGame(this, apLoadGameBuffer, apCustomData);
    apLoadGameBuffer->LoadDataEndian(&this->permutationArrayIndex, 4);
    char** elems = (char**)&this->permutationA;  // src: GUESS (medium)
    unsigned long long count = apLoadGameBuffer->ReadVarCount();  // src: GUESS (medium)
    BSTArray_unsigned_int_BSTArrayHeapAllocator_SetSize(&this->permutationA, count);
    if ((unsigned)count) {
        u64 offset = 0;  // src: GUESS (medium)
        do {
            apLoadGameBuffer->LoadDataEndian(*elems + offset, 4);
            offset += 4;
            --count;
        } while (count);
    }
}
