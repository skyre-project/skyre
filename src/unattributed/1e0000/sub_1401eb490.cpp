// name: GetFarModelPath  // src: GUESS (confidence: medium) (dynamic-casts form to TESModel, copies model name, strrchr '.' and replaces the suffix with "_far.NI)
// Builds "<name>_far.NIF" path from a form's model name (dynamic-cast to TESModel, strcpy_s into Str).
#include "types/TESModel.h"
#include "types/TESObjectSTAT.h"
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" void* crt_strrchr_a97fe(const char*, int);  // 1415a97fe
extern "C" __declspec(dllimport) int strcpy_s(char*, size_t, const char*);
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dbb20[];
extern "C" char DAT_1417faf88[];

extern "C" void sub_1401eb490(char* outPath /* src: GUESS (medium) */, TESObjectSTAT* form /* src: GUESS (medium) */) {
    if (form) {
        // RTDynamicCast(form, 0, <form type info>, <TESModel type info>, 0)
        TESModel* modelObj = (TESModel*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESModel_TypeDescriptor, 0);  // src: GUESS (low)
        if (modelObj) {
            const char* modelName = modelObj->GetModel();  // src: GUESS (medium)
            strcpy_s(outPath, 0x104, modelName);
            // find the last '.' so the suffix can be replaced
            char* extPos = (char*)crt_strrchr_a97fe(outPath, 0x2e);  // src: GUESS (high)
            if (extPos)
                strcpy_s(extPos, outPath - extPos + 0x104, str_FarNIF);
        }
    }
}
