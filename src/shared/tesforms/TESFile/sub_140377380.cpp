// name: ReloadCurrentWeather_Execute  // src: EXE (script command table entry 14208ee90 "ReloadCurrentWeather": its execute function)
// sub_140377380: looks up a form from a1, builds a 0x4000 object, runs two vtable hooks on it, returns true.
#include "types/SCRIPT_PARAMETER.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
struct Sky;
extern "C" Sky* Sky_GetInstance(void*, void*);  // 1401c7d00
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0

extern "C" char sub_140377380(SCRIPT_PARAMETER* ctx /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* key /* src: GUESS (low) */) {
    typedef char* (*getter_t)(char*, long long);
    TESForm* handler = (TESForm*)(*(char**)(((getter_t)Sky_GetInstance)((char*)ctx, (long long)key) + 0x48));  // src: GUESS (low)
    TESFile* srcFile = TESForm_GetFile(handler, -1);  // src: GUESS (medium)
    if (srcFile) {
        // Duplicate the source file, then open and hook the copy.
        TESFile* copy = srcFile->GetThreadSafeFile(0x4000u);  // src: GUESS (medium)
        copy->OpenTES(0, 0);
        // Lookup against the copy, using handler as the target record.
        copy->FindForm(handler);
        handler->ClearData();
        handler->Load(copy);
    }
    return 1;
}
