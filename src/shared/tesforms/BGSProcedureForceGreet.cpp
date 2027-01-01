// BGSProcedureForceGreet: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureForceGreet.h
#include "types/ProcedureFactory.h"
#include "types/BGSProcessContext.h"
#include "types/NiRefObject.h"
#include "types/IBSTCreator.h"
#include "types/Actor.h"
#include "types/Struct_140463800.h"
#include "types/Struct_140472dd0.h"
#include <stdint.h>
#include "types/BGSProcedureDialogueActivateExecState.h"
#include "types/BGSProcedureForceGreet.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "types/BGSVisitProceduresInitActorLocation.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_RefRelease_ref: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRelease_ref {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140472cd0_request_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140472cd0_request_b {
    unsigned char _pad_0[0x10];
    void* packageData;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140472e20_ptr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140472e20_ptr {
    unsigned char _pad_0[0x8];
    unsigned int handleRefCount;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140472e20_ptr_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140472e20_ptr_b {
    unsigned char _pad_0[0x8];
    unsigned int handleRefCount;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140472cd0_setupObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140472cd0_setupObj {
    unsigned char _pad_0[0x10];
    unsigned char topicData[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140472cd0_setupObj) == 0x18, "Struct_140472cd0_setupObj layout");
}

namespace {
// Struct_140472cd0_request: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140472cd0_request {
    unsigned char _pad_0[0x8];
    char* execState;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140472cd0_request) == 0x10, "Struct_140472cd0_request layout");
}

namespace {
// Struct_140472e20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140472e20_unk00 {
    unsigned char _pad_0[0xF8];
    void* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140472e20_unk00) == 0x100, "Struct_140472e20_unk00 layout");
}

// Opaque_140472c60_singleton: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140472c60_singleton;

namespace {
// Struct_140472dd0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140472dd0_record {
    unsigned char _pad_0[0x8];
    long long location;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140472dd0_record) == 0x10, "Struct_140472dd0_record layout");
}
typedef unsigned long long u64;
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" u64 BSTScatterTable_Lookup_5d070(char* self, u64* keyPtr);  // 14045d070
extern "C" char DAT_1431ec700[];
extern "C" unsigned DAT_143230774;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" int sub_140463150(BGSProcedureDialogueActivateExecState* self, char*** handleSlot);
extern "C" void* BGSProcedureBase_ParameterArray_GetParam(void*, unsigned, void*);  // 14045c380
namespace {
struct RefRelease {
    char* ref;  // src: GUESS (medium) object whose refcount is dropped on scope exit
    __forceinline ~RefRelease() {
        if (ref) {
            // refcount at +0x28; release the held object when it reaches zero
            unsigned remaining = _InterlockedExchangeAdd((volatile long*)&((Struct_RefRelease_ref*)ref)->unk28[0], -1) - 1;  // src: GUESS (low)
            if ((remaining & 0x3ff) == 0)
                ((NiRefObject*)&((Struct_RefRelease_ref*)ref)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" long long BGSVisitProceduresInitActorLocation_SetInitialLocation(long long a, long long b);  // 1404964b0
namespace {
struct TableEntry {
    uint32_t flags;
    uint32_t pad;
    char* ptr;
};
}
extern "C" TableEntry DAT_1421a4280[];
extern "C" char DAT_1418cc820[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// Opaque_140472ef0_creatorSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140472ef0_creatorSlot;
// Opaque_140472ef0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140472ef0_key;
extern "C" void BSFixedString_Release(void* fs);  // 140eb1100
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*fn)());  // 1415a7930
extern "C" void dtor_14178b710();
extern "C" char DAT_1431ec818[];
extern "C" int DAT_1431ec820;
extern "C" void* DAT_1420b16b8;
extern "C" char DAT_1418cc980[];
extern "C" unsigned DAT_14369a278;
// RAII guard that releases the temporary BSFixedString on scope exit.
namespace {
struct FS {
    void* p /* src: GUESS (low) */;
    ~FS() { BSFixedString_Release(this); }
};
}

// sub_140472c60  name: BGSProcedureForceGreet::CreateExecState  // src: LE_MAP (?CreateExecState@BGSProcedureForceGreet@@UBEPAVIProcedureTreeExecState@@XZ, matched by vtable slot 0x8 of BGSProcedureForceGreet)
unsigned long long BGSProcedureForceGreet::CreateExecState_140472c60() {
    SKD_FN(140472c60);
    Opaque_140472c60_singleton* singleton = (Opaque_140472c60_singleton*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (medium) singleton returned by lookup, passed as self
    u64 entry = BSTScatterTable_Lookup_5d070((char*)singleton, (u64*)BGSTypedItem_IProcedureTreeExecState_TypeName);  // src: GUESS (medium) lookup result, nonzero when found
    if (entry) return (unsigned long long)((IBSTCreator*)entry)->CreateImpl();
    return entry;  // src: GUESS (low)
}

// sub_140472ca0  name: BGSProcedureForceGreet::ValidateExecState  // src: LE_MAP (?ValidateExecState@BGSProcedureForceGreet@@UBE_NABVIProcedureTreeExecState@@@Z, matched by vtable slot 0x7 of BGSProcedureForceGreet)
// sub_140472ca0: virtual slot +0x28 on a2; returns (*(qword*)result == DAT_1431ec700)
bool BGSProcedureForceGreet::ValidateExecState(BGSProcedureDialogueActivateExecState* arState /* name src: FO4_PDB */) {
    SKD_FN(140472ca0);
    // Vtable slot 5 (+0x28) of provider returns a pointer to a 64-bit value.
    return *(long long*)(((void* (*)(void*))(*(const BGSProcedureDialogueActivateExecState_vtbl**)(arState))->vf5)(arState)) == (*(long long*)&BGSTypedItem_IProcedureTreeExecState_TypeName);
}

// sub_140472cd0  name: BGSProcedureForceGreet::InitExecState  // src: LE_MAP (?InitExecState@BGSProcedureForceGreet@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0x9 of BGSProcedureForceGreet)
// sub_140472cd0: lazily-initialised child-object setup with ref-counted release guard
void* BGSProcedureForceGreet::InitExecState(void* request /* src: GUESS (low) */) {
    SKD_FN(140472cd0);
    RefRelease guard;  // src: GUESS (low)
    guard.ref = 0;
    void* resultObj = *(void**)request;  // src: GUESS (medium)
    Actor* resultVtbl = (Actor*)*(char**)resultObj;  // src: GUESS (medium)
    if (resultVtbl->currentProcess != nullptr) {
        BGSProcedureDialogueActivateExecState* child = (BGSProcedureDialogueActivateExecState*)((Struct_140472cd0_request*)request)->execState;  // src: GUESS (medium)
        char* handleOut = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&child->actorToSpeakToHandle, &handleOut);
        char* guardPtr = handleOut;  // src: GUESS (medium)
        guard.ref = guardPtr;
        if (guardPtr) {
            // existing state found via the handle: execute it
            sub_140463150(child, (char***)request);
        } else {
            // no live state: initialise a fresh child
            child->actorToSpeakToHandle = hPlayer;
            this->AllocateLocation((BGSProcessContext*)request, 1, (s64*)&child->waitLocation);
            this->AllocateLocation((BGSProcessContext*)request, 2, (s64*)&child->targetTriggerLocation);
            child->headTrackTarget = 1;
            Struct_140472cd0_setupObj* setupObj = (Struct_140472cd0_setupObj*)BGSProcedureBase_ParameterArray_GetParam(&this->parameters, 0, ((Struct_140472cd0_request_b*)(*(char**)request))->packageData);  // src: GUESS (medium)
            __m128i copied = _mm_loadu_si128((__m128i*)&setupObj->topicData);  // src: GUESS (low)
            _mm_storeu_si128((__m128i*)&child->topicSelection[0], copied);
            resultObj = setupObj;
        }
    }
    return resultObj;  // src: GUESS (low)
}

// sub_140472dd0  name: BGSProcedureForceGreet::InitActorLocation  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of IProcedure; 16 of 16 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_140472dd0: read a2->v->f; if set, call sub_1404964b0(a3,f); else vcall a1[0x48](a1,a2), recheck and call.
long long BGSProcedureForceGreet::InitActorLocation(Struct_140472dd0* arContext /* name src: FO4_PDB */ /* src: GUESS (low) */, BGSVisitProceduresInitActorLocation* arVisitor /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140472dd0);
    Struct_140472dd0_record* record = (Struct_140472dd0_record*)arContext->execState;  // src: GUESS (low) -- intermediate record at a2+8
    long long field = record->location;  // src: GUESS (low) -- field at record+8, tested for non-null
    if (field)
        return BGSVisitProceduresInitActorLocation_SetInitialLocation((long long)arVisitor, field);
    // Field was empty: ask the virtual handler to fill it in, then recheck.
    long long dispatchResult = ((long long (*)(long long, long long))(*(const BGSProcedureForceGreet_vtbl**)this)->InitExecState)((long long)this, (long long)arContext);  // src: GUESS (medium)
    field = record->location;
    if (field)
        return BGSVisitProceduresInitActorLocation_SetInitialLocation((long long)arVisitor, field);
    return dispatchResult;  // src: GUESS (low)
}

// sub_140472e20  name: BGSProcedureForceGreet::Process  // src: LE_MAP (?Process@BGSProcedureForceGreet@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedureForceGreet)
// Reconstruct sub_140472e20: validates handle in global table DAT_1421a4280, invoking vfunc +0x48 if needed before sub_140463150.
void BGSProcedureForceGreet::Process(char*** arContext /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140472e20);
    Struct_140463800* target = (Struct_140463800*)*arContext;  // src: GUESS (low)
    // Bail out when the target's vtable slot 0xF8 is empty.
    if (((Struct_140472e20_unk00*)target->actor)->currentProcess == nullptr) {
        return;
    }
    BGSProcedureDialogueActivateExecState* refr = (BGSProcedureDialogueActivateExecState*)arContext[1];  // src: GUESS (low)
    uint32_t handle = refr->actorToSpeakToHandle;  // src: GUESS (medium)
    uint32_t handleIndex = handle & 0xFFFFF;  // src: GUESS (medium)
    uint32_t slotFlags = BSPointerHandleManager_5_HandleEntries[handleIndex].flags;  // src: GUESS (medium)
    if ((slotFlags & 0x4000000) == 0 || ((slotFlags ^ handle) & 0x3F00000) != 0 || (((Struct_140472e20_ptr*)BSPointerHandleManager_5_HandleEntries[handleIndex].ptr)->handleRefCount >> 11) != handleIndex) {
        // Handle failed validation: let the virtual hook refresh it, then re-check.
        ((void (*)(char*, char***))(*(const BGSProcedureForceGreet_vtbl**)this)->InitExecState)((char*)this, arContext);
        uint32_t handle2 = refr->actorToSpeakToHandle;  // src: GUESS (medium)
        uint32_t handleIndex2 = handle2 & 0xFFFFF;  // src: GUESS (medium)
        uint32_t slotFlags2 = BSPointerHandleManager_5_HandleEntries[handleIndex2].flags;  // src: GUESS (medium)
        if ((slotFlags2 & 0x4000000) == 0 || ((slotFlags2 ^ handle2) & 0x3F00000) != 0 || (((Struct_140472e20_ptr_b*)BSPointerHandleManager_5_HandleEntries[handleIndex2].ptr)->handleRefCount >> 11) != handleIndex2) {
            return;
        }
    }
    sub_140463150(refr, arContext);
}

// sub_140473160  name: BGSProcedureForceGreet::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureForceGreet@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureForceGreet)
BGSProcedureForceGreet* BGSProcedureForceGreet::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140473160);
    *((void**)this) = BGSProcedureForceGreet_vftable;
    this->Destruct();
    // bit 0 requests the memory be freed (size 0x38)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

namespace {
// a temporary BSFixedString; the constructor and the move assignment take it as a whole object
struct ProcName140472ef0 {
    char* data;
    ~ProcName140472ef0() { BSFixedString_Release((void*)&data); }
};
}
extern "C" char vtbl_1418c8e50[];
extern "C" ProcName140472ef0 BSFixedString_ctor_b0f90(const char* str) throw(...);  // 140eb0f90
extern "C" void BSFixedString_MoveAssign(char* target, const ProcName140472ef0& source) throw(...);  // 140eb1250
extern "C" void BSTScatterTable_InsertOrAssign_5c9f0(void* table, void* key, void* creator, unsigned int* result) throw(...);  // 14045c9f0
extern "C" void* ProcedureFactory_GetSingleton(void) throw(...);  // 14045d250
namespace {
// the static creator object of the procedure factory: one vtable pointer
struct ProcCreatorRoot140472ef0 {
    const void* vtbl;
    ~ProcCreatorRoot140472ef0() { vtbl = vtbl_1418c8e50; }
};
struct ProcCreatorBase140472ef0 : ProcCreatorRoot140472ef0 {
    ProcCreatorBase140472ef0() {
        void* self = this;
        unsigned int result;
        BSTScatterTable_InsertOrAssign_5c9f0((char*)&((ProcedureFactory*)ProcedureFactory_GetSingleton())->creators, BGSProcedureTyped_kProcedureForceGreetParamTypes_ProcedureTypeName, &self, &result);
    }
};
struct ProcCreator140472ef0 : ProcCreatorBase140472ef0 {
    ProcCreator140472ef0() { vtbl = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_13; }
};
}

// sub_140472ef0  name: BGSProcedureForceGreet::InitSDM  // src: LE_MAP (?InitSDM@BGSProcedureForceGreet@@SAXXZ, matched by unique string "ForceGreet")
// static
// body: MUDCRAB (leaves/StaticRegSingleton1.cpp)
void BGSProcedureForceGreet::InitSDM() {
    SKD_FN(140472ef0);
    BSFixedString_MoveAssign(BGSProcedureTyped_kProcedureForceGreetParamTypes_ProcedureTypeName, BSFixedString_ctor_b0f90("ForceGreet"));
    static ProcCreator140472ef0 creator;
}
