// name: FadeSFX_Execute  // src: EXE (script command table entry 1420895d0 "FadeSFX": its execute function)
// sub_140352030: clamp-and-apply helper (0x91 lookup, timed value in [0,60] scaled x1000)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
struct TESObjectREFR;

namespace {
// Struct_140352030_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140352030_form {
    unsigned char _pad_0[0x30];
    unsigned char soundCategory[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140352030_form) == 0x38, "Struct_140352030_form layout");
}
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char* InitPointerHolder(void* a, void* b);  // 140cd48e0
extern "C" void BSSoundCategoryHandle_Pause(void* a, unsigned short v);  // 140cd48f0

extern "C" char sub_140352030(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* arg7 /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    float fseconds /* name src: FO4_PDB */;  // name was: timedValue (GUESS medium) clamped to [0,60] then scaled x1000
    char buf[16];  // src: GUESS (medium) output buffer passed to 0cd48e0/48f0
    fseconds = 1.0f;
    if (Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, reference, apContainer, apScript, apScriptLocals, &fseconds)) {
        // 0x91 is the lookup id for the target form
        TESForm* form = BGSDefaultObjectManager_GetDefaultObject(0x91);  // src: GUESS (medium) form fetched by id 0x91
        if (form) {
            if (fseconds <= 60.0f) {
                if (fseconds < 0.0f)
                    fseconds = 0.0f;
            } else {
                fseconds = 60.0f;
            }
            InitPointerHolder(buf, ((Struct_140352030_form*)form)->soundCategory);
            BSSoundCategoryHandle_Pause(buf, (unsigned int)(int)(float)(fseconds * 1000.0f));
        }
    }
    return 1;
}
