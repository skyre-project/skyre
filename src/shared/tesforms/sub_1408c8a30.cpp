// name: TESForm::LoadRefHandleFromStream  // src: GUESS (confidence: low) (reads a stream object, swaps a refcounted ptr at +0, resolves a form key to a ref handle, stores id )
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
struct BGSLoadGameBuffer;
struct TESForm;
struct TESObjectREFR;

namespace {
// Struct_1408c8a30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408c8a30_self {
    void* aimController;                        // 00  src: GUESS (medium)
    unsigned int formId;                 // 08  src: GUESS (low)
    float timer;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c8a30_self) == 0x10, "Struct_1408c8a30_self layout");
}
// sub_1408c8a30: update refcounted form ptr at +0, float at +0xC, dword id at +8 (RTTI-checked)
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void AITimer_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" unsigned int* CreateRefHandle(void* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de278[];
extern "C" unsigned int DAT_14219e55c;

extern "C" unsigned int sub_1408c8a30(Struct_1408c8a30_self* holder /* src: GUESS (medium) */, BGSLoadGameBuffer* src /* src: GUESS (medium) */) {
    Struct_1408c8a30_self* self = holder;
    CombatProjectileAimController* newPtr = ReadTaggedObject_55090(src);  // src: GUESS (medium) new refcounted ptr from stream
    NiRefObject* oldPtr = (NiRefObject*)self->aimController;  // src: GUESS (medium) previously held ptr
    if (self->aimController != (void*)newPtr) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)(&newPtr->_refCount));
        self->aimController = newPtr;
        // release the old ref; the last owner destroys it via vtable slot 1
        if (oldPtr && _InterlockedExchangeAdd((volatile long*)&oldPtr->_refCount, -1) == 1)
            oldPtr->DeleteThis();
    }
    AITimer_LoadGame(&self->timer, src);
    unsigned key = 0;  // src: GUESS (low) form key read from src
    src->ReadTag3((int*)&key);
    TESForm* form = TESForm_GetFormByNumericID(key);  // src: GUESS (medium) lookup by key
    TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, (void*)TESForm_TypeDescriptor, (void*)TESObjectREFR_TypeDescriptor, 0);  // src: GUESS (medium) RTTI-checked cast
    if (!ref || (ref->_refCount & 0x3ff) != 0) {
        unsigned id = 0;  // src: GUESS (medium) id output of CreateRefHandle
        CreateRefHandle(&id, ref);
        unsigned formId = id;  // src: GUESS (medium) stored id
        self->formId = formId;
        return formId;  // src: GUESS (low)
    } else {
        unsigned formId = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium) fallback id
        self->formId = formId;
        return formId;  // src: GUESS (low)
    }
}
