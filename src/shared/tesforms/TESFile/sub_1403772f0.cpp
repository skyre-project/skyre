// name: ReloadCurrentClimate_Execute  // src: EXE (script command table entry 14208ee40 "ReloadCurrentClimate": its execute function)
// sub_1403772f0: fetch member object via singleton, allocate a 0x4000 buffer, invoke two vtable slots on it, notify via sub_140414f00; always returns 1.
#include "types/SCRIPT_PARAMETER.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESForm.h"
#include "types/Sky.h"
#include "types/TESFile.h"
#include <windows.h>

extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0

extern "C" char sub_1403772f0(SCRIPT_PARAMETER* unkArg1 /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unkArg2 /* src: GUESS (low) */) {
    TESForm* owner = (TESForm*)(*(char**)((char*)Sky::GetInstance() + 0x40));  // src: GUESS (low)
    TESFile* formRef = TESForm_GetFile(owner, -1);  // src: GUESS (low)
    // Only reload and notify when the lookup yields a form; the return value is 1 either way.
    if (formRef) {
        TESFile* dupFile = formRef->GetThreadSafeFile(0x4000u);  // src: GUESS (medium) (TESFile::GetThreadSafeFile, 0x4000 size)
        dupFile->OpenTES(0u, 0);
        dupFile->FindForm(owner);
        owner->ClearData();
        owner->Load(dupFile);
        Sky* sky = Sky::GetInstance();  // src: GUESS (low)
        sky->SetCurrentClimate(owner, true);
    }
    return 1;
}
