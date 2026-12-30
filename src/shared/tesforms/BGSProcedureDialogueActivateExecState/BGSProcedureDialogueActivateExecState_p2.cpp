// BGSProcedureDialogueActivateExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureDialogueActivateExecState.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSProcedureDialogueActivateExecState.cpp.
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/BGSAIWorldLocationRefRadius.h"
#include <stdint.h>
#include <intrin.h>
#include "types/BGSProcedureDialogueActivateExecState.h"
#include <windows.h>
#include "global_names.h"  // global names
struct BGSAIWorldLocationRefRadius;

namespace {
// Struct_140462f70_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140462f70_owner {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140462f70_owner) == 0x10, "Struct_140462f70_owner layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
extern "C" BGSAIWorldLocationRefRadius* BGSAIWorldLocationRefRadius_Allocate(void* a1, float a2);  // 140448940
extern "C" float DAT_141820e34;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct HandlePtr {
    char* p;
    __forceinline HandlePtr() : p(nullptr) {}
    __forceinline HandlePtr(char* ptr) : p(ptr) {
        _InterlockedIncrement((volatile long*)(ptr + 0x28));
    }
    __forceinline ~HandlePtr() {
        if (p) {
            char* refBase = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(refBase + 0x8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refBase)->DeleteThis();
            }
        }
    }
};

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

}
extern "C" char DAT_1418ca2b0[];
extern "C" char DAT_1418c6910[];
extern "C" unsigned int BGSTopicSubtypeUnion_dtor(void* a);  // 1403ae560

// sub_140462e70  name: BGSProcedureDialogueActivateExecState::Init  // src: FO4_PDB (order: between 140462e00 and 140462f70; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 242, here 243)
// sub_140462e70: resolves object handle and creates sub-object with TLS alloc tag 0x73
void BGSProcedureDialogueActivateExecState::Init(unsigned* handle /* src: GUESS (high) */, bool flag /* src: GUESS (low) */) {
    SKD_FN(140462e70);
    this->actorToSpeakToHandle = *handle;
    // single-byte store; header lists 0x40 as uint16_t, so the raw cast is kept
    *(bool*)&this->headTrackTarget = flag;
    this->dialogueExecState = nullptr;
    this->waitLocation = nullptr;

    HandlePtr resolved;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(handle, &resolved.p);
    if (resolved.p) {
        TagScope tag(0x73);
        {
            HandlePtr objRef(resolved.p);  // src: GUESS (medium)
            this->waitLocation = (IAIWorldLocation*)BGSAIWorldLocationRefRadius_Allocate(&objRef.p, kFloat_128);
        }
    }
}

// sub_140462f70  name: BGSProcedureDialogueActivateExecState::~BGSProcedureDialogueActivateExecState  // src: LE_MAP (??1BGSProcedureDialogueActivateExecState@@UAE@XZ, matched by call graph: the one unmatched caller of a matched callee)
void** BGSProcedureDialogueActivateExecState::Destruct() {
    SKD_FN(140462f70);
    (*(void**)this) = BGSProcedureDialogueActivateExecState_vftable;
    this->RecycleChildren();
    BGSTopicSubtypeUnion_dtor(&this->topicSelection[0]);
    Struct_140462f70_owner* owner = (Struct_140462f70_owner*)this->pathRequest;  // src: GUESS (low) refcounted object at +0x18
    if (owner && _InterlockedExchangeAdd((volatile long*)&owner->refCount, -1) == 1) {
        ((PolymorphicObject*)owner)->DeletingDtor(1);
    }
    (*(void**)this) = IProcedureTreeExecState_vftable;
    return (void**)IProcedureTreeExecState_vftable;
}
