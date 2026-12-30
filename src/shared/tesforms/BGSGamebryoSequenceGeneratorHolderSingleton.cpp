// BGSGamebryoSequenceGeneratorHolderSingleton: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSGamebryoSequenceGeneratorHolderSingleton.h
#include "types/NiAVObject.h"
#include "types/NiControllerSequence.h"
#include "types/NiObjectNET.h"
#include "types/NiMultiTargetTransformController.h"
#include "types/BShkbAnimationGraph.h"
#include "types/BGSGamebryoSequenceGenerator.h"
#include "types/hkbBehaviorGraph.h"
#include "types/BGSGamebryoSequenceGeneratorHolderSingleton.h"
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14054c830_syncTable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14054c830_syncTable {
    unsigned char _pad_0[0x7C];
    unsigned int capacity;  // 7C  src: GUESS (medium)
    unsigned char _pad_80[0x8];
    void* sentinel;  // 88  src: GUESS (low)
    unsigned char _pad_90[0x8];
    void* table;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_14054c830_syncTable) == 0xA0, "Struct_14054c830_syncTable layout");
}

namespace {
// Struct_14054c830_generator: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14054c830_generator {
    unsigned char _pad_0[0x6D];
    bool isLooping;  // 6D  src: GUESS (medium)
};
static_assert(sizeof(Struct_14054c830_generator) == 0x6E, "Struct_14054c830_generator layout");
}

// Opaque_14054c830_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14054c830_context;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned long long BShkbAnimationGraph_GetRootNode(char* a);  // 140bd02e0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BGSGamebryoSequenceGeneratorHolderSingleton_RetrieveEventsFromSequence(BGSGamebryoSequenceGeneratorHolderSingleton* a1, BShkbAnimationGraph* animGraph, char* sequence, void* outEvents);  // 14054cad0
extern "C" char DAT_14331dd58[];
extern "C" float DAT_141b5be28;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline FixedStr(const FixedStr& o) {
        BSFixedString_ctor_b1040((void**)&data, (void* const*)&o.data);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release(&data);
    }
};

struct ScatterEntry {
    char* key;
    char* val;
    ScatterEntry* next;
};
}
typedef void(__fastcall* VFn128)(void*, float, unsigned int);
extern "C" float BGSGamebryoSequenceGenerator_GetBlendPercentage(BGSGamebryoSequenceGenerator*);  // 140bafa60
extern "C" void NiControllerSequence_Update(void*, float, bool);  // 140f573e0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_1418e9df0[];
extern "C" void* DAT_143204668;
extern "C" char vtbl_1418e9e18[];
namespace {
struct BasePad {
    void* vftable;
};

struct SingletonTag {};

struct Obj : BasePad, SingletonTag {};

__forceinline void SetSingleton(SingletonTag* singleton /* src: GUESS (medium) */) {
    g_pBGSGamebryoSequenceGeneratorHolderSingleton = static_cast<Obj*>(singleton);
}
}

// sub_14054c830  name: BGSGamebryoSequenceGeneratorHolderSingleton::ActivateSequenceImpl  // src: LE_MAP (?ActivateSequenceImpl@BGSGamebryoSequenceGeneratorHolderSingleton@@MAE_NABVhkbBehaviorGraph@@AAVBGSGamebryoSequenceGenerator@@MAAV?$hkArray@VBGSGamebryoSequenceTrigger@@UhkContainerHeapAllocator@@@@@Z, matched by vtable slot 0x1 of BGSGamebryoSequenceGeneratorHolderSingleton)
// sub_14054c830: looks up a synchronized animation entry by BSFixedString key, configures it, and binds it via sub_14054cad0.
unsigned int BGSGamebryoSequenceGeneratorHolderSingleton::ActivateSequenceImpl(hkbBehaviorGraph* behaviorGraph /* src: GUESS (medium) */, BGSGamebryoSequenceGenerator* generator /* src: GUESS (medium) */, float timeOffset /* src: GUESS (low) */, Opaque_14054c830_context* context /* src: GUESS (low) */) {
    SKD_FN(14054c830);
    TagScope tag(0x3F);  // src: GUESS (low) (TLS allocation tag held for the lookup)
    bool activated = false;  // src: GUESS (medium) (set once the sequence is bound)
    BShkbAnimationGraph* animGraph = (BShkbAnimationGraph*)(*(char**)&behaviorGraph->userData);  // src: GUESS (medium)
    NiControllerSequence* matched = nullptr;  // src: GUESS (medium) (sequence found under the key)
    unsigned char flags = 0;  // src: GUESS (low) (1 = key string constructed)
    alignas(8) char keyBuf[8];  // src: GUESS (low) (storage for the key string)

    if (animGraph) {
        NiObjectNET* root = (NiObjectNET*)BShkbAnimationGraph_GetRootNode((char*)animGraph);  // src: GUESS (low)
        if (root) {
            Struct_14054c830_syncTable* syncTable = (Struct_14054c830_syncTable*)root->GetController(NiControllerManager_ms_RTTI);  // src: GUESS (medium)
            if (syncTable) {
                u64* keyStr = (u64*)BSFixedString_ctor_b0f90((char**)keyBuf, (const char*)generator->sequence);  // src: GUESS (low)
                flags = 1;
                FixedStr key((*(const FixedStr*)keyStr));  // src: GUESS (medium) (BSFixedString lookup key)
                unsigned hash = 0;  // src: GUESS (medium) (hash of the key)
                BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key.data);
                ScatterEntry* table = (ScatterEntry*)syncTable->table;  // src: GUESS (medium) (bucket array)
                if (table) {
                    unsigned mask = syncTable->capacity - 1;  // src: GUESS (medium) (bucket count - 1)
                    ScatterEntry* entry = &table[hash & mask];  // src: GUESS (medium) (bucket for the hash)
                    if (entry->next) {
                        ScatterEntry* sentinel = (ScatterEntry*)syncTable->sentinel;  // src: GUESS (low) (end-of-chain marker)
                        while (entry->key != key.data) {
                            entry = entry->next;
                            if (entry == sentinel)
                                goto done_lookup;
                        }
                        matched = (NiControllerSequence*)entry->val;
                    }
                }
            done_lookup:;
            }
        }
    }
    if (flags & 1) {
        BSFixedString_Release((char**)keyBuf);
    }
    if (matched) {
        matched->Activate(0, 1, kFloat_1_copy10, 0.0f, nullptr, 0);
        matched->offset = -timeOffset;
        *(char**)&generator->userData = (char*)matched;
        ((Struct_14054c830_generator*)generator)->isLooping = ((int)matched->cycleType == 0);
        *(char*)&animGraph->unk248 = 1;
        BGSGamebryoSequenceGeneratorHolderSingleton_RetrieveEventsFromSequence(this, animGraph, (char*)matched, context);
        activated = true;
    }
    return (unsigned int)(bool)(activated);
}

// sub_14054ca10  name: BGSGamebryoSequenceGeneratorHolderSingleton::DeactivateSequenceImpl  // src: LE_MAP (?DeactivateSequenceImpl@BGSGamebryoSequenceGeneratorHolderSingleton@@MAE_NABVBGSGamebryoSequenceGenerator@@@Z, matched by vtable slot 0x2 of BGSGamebryoSequenceGeneratorHolderSingleton)
// sub_14054ca10: if a2->+0x30 is non-null, call its vtable slot 0x128 with (obj, a2, 0, 0.0f) and return 1; else return 0.
// retail 0x14054ca26: xorps xmm1,xmm1 / xor r8d,r8d -> callee is (obj, float, uint); rdx (a2) is not an argument
char BGSGamebryoSequenceGeneratorHolderSingleton::DeactivateSequenceImpl(BGSGamebryoSequenceGenerator* arGamebryoSequenceGeneratorC /* name src: FO4_PDB */) {
    SKD_FN(14054ca10);
    void** target = (void**)*(void**)&arGamebryoSequenceGeneratorC->userData;  // src: GUESS (low) (pointer stored at +0x30)
    if (!target)
        return 0;
    ((void (*)(void*, float, unsigned int))(*(const NiControllerSequence_vtbl**)target)->Deactivate)(target, 0.0f, 0u);  // class: RECORDED (receiver seen in the original game)
    return 1;
}

// sub_14054ca40  name: BGSGamebryoSequenceGeneratorHolderSingleton::UpdateSequenceImpl  // src: LE_MAP (?UpdateSequenceImpl@BGSGamebryoSequenceGeneratorHolderSingleton@@MAE_NABVBGSGamebryoSequenceGenerator@@AAM@Z, matched by vtable slot 0x3 of BGSGamebryoSequenceGeneratorHolderSingleton)
// sub_14054ca40: fetch float at obj+0x30 (clamped >=0), refresh via sub_140f573e0, output (v[0x13]-v[0x12])/v[0x11] to *out; returns 1, or 0 if obj+0x30 is null.
char BGSGamebryoSequenceGeneratorHolderSingleton::UpdateSequenceImpl(BGSGamebryoSequenceGenerator* arGamebryoSequenceGeneratorC /* name src: FO4_PDB */, float* arfSequenceLength /* name src: FO4_PDB */) {
    SKD_FN(14054ca40);
    float* state = (float*)arGamebryoSequenceGeneratorC->userData;  // src: GUESS (medium) float block stored at +0x30
    if (!state)
        return 0;
    float value = BGSGamebryoSequenceGenerator_GetBlendPercentage(arGamebryoSequenceGeneratorC);  // src: GUESS (low)
    ((NiControllerSequence*)state)->seqWeight = value;
    if (value < 0.0f)
        ((NiControllerSequence*)state)->seqWeight = 0.0f;
    NiControllerSequence_Update(state, arGamebryoSequenceGeneratorC->time, true);
    *arfSequenceLength = (float)(((NiControllerSequence*)state)->endKeyTime - ((NiControllerSequence*)state)->beginKeyTime) / ((NiControllerSequence*)state)->frequency;
    return 1;
}

// sub_14054ce70  name: BGSGamebryoSequenceGeneratorHolderSingleton::`scalar deleting destructor'  // src: LE_MAP (??_GBGSGamebryoSequenceGeneratorHolderSingleton@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSGamebryoSequenceGeneratorHolderSingleton)
// sub_14054ce70: IGamebryoSequenceGeneratorHolderSingleton ctor + conditional delete (scalar deleting dtor shape)
BGSGamebryoSequenceGeneratorHolderSingleton* BGSGamebryoSequenceGeneratorHolderSingleton::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14054ce70);
    *(void**)this = IGamebryoSequenceGeneratorHolderSingleton_vftable;
    g_pBGSGamebryoSequenceGeneratorHolderSingleton = 0;
    // bit 0 of flags requests freeing the object after the reset
    if (flags & 1) operator_delete_sized(this, 0x10);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14054c7e0  name: BGSGamebryoSequenceGeneratorHolderSingleton::BGSGamebryoSequenceGeneratorHolderSingleton  // src: COMMUNITY (CrashLogger; the code agrees: stores singleton pointer and writes vtable)
// sub_14054c7e0: initializes singleton instance pointer and vtable
void* BGSGamebryoSequenceGeneratorHolderSingleton::ctor() {
    SKD_FN(14054c7e0);
    Obj* self = (Obj*)this;
    SetSingleton(reinterpret_cast<SingletonTag*>(reinterpret_cast<char*>(self) + 8));
    self->vftable = vtbl_1418e9e18;
    return self;
}
