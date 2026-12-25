// name: Papyrus_Game_GetFormFromFile  // src: EXE (Papyrus native registration "Game"."GetFormFromFile")
#include "types/TESDataHandler.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include "global_names.h"  // global names
struct TESFile;
struct TESForm;
struct TESDataHandler;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" char DAT_14199f7d8[];
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" bool TESFile_IsCompiledFile(TESFile* a);  // 1401cc700
extern "C" unsigned int TESFile_AdjustFormIDFileIndex(TESFile* file, void* id);  // 1401ce440
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860

extern "C" TESForm* sub_140a24a10(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned errorCode /* src: GUESS (low) */, long long unusedArg /* src: GUESS (low) */, unsigned formId /* src: GUESS (medium) */, const char** name /* src: GUESS (medium) */) {
    char msgBuf[0x400];  // src: GUESS (medium)
    unsigned resolvedId = formId;  // src: GUESS (medium)
    // Look up the named entry; if found and valid, resolve its form id.
    TESFile* entry = g_pTESDataHandler->GetListFile(*name);  // src: GUESS (medium)
    if (entry && TESFile_IsCompiledFile(entry)) {
        TESFile_AdjustFormIDFileIndex(entry, &resolvedId);
        return TESForm_GetFormByNumericID(resolvedId);
    }
    // Not found: format an error message and report it through the object's vtable.
    crt_sprintf_s_18990(msgBuf, 0x400, str_FileSDoesNotExistOrIsNotCurrentlyLoaded, *name);
    // vtable slot 0x10 (slot 2) is the error reporter; no type header is available to name it.
    self->PostErrorToLogger_2(msgBuf, errorCode, 2);
    return nullptr;
}
