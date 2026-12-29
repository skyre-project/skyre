// name: PlaceAtMe_Execute  // src: EXE (script command table entry 14207f620 "PlaceAtMe": its execute function)
// sub_140353590: PlayBink script command handler
#include "types/NiRefObject.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
struct TESForm;
struct TESObjectREFR;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, char* script, char* ctx, ...);  // 140344ca0
extern "C" unsigned int Script_PutNumericIDInFloat(const void* a, void* b);  // 140345810
extern "C" unsigned int* TESObjectREFR_DropItemsAroundRef(void* out, TESObjectREFR* srcRef, TESForm* name, int maxCount, int a5, int a6, float a7, unsigned char a8);  // 140362ab0

namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_140353590(SCRIPT_PARAMETER* scriptparameter, SCRIPT_FUNCTION__ScriptData* scriptfunctionScriptData, TESObjectREFR* reference, TESObjectREFR* otherReference /* src: GUESS (low) */, Script* script, ScriptLocals* scriptLocals, double* result /* src: GUESS (low) */, unsigned* offset /* src: GUESS (low) */) {
    u64* outResult = (u64*)result;
    *outResult = 0;

    void* name = nullptr;
    int dropCount = 1;
    int v15 = 0;
    int v14 = 0;
    *(int*)&result = 0;

    if (!Script_ParseParameters((char*)scriptparameter, (char*)scriptfunctionScriptData, offset, reference, (long long)otherReference, (char*)script, (char*)scriptLocals, &name, &dropCount, &v15, &v14, &result))
        return false;

    unsigned h;
    unsigned* ph = TESObjectREFR_DropItemsAroundRef(&h, reference, (TESForm*)name, dropCount, v15, v14, 1.0f, *(int*)&result != 0);

    RefGuard ref;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(ph, &ref.p);

    TESObjectREFR* obj = (TESObjectREFR*)ref.p;
    if (obj) {
        unsigned int formId = obj->formID;
        Script_PutNumericIDInFloat(&formId, outResult);
    }

    return true;
}
