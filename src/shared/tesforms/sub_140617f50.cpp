// name: BGSSaveLoadGame::DeleteForm  // src: FO4_PDB (BGSSaveLoadGame::DeleteForm, tufill sim 0.92)
// Dispatches on form's vtable+0x160 (AsReference2) result: gates on e4ad0/e4ae0/e6010, calls e4b20 and the +0x60 hook, then tail-calls sub_14064dab0.
#include "types/BGSSaveLoadGame.h"
#include "types/TESObjectCELL.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names
struct GarbageCollector;
struct TESForm;
struct TESObjectREFR;

extern "C" char* DAT_14219ded8;
extern "C" long long DAT_14219e5d0;

extern "C" void TESDataHandler_ReleaseForm(void* dataHandler /* src: GUESS (low) */, TESForm* form /* src: GUESS (low) */);  // 1401b6ea0
extern "C" void TESForm_IsCreated(TESForm* a);  // 1401e6010
extern "C" bool TESObjectREFR_GetPersistFlagValue(TESObjectREFR* a);  // 1402e4ad0
extern "C" bool TESObjectREFR_GetTemporarilyPersistent(TESObjectREFR* a);  // 1402e4ae0
extern "C" long long TESObjectREFR_SetRefPersists(TESObjectREFR* self, char b);  // 1402e4b20
extern "C" void GarbageCollector_Add_4dab0(GarbageCollector* gcHandle /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (low) */, bool queued /* src: GUESS (low) */);  // 14064dab0

extern "C" void sub_140617f50(BGSSaveLoadGame* unused1 /* src: GUESS (low) */, TESForm* apForm /* name src: FO4_PDB */) {
    TESDataHandler_ReleaseForm(g_pTESDataHandler, apForm);
    // A null AsReference2 result means the form is not a reference: take the plain vtable delete path.
    TESObjectREFR* ref = apForm->AsReference2();  // src: GUESS (medium)
    if (!ref)
        return ((void (*)(TESForm*, int))(*(const TESForm_vtbl**)(apForm))->__vecDelDtor)(apForm, 1);
    if (TESObjectREFR_GetPersistFlagValue(ref) && (TESObjectREFR_GetTemporarilyPersistent(ref) || reinterpret_cast<bool (*)(char*)>(TESForm_IsCreated)((char*)ref)))
        TESObjectREFR_SetRefPersists(ref, 0);
    TESObjectCELL* cell = ref->parentCell;  // src: GUESS (low)
    if (cell)
        cell->RemoveReference(ref);  // src: GUESS (low)
    return GarbageCollector_Add_4dab0((GarbageCollector*)g_pGarbageCollector, ref, 1);
}
