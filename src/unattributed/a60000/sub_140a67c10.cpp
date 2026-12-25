// name: Quest_GetAliasedRefFormID  // src: GUESS (confidence: low) (resolves alias handle via TESQuest::GetAliasedRef, checks formType 0x3E and vtbl+0x7C8, r)
// sub_140a67c10: lookup via sub_1403d8590/sub_14017ebe0, vtbl+0x7c8 check, refcount release in guard dtor.
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct TESQuest;

// Opaque_140a67c10_unusedCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a67c10_unusedCtx;

extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" unsigned int* TESQuest_GetAliasedRef(TESQuest* self, void* out, unsigned int key);  // 1403d8590
extern "C" int DAT_14219e55c;

namespace {
struct RelGuard {
    char* p;  // src: GUESS (low)
    ~RelGuard() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);  // src: GUESS (low)
            if (((old - 1) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}

extern "C" int* sub_140a67c10(Opaque_140a67c10_unusedCtx* unusedCtx /* src: GUESS (low) */, int* outFormID /* src: GUESS (medium) */) {
    TESForm* match = 0;  // src: GUESS (medium)
    TESForm* dataForm = BGSDefaultObjectManager_GetDefaultObject(0x144);  // src: GUESS (medium)
    *outFormID = 0;
    if (dataForm) {
        TESForm* keyForm = BGSDefaultObjectManager_GetDefaultObject(0x145);  // src: GUESS (medium)
        alignas(8) char handleBuf[4];  // src: GUESS (medium) (sub_1403d8590 stores a dword handle)
        *outFormID = *(int*)TESQuest_GetAliasedRef((TESQuest*)dataForm, handleBuf, 0);  // src: GUESS (low)
        TESForm* ref = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer(outFormID, &ref);  // src: GUESS (low)
        RelGuard g;  // src: GUESS (low) (scope guard releasing ref)
        g.p = (char*)ref;
        if (ref) {
            if (ref->formType == 0x3E)
                match = ref;
            if (match && !((Actor*)match)->IsInFaction((TESFaction*)keyForm))
                *outFormID = BSUntypedPointerHandle_16_10_hNull;
        }
    }
    return outFormID;  // src: GUESS (low)
}
